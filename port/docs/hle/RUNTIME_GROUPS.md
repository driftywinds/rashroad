# Driver-updated kernel progress (does not replace END-TO-END measurements)

Measured through 2026-12-23 16:16. Original game EXE never executed or modified.

| Order | Group | Functions implemented in active source | Measured tests |
|---|---|---|---|
| 1 | `hle/k32_time.c` (clock/identity subset) | GetLastError, SetLastError, GetCurrentThreadId, GetCurrentProcessId, GetCurrentProcess, GetCurrentThread, GetTickCount, QueryPerformanceCounter, QueryPerformanceFrequency, GetSystemTimeAsFileTime | `tests/hle/test_k32_runtime.c`: **10/10** actual `rr_register_hle` + `dispatch(c,..)` with real guest `g_mem`, `mem.c`, `cpu.c`, `dispatch.c`, `guest.c`; EAX, ESP, error roundtrip, output buffer checked. This is unit-scope, not clock quality or generated-import proof. |
| 2 | `hle/k32_proc.c` (capability subset) | GetStartupInfoW, GetCommandLineA/W, GetEnvironmentStringsW (empty environment only), GetModuleHandleA/W (NULL/empty self only), GetModuleFileNameW, GetStdHandle, GetProcAddress (not-found only), LoadLibraryA/LoadLibraryExW (missing only) | `tests/hle/k32_proc_dispatch_tests.c`: **20/20** actual registration+dispatcher assertions at `-O1 -g -fsanitize=undefined -fsanitize-trap=undefined`; module-name length/bounds and truncation, frame advance/EAX, path/caller and buffer decoding. Does **not** load DLLs, locate arbitrary exports, identify child processes, parse real Windows command line/environment, or implement thread creation. |
| 3 | `hle/k32_heap.c` | Not complete or passing; WIP copy | Current harness `k32_heap_tests.c` strict run fails at first allocation (EAX0, LastError8 despite scalar inputs logged via real mapped frame). No pass claimed; need isolate default branch/record issue and real allocation, VirtualProtect/Query output/AAR. Some unmapped-access crashes earlier fixed test initialization; not passing tests. Draft active file must be excluded/removed before any build from comments above. |
| 4–9 | TLS/sync/locale/file/thread | Not implemented to milestones | No execution claims. |

## Runtime services

Tests above use `tests/hle/k32_services.c` for portable HLE clock/error helpers and
blocking wrappers. `runtime/dispatch.c` was briefly edited for nonrecursive owner tracking,
then reverted to a recursive CRITICAL_SECTION/pthread mutex with a single-depth release and
an explicit abort for nested blocking. The attempted complex owner scheme was disabled;
do not treat it as production-ready multi-thread wait support. Shared `guest.c` currently owns
host thread creation/startup but has no API-specific thread lifecycle or full blocking
implementation. Need recomp-core coordination/refreeze for changes to shared runtime.
No cross-thread guest execution can be claimed supported for the game merely because a
recursive mutex compiles. The isolated static-lock and unit tests do not test Android ARM64
runtime or concurrent Win32 API behavior.

## Full linked run

Last observed full build attempt: `evidence/build10.log`, latest successful generation reported
by core: 43 chunks/6,564 roots; HLE-level translation compile error in funcs_01.c missing
`L_00436605`/`L_00461df0`. No fresh `rrsim.exe` complete result at time of this note and no
first actual import/Window observed. Generated imports/registry on disk earlier were from
15:29; no newer full integrated run follows from the above unit tests. Source build driver
now compiles *all active HLE C*; WIP drafts must be moved out as required.
