# Final HLE status (measured through 2026-12-23 15:15)

This is the hle-win32 integration record, not a declaration that M2 or M3 passed.
The original game executable was never run or edited. Generated code and libraries were
used only from owned build outputs. None of the requested deliverable steps completes.

| Step | Status | Reason / evidence |
|---|---|---|
| 1, imports, COM and dynamic loading evidence | DONE for static inventory | `IMPORTS.csv` has all **349** imports over **20 DLLs**, with MSDN WinAPI argument counts/conventions for **322**; 27 lack a safe verified ABI (17 WSOCK32 ordinals, three other ordinals, TAPI five plus `lineGetIDA`, variadic `wsprintfA`). Evidence columns are IAT direct/thunk associations, not game semantic attribution; `re/.../imports_xrefs.csv` has 1,401 direct_iat and 133 iat_jmp rows. `static_startup.py`/`startup_calls.tsv` are exported-code traversal, not proven full dynamic order. No COM-method count is established dynamically. `re/.../decomp` shows DDraw SetCooperativeLevel at slot +0x50 from 0x4613e0, and DirectDrawCreate at 0x40c4e4/0x4021ad and DirectSoundCreate at 0x40c4ea. MF vtable accesses at `0x4791B0` and `0x4795C0` are visible statically. |
| 2, design | DONE as plan | `DESIGN.md` covers formats, rendering, mixing, MIDI/SBK (property bytes unverified), inputs and wall-clock source, queues/timers, VFS, local registry, video, unavailable TAPI/sockets. Plan not proof; first revision misstated some API ordering or claimed future code as working; implementation uses actual callsite evidence. |
| 3, M2/M3 implementation | PARTIAL; no complete M2 | `hle.h`, `api.h`, `common.c`, `m2_kernel.c`, `kernel32.c`, other owners' `user32.c`, `video_core.c`, `video_imports.c`, `audio_core.c`, `xinput.c` are plain-C candidates. Host-API calls in portable C are platform glue, not Win32-EXE execution. Earlier incomplete drafts under `port/hle/wip` must not be linked as evidence of functional M2/M3. No ADB/Android build or run. |
| 4, measured unit/differential tests | PARTIAL: small ancillary suites only | Windows x86_64 `tests/hle/hle_smoke.exe` measured `1031 passed, 0 failed`, constrained to string codec / CP1252 and a mapped guest memory access. Fixed original CP1252 five C1 octets measured on native Windows conversion. Other peers' suites belong to their owners; not counted here. No measured end-to-end M2 kernel group passes. |
| 5, recompiled run | FAILED to reach an import | Final `evidence/build07.log` generation: 43 chunks, 6,550 roots, 240,682 decoded instructions, 4,895 traps, 51 translation objects. Compile then stops at funcs_51.c:3863 with undeclared direct-call target fn_0040259f (also fn_00402d8d/00402f7c/004029c3/00402b6c). No complete linked binary. Earlier reported errors and stale-object link failures are preserved in `evidence`. `output.exe` at 14:55 exited -1073740791 from malformed built-in path before entry; not an API stop. |

## Counts

All **349** imports have generated weak unresolved stubs that abort with name/caller diagnostics.
Bound strong entry functions observed in active source at time of this report: **2** XInput
exports (`hle_xinput_GetState`, `hle_xinput_SetState`), with implementation/test caveat that
this file was only syntax checked. Other owners' compiling video adapter source contains
additional user32/COMCTL entry functions; not counted as implemented until reconciled against
the generated manifest. **0** COM methods verified end-to-end; M2 is not complete.
No dynamic API name is proven resolved; `LoadLibraryA/LoadLibraryExW` and `GetProcAddress` are
directly imported, and calls at 0x44010d/0x44020a, 0x495671/0x49576a etc. are evidence of use
but actual module names depend on runtime strings. TAPI/WSock codes are planned, not wired to
all names. MF failure plan is `E_FAIL/E_NOTIMPL`-class, not a measured acceptable game path.

## Libraries

SDL **3.4.22** official GitHub release devel Windows x64 archive, zlib licence, archive SHA-256
`8e2abf2c6a0d91593b1cc9af6da5368f916da7fc8defae1bb1921247ba30954b` (locally measured; official
release API did not list devel digest, so not authenticity-verified). See
`third_party/SDL3-VERSIONS.md`; other owners added TinySoundFont/FluidR3Mono outside this
report. LLVM/Clang **23.1.8** portable llvm-mingw toolchain supplied by recomp-core, not
installed system-wide. No ffmpeg or video decoder added here.

## Reproduce

```
# agent-owned evidence/tests (no original EXE)
python -B port/docs/hle/build_imports.py
python -B port/docs/hle/static_startup.py
# current build attempt (core owns outputs; default stops on translation compile failure)
pwsh -File port/build.ps1 -RecompileAll
pwsh -File port/run.ps1 -GameDir <game folder> -TimeoutSec 15
```

No measured furthest point beyond failed compilation is claimed. This is explicitly not
a working HLE and should not be packaged as one. Raw logs under `evidence` record actual
failures. The `output_nohle_current.exe` and paths under `recomp/cache/obj` are superseded
integration scratch and are not deliverable players.
