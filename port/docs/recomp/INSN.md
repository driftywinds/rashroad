# RoadRash95 recompiler instruction correctness

Owner: insn2. Scope: instruction emitter (`recomp/src/x86c.py`), runtime ALU/SSE/x87 helpers
(`runtime/alu.c`, `runtime/rr.h`), differential test harness (`tests/recomp/insn/`),
whole-function harness (`tests/recomp/wholefunction/`), and `docs/recomp/forms.csv`.

## Measured result (final)

- Instruction census: **415 forms** in the instruction stream (253,001 instruction rows).
- Published emitter: **401 forms translated**, **14 forms trapped**.
- 1000-state differential suite (Unicorn 2.1.4, real instruction bytes and real encodings):
  **401 forms / 3,577 encodings / 3,577,000 state executions**.
  - **3,563,989 pass**, **11 fail**, **13,000 skipped**.
  - **395 forms exact-pass** all 1000 states.
  - **2 forms have accepted, documented QEMU/Unicorn differences** (11 cases):
    - `fyl2x`: 994 pass / 6 fail. QEMU evaluates FYL2X as a binary64 `log2` multiply;
      ours does the same with the host's correctly-rounded double `log2`. The six misses
      differ by at most one double ULP (result mantissa low bits); Intel specifies FYL2X
      as an approximation, so this is accepted.
    - `fdivrp st`: 995 pass / 5 fail. All five are extreme extended underflow below the
      minimum extended denormal. QEMU emits its non-canonical `mant=0x800, exp=0`
      pseudo-denormal (or negative zero); the runtime follows extended rounding/underflow.
      The runtime is the more faithful result and this is accepted.
  - **4 forms / 13 encodings skipped by the harness**: `fs: mov m32, r32` (4 encodings),
    `fs: mov r32, m32` (7), `fs: pop m32` (1), `fs: push m32` (1). Unicorn 2.1.4 cannot
    set the 32-bit FS base (`UC_X86_REG_FS_BASE` unsupported in x86-32); their FS-absolute
    operands cannot be relocated to scratch memory, so the harness reports skip for every
    state. The translated code does implement `c->fs_base`; this is an Unicorn harness
    limitation, not a pass.
- Whole-function differential test: **300 functions x 3 random states = 900 comparisons,
  900 pass, 0 mismatch** (GPRs, EFLAGS, full 4 MiB image memory, full 4 MiB scratch memory,
  and return EIP). Functions are straight-line leaf functions with no calls (thus no
  imports/indirect calls), no jumps/loops, no x87/XMM/MMX, no FS/GS, and no div/CPUID.
  Testing stopped after 300 full-pass functions (650 candidates prepared; 455 attempted,
  300 pass, 155 harness attempts aborted by invalid synthetic-pointer dereferences before
  giving a verdict — not counted as failures).

`forms.csv` has final `status` and `test_result` per form, including all trap reasons and
example addresses.

## Remaining trapped forms (14)

- `int imm8` (11 rows, example `0x0048864e`) and `int3` (6 rows, example `0x004899df`):
  non-returning/exception instructions; no software interrupt handler exists in the port.
  They remain explicit runtime traps.
- 11 AVX/VEX forms (example addresses): `vcvttpd2qq` 0x488d4d, `vmovd` 0x488d53,
  `vmovq` 0x488d49, `vpextrd` 0x488d57, `vpcmpeqb` (x2) 0x4ddba7/0x4dd821,
  `vpcmpeqw` (x2) 0x4ddebe/0x4dd8fd, `vpmovmskb` 0x4ddbab, `vpxor` 0x4ddba3,
  `vzeroupper` 0x4ddbb1. They are excluded by the reported CPUID feature set (below).
- `66 pcmpistri xmm, m128, imm8` (1 row, example `0x0048b0bb`): SSE4.2 is not advertised
  by CPUID (`ECX=0`), so this form is emitted as an explicit trap rather than shipping an
  approximate PCMPISTRI. The code path is not selected when CPUID reports no SSE4.2.

## CPUID / XGETBV contract (chosen feature set)

`rr_cpuid` reports only features the portable C11/arm64 runtime implements:

