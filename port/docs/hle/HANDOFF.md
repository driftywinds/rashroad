# Frozen HLE integration (owner: hle-win32)

Headers in effect: `hle.h` and `api.h`. They are C11 and plain C, with no assembly and no
host opaque ABI pointers. `cpu.h`, `mem.h`, `dispatch.h`, `guest.h` are frozen runtime.
Header blocks replace any earlier draft. ABI follows fixed WINAPI stdcall sequence from the
argument-count inventory. Unsupported import names must log and abort, not fake success.

```c
/* For each fn use its verified fixed argument count; read from frozen runtime stack. */
uint32_t hle_dispatch_slot(Cpu *c, unsigned module, const char *name,
                           const uint32_t *a, unsigned nargs);
/* Implemented hle_<DLL>_<Name> is a generated plain C stdcall wrapper. It reads arguments
   as uint32_t from ESP+4, calls a handler, writes EAX and pops. Do not access raw stack
   pointers from SDL/host functions. Block away from guest lock only for waiting:
   hle_block_enter(); await host; hle_block_leave(); Then resume guest.
   hle_guest_alloc/useful helper guest memory are in window >=0x10000, use wr*/rd*.
   Host callback uses hle_callback(c, guest_fn, argc, local vector[argc]); runtime guest_call.
   COM vtables contain registered HLE guest addresses, objects and temporary buffers are
   committed via runtime and data is numeric. Refcount/lifetime remain owner-controlled.
   Example: */
void hle_handler(Cpu *c) { uint32_t sp = c->gpr[4], a0 = rd32(sp + 4);
    uint32_t r = my_api(c, a0); /* no guest data passed as host pointer */
    hle_ret(c, r, 1); }
```
