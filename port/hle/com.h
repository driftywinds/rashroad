/* Software COM plumbing for the Road Rash HLE (owner: video2).
 *
 * Contract (ARCHITECTURE.md 5/6, work order 1):
 *   - A COM vtable is a guest array of 32-bit HLE entry addresses in 0xF1000000...
 *   - Every entry is one unique address that dispatches through dispatch() to a ComFn.
 *   - A guest object is 16 bytes:  +0 vtable, +4 host index, +8 refcount, +12 spare.
 *   - Host pointers never appear in guest memory; host state is indexed by the host index.
 *   - COM methods are __stdcall: each handler reads `this` at ESP+4, pops it and every
 *     argument with hle_ret(), exactly like a generated WinAPI import handler.
 *
 * com_make_vtable() registers the entries on demand. It resets the runtime's sorted lookup
 * cache so vtables created after the first dispatch (DirectDrawCreate runs as guest code)
 * are still found.
 */
#ifndef RR_COM_H
#define RR_COM_H
#include "hle.h"
#ifdef __cplusplus
extern "C" {
#endif

typedef void (*ComFn)(Cpu *c);

/* Create (or reuse) a vtable. `fns[0]` is slot 0. A NULL slot obtains an entry that aborts
 * with "Interface::index" when the guest calls it; creating the vtable does not call it.
 * Returns the guest address of the vtable or 0 on bad arguments. */
uint32_t com_make_vtable(const char *iface_name, const ComFn *fns, unsigned n);

/* Allocate a guest object bound to `vtable` and the caller-owned `host_index`.
 * Refcount starts at 1. Returns the guest address; 0 on failure. */
uint32_t com_new(uint32_t vtable, uint32_t host_index);

/* The destroy callback runs when a com_new() object's refcount drops to zero (re-entrant
 * calls must keep the guest lock held). It is keyed by host_index and stays registered
 * until replaced; pass NULL to remove it. The callback must release host resources
 * associated with host_index; the COM layer recycles the guest object block itself. */
void com_set_destroy(uint32_t host_index, void (*destroy)(uint32_t host_index));

/* Generic IUnknown::AddRef and IUnknown::Release handlers for ComFn vtables. */
void com_addref(Cpu *c);
void com_release(Cpu *c);

/* Shared allocator for the 0xB0000000..0xBFFFFFFF guest window (DirectDraw surfaces,
 * DIB sections, DirectSound buffers). Blocks are 64-byte aligned, zeroed and page
 * committed. com_free() returns a block to the pool; 0 is ignored. */
uint32_t com_alloc(uint32_t bytes);
void com_free(uint32_t addr);

#ifdef __cplusplus
}
#endif
#endif