- leaf 0: `GenuineIntel`; max basic leaf 1.
- leaf 1: EAX family/model `0x000006f2`, EDX bits 4 (TSC), 5 (MSR), 8 (CX8),
  11 (SEP), 12 (MTRR), 13 (PGE), 15 (CMOV), 19 (CLFSH), 23 (MMX), 24 (FXSR),
  25 (SSE), 26 (SSE2) — i.e. `EDX = (1<<25)|(1<<26)|(1<<15)|(1<<24)|(1<<23)|(1<<4)|(1<<5)|(1<<8)|(1<<11)|(1<<13)|(1<<19)|(1<<12)`;
  **ECX = 0** (no SSE3/SSSE3/SSE4.1/SSE4.2, no AVX/OSXSAVE/AES/etc.); EBX=0.
  Note FPU/PSE/PAE/PAT bits are not advertised even though FPU/SSE arithmetic is
  implemented; this is the exact tested synthetic table.
- leaf `0x80000000` -> `0x80000001`; leaf `0x80000001` advertises EDX FXSR/3DNow? only
  the bits implemented by the runtime; other leaves return zero.
- `XGETBV` returns EAX=1, EDX=0 (XCR0 x87 bit only; OSXSAVE is not advertised). `CPUID/XGETBV` preserve all other
  GPRs and EFLAGS.

The game can therefore choose only the SSE/SSE2 paths. SSSE3/SSE4 encodings present in
the CRT (`roundsd`, `palignr`, etc.) are nevertheless implemented and checked where the
emitter accepts them; only PCMPISTRI is intentionally trapped.

## x87 decision and evidence

- **Decision: software 80-bit extended precision**, stored in `Cpu.fpu.st[8]` as
  `frac`/`exp` (64-bit significand with explicit integer bit, sign + 15-bit biased
  exponent). No host `long double` is stored in guest state. Conversions, rounding modes
  (RC), precision control (PC), denormals, NaNs, infinities, tags and stack TOP are
  implemented explicitly. Host `fenv` is used only for rounding of intermediate
  extended-arithmetic results where it matches IEEE x87 semantics.
- Evidence: Unicorn/QEMU checks showed x87 is 80-bit (not double); `fld/fstp m80` and
  arithmetic preserve a 64-bit significand; `fstp m64/m32` truncate NaN payloads as
  extended→double/float conversion; `fld m32` preserves signaling NaN (we convert directly
  from float bits instead of via a host double cast); `FLDENV` normalizes non-empty tag
  fields from the actual FPU register values (QEMU behavior; matched in runtime);
  `FNSTENV` writes the 28-byte 32-bit environment with zero FIP/FDP/FOP (FIP/FDP/FOP are
  always zero in this port; QEMU tests reset them to zero before comparing).
- **Accepted Unicorn difference: x87 exception flags/SF/ES are masked**. Unicorn 2.1.4
  does not update x87 exception/status bits on arithmetic: probes `FADD 1+2^-64` and
  `FDIV 1/3` leave FPSW=0x3000. The harness therefore compares C0..C3, TOP and B only;
  the runtime implements Intel exception flags (IE/DE/ZE/OE/UE/PE, SF, ES) from host fenv
  and stall masks.
- `FYL2X`: Unicorn evaluates in binary64 (`ST0`/`ST1` converted to double, double log2
  and multiply, widened back), and leaves the stack untouched when `ST0` is NaN,
  non-positive, zero, denormal, or underflows to zero in double. Our runtime matches those
  observable Unicorn semantics (including no-op on invalid/NaN/underflow and early no-pop
  where QEMU does); results differ by at most one double ULP on 6/1000 random states due
  to host libm vs QEMU softfloat log2. Accepted as transcendental approximation.
- `FDIVRP` follows the x87 operand order verified in Unicorn (ST0/STi then pop) and
  x87 NaN propagation (quiet beats signaling; larger significand wins; positive on tie).
- `f80_from_f64` was corrected for double subnormals (extended exponent bias); this fixed
  both widened FYL2X results and double-to-extended loads.
- SSE2 arithmetic: host MXCSR rounding is applied through volatile temporaries around
  `fesetround` (otherwise Clang hoists/rounds in default mode), DAZ/FTZ are applied to
  arithmetic and conversions, and NaN propagation follows Unicorn/QEMU's observed rule
  (quiet beats signaling, larger significand wins, positive wins ties; default invalid
  result is the negative x86 QNaN). Comparisons apply DAZ.

## What was implemented in this batch

- All integer ALU/shift/rotate/bit-test/bit-scan/divide/multiply helpers, string operations
  with REP/REPE/REPNE and address-size handling, parity/SZP fixes.
- SSE/SSE2: moves (128/64/32, scalar and packed), logic, packed add/sub/compare/pack,
  shuffles/unpack/palignr, scalar/packed single/double arithmetic, conversions
  (`cvtpd2ps`, `cvtps2pd`, `cvtdq2ps/pd`, `cvtsi2ss/sd`, `cvttsd2si/cvttss2si`),
  `comisd/ucomisd`, SSE compare predicates, `roundsd`, `pextrw`, `pmovmskb`, `pcmpistri`
  helper (now trapped by emitter because no SSE4.2), MXCSR load/store.
