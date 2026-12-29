# Road Rash port: architecture (owner: lead)

Agents implement this. To change a contract here, ask lead first.

## Approach
Static recompilation. `RoadRash95.exe` of the 30th Anniversary Edition on Steam (i386 PE, SHA-256 `9e40e257...c968`, image base 0x400000) is translated
instruction by instruction into C, then compiled for each platform. Windows APIs are replaced by a host layer (HLE).
Game data files are read unmodified by the translated code. Native rewrites may replace single functions later.

Targets, in order: Windows x64 (development), Android arm64-v8a.

## Layout
    port/recomp/     translator (Python 3 + capstone), offline tool
    port/generated/  translator output, never hand-edited
    port/runtime/    guest CPU state, memory, dispatch, threads, PE image loader (C11)
    port/hle/        one file per DLL: kernel32.c, user32.c, gdi32.c, ddraw.c, dsound.c, winmm.c, ...
    port/platform/   SDL3 window, audio, input, file paths; touch controls; the port's options panel
    port/android/    Gradle project
    port/tests/      differential and unit tests
    port/docs/       reports

## Contracts
1. **Memory.** The guest has a flat 32-bit space. `g_mem` is one reserved 4 GiB host range, committed on demand;
   host pointer = `g_mem + (uint32_t)addr`. The image is loaded at 0x400000, so relocations are not applied.
   Guest addresses below 0x10000 are never mapped. Accesses use memcpy-based `rd8/16/32/64`, `wr8/16/32/64`
   (little-endian, unaligned-safe).
2. **CPU.** `typedef struct Cpu Cpu;` in `runtime/cpu.h`: eight GPRs, EFLAGS (including DF), x87 stack with control
   and status words, MMX (aliasing x87), XMM0-7, MXCSR, FS base (guest TEB), last call address. One Cpu per guest thread.
3. **Functions.** Each guest function becomes `void fn_XXXXXXXX(Cpu *c)`. Arguments and return addresses live on the
   guest stack exactly as on x86; the callee's RET adjusts ESP. Tail jumps are call-then-return.
4. **Indirect calls and jumps.** `dispatch(c, addr)` looks up the address table. An unknown target logs caller and
   target, then aborts. Never ignore it silently.
5. **Imports.** The loader fills each IAT slot with a guest address from 0xF0000000 upward, one per import, which
   dispatch maps to `void hle_<DLL>_<Name>(Cpu *c)`. The HLE function reads arguments from the guest stack, sets EAX
   and pops arguments according to the API's calling convention. An unimplemented import logs its name and arguments,
   then aborts.
6. **Handles and COM.** Host pointers never enter guest memory. Handles are table indices. COM objects are guest
   memory blocks whose vtable slots hold 0xF... HLE addresses.
7. **Callbacks.** Host to guest: `uint32_t guest_call(Cpu *c, uint32_t addr, int argc, const uint32_t *argv)`.
8. **Threads.** Each guest thread is a host thread with its own Cpu, stack and TEB. One global guest lock is held
   while guest code runs and released inside blocking HLE calls (waits, sleep, message wait, I/O). This avoids races
   and ARM memory-order problems.
9. **Guest CRT** startup runs as translated code from the entry point 0x4010eb. The Control Flow Guard slots in
   .00cfg are handled by the loader as Windows does; confirm from the load config directory.

## Proof rules
- Each translated instruction form is tested against Unicorn (x86-32) with randomised registers, flags and memory.
- Translated pure functions are compared with Unicorn running the original bytes: registers, defined flags, memory writes.
- An unsupported instruction is a translator error, never a no-op.
- "Builds" is not "works". Reports state what was run and what was observed.

## Milestones
- M1 translator covers all reachable code; instruction tests pass; output compiles.
- M2 Windows x64: guest CRT completes and reaches WinMain (candidate 0x410b20, unconfirmed).
- M3 Windows x64: window, menus, input, sound, a playable race.
- M4 Android arm64: same build, touch controls and gamepad, lifecycle handling, asset import.
- M5 replaced video playback, polish, performance.

## Guest memory map (binding)
| Range | Use | Owner |
|---|---|---|
| 0x00400000 | game image | runtime |
| 0x10000000-0x1FFFFFFF | guest stacks, TEB/PEB | runtime |
| 0x20000000-0x5FFFFFFF | heap arena (Heap*, Global*, Local*, hle_guest_alloc) | k32 |
| 0x60000000-0x9FFFFFFF | VirtualAlloc, file mappings (64 KiB granularity) | k32 |
| 0xA0000000-0xAFFFFFFF | COM objects and vtables, other HLE-owned guest structures | video (com.c) |
| 0xB0000000-0xBFFFFFFF | DirectDraw surfaces, DIB sections, DirectSound buffers | video, audio via one shared allocator in com.c |
| 0xF0000000 | import entries | runtime |
| 0xF1000000 | COM method entries | video (com.c) |

## Engineering rules (binding)
- COM methods are __stdcall: `this` at ESP+4; the callee pops all arguments including `this`.
- Test scripts delete old exe and object files first and stop on the first compile error. Never run a stale exe.
- Tests go through `dispatch()` with a guest stack frame and check EAX, ESP and memory after every call.
- Build tests with -Wall -Wextra -Werror and UBSan. Suspect our own code before the compiler or Windows.
- One statement per line, functions under about 60 lines, no compressed one-line code.
- Only compiling, tested files live in `hle/` and `platform/`; work in progress goes in `hle/wip/`.

## Call and return model (binding, clarifies contracts 3, 4 and 7)
- CALL: push the guest return address, call the C function (or dispatch), then continue with the next statement.
- RET n: `t = rd32(ESP); ESP += 4 + n; c->eip = t; return;`. RET never dispatches.
- Return addresses are therefore NOT functions or dispatch entries.
- Debug builds check after each call that `c->eip` equals the pushed return address, and abort with both values if not.
- HLE functions pop their own frame (hle_ret), set `c->eip` to the popped return address, and return to C.
- Dispatch entries are only: the entry point, direct call targets, address-taken code (relocations), JMP thunks.
- A branch to another function's entry is a tail call: `fn(c); return;`. A branch to an address inside the same
  function is always a goto, also when that address happens to be an entry.
- guest_call uses the current guest stack below ESP, pushes a sentinel return address, calls the function, checks
  that it returned to the sentinel, and restores ESP. No longjmp is needed for normal returns.
