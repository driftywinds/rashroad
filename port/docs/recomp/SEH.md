# SEH, C++ EH and setjmp/longjmp findings

This is a static/dynamic audit of the unmodified i386 image. The original executable
was not run; dynamic evidence comes from the recompiled runner.

## How FS:[0] is used

The game and its statically linked MSVC CRT use the standard 32-bit SEH chain through
`FS:[0]`.  `__SEH_prolog4` (VA `0x0048a2c0`) saves the previous registration, pushes
the handler pointer `__except_handler4` (`0x0048b8b0`), builds the registration record,
and writes the new chain head with `mov fs:[0], eax`.  `__SEH_epilog4` (`0x0048a320`)
restores the old head.  C++ EH also uses `__EH_prolog3` (`0x004fb60a`) and
`__EH_epilog3` (`0x004fb5cd`); these are ordinary translated code, not host Windows SEH.

The runtime provides a real guest TEB (`fs_base`) with `FS:[0] = 0xffffffff`,
`FS:[0x18]` self, stack base/limit at `+4/+8`, and a non-null PEB at `FS:[0x30]`.
Generated `mov fs:[...]` code operates on that memory.  The dynamic call trace shows
`0x00401ffa -> 0x0048a2c0` many times during startup, and the same startup completes
its prologs/epilogs.  No host-side SEH dispatcher is implemented.

## Relevant functions

| VA | Symbol / role | Static reachability from entry | Normal-play role |
|---|---|---|---|
| `0x0048a2c0` | `__SEH_prolog4` | reachable | Installs FS:[0] registration; observed executing |
| `0x0048a320` | `__SEH_epilog4` | not a callgraph target | Epilogue helper; normal frames restore inline |
| `0x0048b8b0` | `__except_handler4` | handler pointer, not a direct call | Invoked only if an exception is raised |
| `0x0048c2a0` | SEH4 common/unwind dispatcher (`FUN_0048c2a0`) | exception path only | Not in normal startup trace |
| `0x0048c430` | `_EH4_TransferToHandler` | exception path only | Not in normal play |
| `0x0048c450` | `_EH4_GlobalUnwind2` | exception path only | Calls `RtlUnwind` |
| `0x0048c470` | `_EH4_LocalUnwind` | exception path only | Not in normal play |
| `0x0048c499` | `___except_validate_context_record` | exception path only | Not in normal play |
| `0x0048c4d5` | `___except_validate_jump_buffer` | exception path only | Not in normal play |
| `0x0048c50d` | `___except_validate_jump_buffer_common` | exception path only | Not in normal play |
| `0x004952b0` | `__global_unwind2` | exception path only | Calls `RtlUnwind` |
| `0x00495c77` | `_UnwindNestedFrames` | exception path only | C++ EH unwind |
| `0x00495da4` | `TranslatorGuardHandler` | exception path only | C++ EH guard |
| `0x00495f33` | `___CxxLongjmpUnwind@4` | exception path only | C++ EH catch transfer |
| `0x0048bf1e` | `___DestructExceptionObject` | exception path only | C++ EH cleanup |
| `0x004d2ff0` | `__raise_excf` | exception path only | C++ exception filter |
| `0x004d33c6` | `__seh_filter_dll` | exception path only | DLL exception filter |
| `0x0048bb6a` | exception throw helper (`FUN_0048bb6a`) | exception path only | Calls imported `RaiseException` at `0x0048bbcb` |
| `0x004d2c00` | exception throw helper (`FUN_004d2c00`) | exception path only | Calls imported `RaiseException` at `0x004d2e48` |
| `0x004fb60a` | `__EH_prolog3` | reachable | C++ EH registration helper |
| `0x004fb5cd` | `__EH_epilog3` | reachable | C++ EH epilogue helper |

The `RaiseException` import has two call sites (`0x0048bbcb`, `0x004d2e48`);
`RtlUnwind` has three (`0x0048c45f`, `0x004952c3`, `0x00495c9b`).  The current HLE
stubs for both log their arguments and call `hle_abort` with an explicit unsupported
message.  They are not reached by normal startup.

## setjmp / longjmp

There is no `_setjmp3`, `_setjmp`, `longjmp` or equivalent name in the PE import table
and none in the static analyzer name/string output.  The only related static symbols are
the CRT validation helpers above and `___CxxLongjmpUnwind@4`.  The latter is a C++
exception catch-transfer helper, not evidence that the game calls `_setjmp3`.
`___except_validate_jump_buffer` is present but is not reachable from the entry point
by the static call graph.  Normal play therefore does not use setjmp/longjmp.

## Reachability measure

A callgraph traversal from entry `0x004010eb` (including direct call edges and tail
jumps, excluding exception handlers reached only through handler pointers) finds 2,847
reachable functions.  Of these, 40 contain an `FS:` instruction; the full image has 148
functions with `FS:` instructions.  The difference is mostly C++ EH, unwinding and
error-path helpers.  The complete reachable `FS:` list includes `__SEH_prolog4`,
the `__crt_seh_guarded_call` template call sites, `__EH_prolog3`/`__EH_epilog3`, and the
CRT startup functions; the full address list is in `seh-fs-reachable.txt`.

## What is implemented / aborted

Implemented: guest TEB/PEB memory, `FS:` load/store translation, normal prolog/epilog
balance, and installation/removal of registration records.  Not implemented: dispatching
a Windows exception to `__except_handler4`, C++ exception unwinding, and `RaiseException`
or `RtlUnwind` HLE.  HLE raises a clear abort for those imports; a guest access violation
is reported with guest registers and the last 32 calls.  This is sufficient for normal
play as far as measured; error/exception paths remain unsupported.