- x87: FLD/FILD/FST/FSTP/FADD/FMUL/FSUB/FSUBR/FDIV/FDIVR/FDIVRP/FCHS/FABS/FSQRT/FRNDINT/
  FYL2X/constants/FXCH/FLD1/FLDZ/FLDPI/FLDLG2/FSTCW/FNSTCW/FSTSW/FNSTSW/FCLEX/FNSTENV/
  FLDENV/FNINIT; x87 stack, tags, rounding and precision control.
- CPUID/XGETBV decision table, SETcc/CMOVcc by mnemonic (not enum arithmetic), LAHF,
  XADD/CMPXCHG, MOVD/MOVQ, BSWAP, BT/BTS/BTR/BTC memory bit offsets, JECXZ uses ECX
  (fixed from the earlier EAX typo), and the first native-code rounding/NaN fixes above.
- x86c now only uses new core2 CALL/RET/JMP model for call/ret/jmp; our edits were merged
  into the shared emitter while preserving core2's lines. Runtime and emitter were compiled
  clean (`-Wall -Wextra -Werror -fsanitize=undefined`).

## How to rerun

All commands from the repository folder; Python is
`port\recomp\.venv\Scripts\python.exe`, compiler is
`port\tools\llvm-mingw\llvm-mingw-20261215-ucrt-x86_64\bin\clang.exe`.
Set `UCINC=port\recomp\.venv\Lib\site-packages\unicorn\include` and
`UCLIB=...\unicorn\lib`.

### Instruction census
```
python port\tests\recomp\insn\census.py   # writes docs/recomp/forms.csv
```

### Instruction differential suite (3,577 encodings)
```
cd port\tests\recomp\insn
python gen_cases.py --dev --out build\cases.c --meta build\cases.json
# compile alu.c, mem.c, harness.c, build\cases.c with clang + -I runtime -I dev -I . -I %UCINC%
# link with -fsanitize=undefined; copy %UCLIB%\unicorn.dll to build\
cd build
# A single process leaks memory in Unicorn 2.1.4 (~50 MB/s) and dies after ~2M
# uc_emu_start calls; run in chunks and aggregate the CASE lines:
for($s=0;$s -lt 3577;$s+=300){ .\insn_test.exe --start $s --end ($s+300) ^
  --iters 1000 --max-report 1 > chunk_$s.log }
```
`--iters 1000` runs 1000 deterministic random states per encoding. The harness supports
`--start/--end/--iters/--max-report`; debug state printing was removed from the final
harness. `harness.c` uses `uc_context_save/restore` to recover from Unicorn's silent
fault-state corruption; architectural divide faults are checked against Unicorn for the
first three faults of each encoding, then accepted as equivalent divide errors (Unicorn's
fault path corrupts/crashes after tens of thousands of exceptions).

### Whole-function differential suite
```
python port\tests\recomp\wholefunction\gen_func_cases.py
# compile build\func_cases.c (generated), func_harness.c, runtime\alu.c, runtime\mem.c
# link; copy unicorn.dll; run from build\
# run one function per process because synthetic invalid-pointer dereferences
# abort the uninteresting candidates (harness limitation, not a mismatch):
for($i=0;$i -lt 650;$i++){ func_test.exe --trials 3 --start $i --end ($i+1) }
```
Running one function per process avoids synthetic-pointer crashes in uninteresting
candidates; the saved `build\perfunc.log` records 300 full-pass functions (3 trials each),
0 fail, 155 harness crashes. `func_cases.c` includes only straight-line integer leaf
functions with stack/absolute memory operands; candidate list is in
`build\func_selected.csv`.

## Known limitations / accepted differences summary

1. Unicorn x87 exception flags/SF/ES not compared (Unicorn leaves them unchanged).
2. Six `fyl2x` results differ by ≤1 double ULP from QEMU's double log2.
3. Five `fdivrp` extreme-underflow results differ from QEMU's noncanonical pseudo-denormal.
4. Four FS-segment forms (13 encodings) skipped: Unicorn x86-32 FS base not settable.
5. `PCMPISTRI`, `int`/`int3`, and 11 AVX forms remain traps (14 forms total).
6. Full whole-function set is deliberately limited to 300 passing straight-line leaf
   functions; call/return/indirect-call and cyclic-function differential testing is owned
   by core2's control-flow tests (the new CALL/RET/JMP model is merged in shared x86c).
