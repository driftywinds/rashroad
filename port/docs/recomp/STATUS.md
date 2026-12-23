# RoadRash static recompiler: call/return model and runtime status

Date: 2026-12-23. Owner: core2. All numbers below are measured from the current
workspace; evidence paths are relative to `port/`.

## Translator

- Binding model implemented. CALL pushes the return address and calls the C callee;
  RET pops the address, advances ESP by `4+n`, sets `c->eip`, and returns to C. RET never
  dispatches. Direct/conditional/tail JMPs use local gotos or C tail calls. Jump-table
  cases use local gotos or C tail calls.
- Function roots: 7,228. Sources: 6,550 initial seeds (entry plus `functions.csv`,
  including JMP thunks), 641 added relocated code pointers, 37 added direct-call targets.
  Return/continuation addresses are not roots.
- Generated functions: 33 chunks, 27,354,717 bytes of function C; 39 files total,
  28,080,829 bytes. Previous continuation-root output was 21,222 roots and 164,188,616
  bytes of function C.
- Decoded 288,793 instructions; 134 jump tables; 216 hard trap sites remain (mostly
  unsupported x87, privileged/invalid instructions and vector forms owned by insn2).
- Relocation discovery now uses the complete PE `.reloc` table (all source sections) and
  decodes targets after the first decode pass. `0x004d7f40` is a root.
- Evidence: `docs/recomp/translation.json`, `docs/recomp/SEH.md`,
  `docs/recomp/evidence/build-core2-05.log`.

## Runtime

- `runtime/dispatch.c` rewritten: sorted function/HLE tables, recursive per-thread guest
  lock with counted release/reacquire, no normal-return longjmp, dispatch diagnostics,
  `rr_check_return`, call ring for the last 32 calls, Windows/POSIX crash reporting with
  architecture guards for host registers and guest register/call dumps.
- `runtime/guest.c` rewritten: guest_call on the current stack with sentinel check and
  state restoration; global stack allocator in `0x10000000-0x1C000000`; one TEB per Cpu
  with stack bounds; PEB and process-parameter records; Windows and POSIX guest threads.
- `runtime/mem.c`: explicit commits only; fault-handler lazy commit removed.
- Runtime build: 61.24 s wall for the final full `-RecompileAll` rebuild, including
  translation; 6,800,384-byte runner. Translation timing is 29.91 s discovery + 7.21 s emit.

## Tests (real generator vs Unicorn 2.1.4)

`port/tests/recomp/control_flow/run_control_tests.ps1` passes with `-Wall -Wextra -Werror
-Wno-unused-label`, UBSan (`-fsanitize=undefined -fno-sanitize-recover=all`):

- 8/8 differential cases: nested calls, recursion, loop-with-calls, RET n, tail jumps,
  jump table, indirect call, guest_call callback.
- PUSH/RET trick exits nonzero with `call/return mismatch: expected return ..., RET set
  eip ...`; no silent dispatch.
- Recursive guest lock release/reacquire at depth 2 passes.
- Evidence: `docs/recomp/evidence/control-flow-run.log`,
  `tests/recomp/control_flow/control_tests.out.txt`,
  `tests/recomp/control_flow/control_tests_abort.out.txt`.

## Integrated run

The final clean build ran for 90 seconds (killed by the runner's timeout while still
alive), reached WinMain `0x00410b20` three times, and no longer stops in translated code
or runtime. Evidence: `docs/recomp/evidence/run-core2-15-final.txt` and
`recomp/logs/run-20261223-190556.err.log`. A diagnostic build with one watch point at
`0x00410ecf` logged `[rr-watch] hit 00410ecf`; evidence is
`docs/recomp/evidence/run-core2-14-watch.txt` and
`recomp/logs/run-20261223-190243.err.log`. The final clean generated tree has no watch
hook (`rr_watch_hit` count 0). Earlier faults fixed here: stack-overflow recurrence via
continuation roots; missing PEB/ProcessParameters; missing relocated root `0x004d7f40`;
HLE-side language loading and timer-thread guest stack were fixed by kernel2.

## Commands

    powershell -File port\tests\recomp\control_flow\run_control_tests.ps1
    powershell -File port\build.ps1 -RecompileAll
    powershell -File port\run.ps1 -GameDir <game folder> -TimeoutSec 30
