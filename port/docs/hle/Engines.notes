# Owned Windows kernel / CRT work (not a success report)

## Measured standalone test

`tests/hle/m2_probe.exe`: actual `hle/m2_kernel.c` and `hle/m2_helpers.c` used test-only
`m2_stubs.c` link fixtures for dispatch/locks (not validated guest dispatch). It calls API
functions in a manually constructed Cpu frame and invokes frozen `hle_ret` afterwards, reading
and writing runtime mmap-backed `g_mem`. Result `11 passed, 0 failed`:
Get/SetLastError TLS, ACP 1252 / OEM 437, IsDebuggerPresent == 0, GetTickCount timestamp nonzero,
performance frequency/counter output ranges, GetSystemTimeAsFileTime output. It is not
Win32 API differential testing for all those values and not an import call through generated code.
Source uses no host Win32 imports for these return values, but only small primitives, no
allocator/files/threads/sync. Helper module was moved to WIP during further drafting; recreate
test binary using the checked-in sources if needed; no linked recomp runner evidence.

## Ranked startup call evidence

`startup_calls.tsv` is an exported-function/direct instruction summary up to a 700-function
cap, candidate evidence not full reachable ordering. Entry candidate `0x489e6b` directly calls:
GetSystemTimeAsFileTime, GetCurrentThreadId, GetCurrentProcessId, QueryPerformanceCounter.
Main/entry candidate `0x48a127` calls GetStartupInfoW. Candidate `0x48a16b` calls
GetModuleHandleW. WinMain 0x410b20 is statically reachable in the candidate graph. A runtime
would still need to prove its first imported operation; the linked run has not done so.

## Not completed

Kernel heap layout, file path and casefold resolution, mapping, event/single/multiple waits,
critical sections (including recursion and waits blocked while holding recursive lock),
thread create/terminate, FLS/TLS callbacks, locale, StartupInfo/module handles/argv/environment,
standard handles, and clean-failure adapters were not implemented/tested to milestone criteria.
Some drafts in `port/hle/wip/` have compile errors and must not be linked. The single compiled
host `common.c` codec helpers are not frozen-Windows-codepage verified across all paths. No
real Windows DLL imports in an executable are bypassed by direct host call to a function name;
the runtime's generated strong symbols/weak abort ties are the binding mechanism.

## Conformance / product boundary

The released 32-bit game remains a Windows PE32 executable; this new plain-C kernel source
does not make an Android build. `tests/hle/test_smoke.c` had 1031/0 earlier measured for specific
codec operations; an older snapshot output text contained failures and is retained alongside
as `smoke_first_failures.txt`, not a current result. No graphic/text/image or blended M3
visuals are claimed from static planning or syntax-clean modules. No original game EXE was
launched, edited, debugged, or reimplemented here. Generated translators, runtime, other owners
and original sources are outside these edits except explicitly permitted integration fixes.
