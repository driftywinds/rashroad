# Kernel32 HLE layer (owner: kernel2)

The kernel layer is portable C11: no host Win32 call is made from `hle/k32_*.c`,
`hle/common.c`, `hle/advapi32.c` or the clean-failure DLL files. Clocks, mutexes,
condition variables, directory enumeration and file-seek/truncate helpers live
behind `platform/os.h` with `os_win32.c` and `os_posix.c` implementations.

## Source map

| File | Contents |
|---|---|
| `hle/common.c` | logging/abort, TLS LastError, monotonic clock, wait-depth wrapper, handle table, `hle_guest_alloc/free`, path validation and resolution, UTF-8/UTF-16 codecs |
| `hle/k32_heap.c` | 0x20000000 arena, 16-byte guest header, 16-byte alignment, host free list, Heap*/Global*/Local*, `hle_guest_alloc` |
| `hle/k32_virtual.c` | 0x60000000 VirtualAlloc/Free/Protect/Query (64 KiB granularity, recorded protection) |
| `hle/k32_time.c` | time, tick, performance counters, current process/thread, Sleep |
| `hle/k32_tls.c` | TLS (64 slots) and FLS (128 slots) |
| `hle/k32_sync.c` | critical sections, events, semaphores, WaitForSingleObject, SLIST |
| `hle/k32_thread.c` | CreateThread/ResumeThread/exit codes/Wait/ExitProcess, clean-fail CreateProcessA, debug/pointer helpers |
| `hle/k32_locale.c` | code pages 1252/437/65001, conversions, case mapping, CTYPE1, CompareString, locale info, date/time format |
| `hle/k32_proc.c` | command line, environment block, module handles, LoadLibrary, GetProcAddress over the generated import table, std handles |
| `hle/k32_file.c` | CreateFile A/W, read/write/seek/size/truncate, find, attributes, full path, drives, temp path, file mappings, overlapped bookkeeping |
| `hle/k32_console.c` | console mode/ReadConsoleW/WriteConsoleW and clean-failing comm calls |
| `hle/advapi32.c` | per-user registry (`<prefs>/registry.dat`), REG_SZ/EXPAND_SZ/BINARY/DWORD/MULTI_SZ |
| `hle/ole32.c` | CoInitializeEx/CoUninitialize/PropVariantClear |
| `hle/wsock32.c` | WSAStartup=WSASYSNOTREADY, sockets INVALID_SOCKET/WSANOTINITIALISED, real htons/htonl/ntohs |
| `hle/tapi32.c` | lineInitialize=LINEERR_ALLOCATED, dependent calls invalid-handle/version errors |
| `hle/mf.c`, `hle/mfplat.c` | Media Foundation E_NOTIMPL creators/startup, S_OK shutdown |
| `hle/hid.c`, `hle/setupapi.c` | real HID GUID, no devices (FALSE / ERROR_NO_MORE_ITEMS) |
| `hle/comdlg32.c`, `hle/aweman32.c`, `hle/msacm32.c` | dialog cancel; AWE bank unavailable; acmMetrics(50)=18 |

## Paths

`hle_path_resolve(guest_utf8, for_write, out, cap)` rejects absolute paths, drive
letters, colon/control characters, `.`/`..` components and `RoadRash95.exe`. Reads
search the per-user folder first and then the game folder; writes always go to the
per-user folder (creating intermediate directories). `GetFullPathNameA` produces
`C:\RoadRash\<rel>` which is accepted again by the resolver.

Game folder: `ROADRASH_ROOT`, else `.` (the runner sets cwd/ROADRASH_ROOT).
Per-user folder: `ROADRASH_PREFS`, else `<game_dir>/../rr_save`.

## Threads and blocking

Guest threads are host threads with their own `Cpu` and a guest stack allocated in
0x1c000000 downward (main stack is 0x1d800000..0x1e000000; TEB at 0x1e000000).
Waiting uses `hle_wait_begin/end`, which release the global guest lock at outer
depth only. Thread exit is detected when the guest procedure's RET returns to the
sentinel address pushed by the trampoline (new call/return model); `ExitThread`
longjmps back to the trampoline for self termination.

## Tests (all through `rr_register_hle` + `dispatch`, real mem/cpu/dispatch)

Run: `pwsh tests/hle/run_k32_tests.ps1`

| Test | Checks | Result |
|---|---|---|
| `test_k32_heap` | 49 + 10,000 randomised heap operations, 0 failures | PASS |
| `test_k32_tls_sync` | 71 (TLS/FLS, CS, events, semaphore, SLIST, Sleep, CreateThread/Wait/exit code) | PASS |
| `test_k32_locale` | 60 (CP 1252/437/65001 conversions, flags, case, CTYPE, compare, locale info, date/time) | PASS |
| `test_k32_proc` | 39 (command line, env, modules, GetProcAddress, std handles, lstrcpyA) | PASS |
| `test_k32_file` | 55 (read/write/copy-on-write, find, attributes, full path, mapping, overlapped, console/DCB) | PASS |
| `test_k32_unsupported` | 68 (wsock/tapi/mf/mfplat/hid/setupapi/comdlg/aweman/msacm/ole32/registry incl. reload) | PASS |

The randomised heap test keeps a shadow model, checks zeroing, preserved contents,
HeapSize, 16-byte alignment and all-zero extents after every operation.

## Known gaps / limitations

- Page protection is recorded and reported but not enforced (all guest pages stay
  readable/writable). `VirtualProtect` accepts image/stack pages and reports old
  PAGE_READWRITE without changing behaviour. VirtualQuery's region granularity is
  simplified (one region per VirtualAlloc call, 64 KiB for MEM_RESERVE).
- Only code pages 1252, 437 and 65001 are accepted. Locale data is en-US only; date
  and time formatting implement the tokens used by default/en-US formats. DBCS is
  not supported. `LCMapStringW` supports only upper/lower mapping (sort keys abort).
- FLS callbacks are stored but not invoked on thread exit. Named sync objects are
  process-local. Only single-object waits are imported. SRW locks, condition
  variables, InitOnce and mutexes are not imported by the game (their names do not
  appear in the image) and are not implemented.
- `TerminateThread` on another thread marks it done but cannot stop the host thread
  safely. `TerminateProcess`/`ExitProcess` exit the process. `CreateProcessA` returns
  FALSE with ERROR_NOT_SUPPORTED. `RaiseException`/`RtlUnwind`/`UnhandledExceptionFilter`
  log and abort (no SEH). `DeviceIoControl` reports ERROR_NOT_SUPPORTED. Console and
  serial-port functions implement only the standard-handle behaviours; comm calls
  fail with ERROR_INVALID_HANDLE except `BuildCommDCBA`, which fills a DCB.
- File mappings copy the whole mapping into host memory; writable views write back
  on `UnmapViewOfFile`. Named mappings are process-local. Find enumeration merges
  the per-user and game folders (a name present in both can appear twice).
- `GetProcAddress` searches the generated import table (and maps `api-ms-win-*`
  API-set handles to KERNEL32 import rows); a name that is not an imported function
  returns NULL with ERROR_PROC_NOT_FOUND and logs the request.
