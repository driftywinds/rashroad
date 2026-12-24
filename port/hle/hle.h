/* HLE module contract, FROZEN. Portable C11 (x64 development, arm64 with SDL3/platform).
 * Guest values are 32-bit; host pointers never enter g_mem. The guest libc and ABI helpers
 * come from frozen cpu.h/mem.h/dispatch.h/guest.h. No host assembly is allowed.
 * Imports: generated void hle_<dll>_<Name>(Cpu*) reads guest stdcall args and invokes a
 * fixed-arity C handler. A caller returns its result after using hle_arg on ESP+4; hle_ret
 * writes EAX, records the popped return address in c->eip and adds 4+4*nargs to ESP once.
 * Never return a default on unimplemented: log and hle_missing. No direct system API calls.
 * COM: generated method entries are x86 __stdcall (this = ESP+4; the callee pops this and
 * all args, no args in registers) with regs in Cpu. Vtable slots hold their registered HLE
 * target addresses. Refcount and object
 * storage belong to the module; guest objects/vtables are committed static address windows.
 * Blocking low-level waits: hle_wait_begin() releases global guest lock, hle_wait_end()
 * reacquires. guest_call/guest thread callbacks happen ONLY while lock is held. */
#ifndef RR_HLE_H
#define RR_HLE_H
#include "cpu.h"
#include "mem.h"
#include "dispatch.h"
#include "guest.h"
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif
void hle_log(const char *fmt,...);
_Noreturn void hle_abort(const char *fmt,...);
_Noreturn void hle_missing(const char *dll,const char *name,const uint32_t *args,unsigned nargs);
static inline uint32_t hle_arg(Cpu*c,unsigned i){return rd32(c->gpr[4]+4u+4u*i);}
static inline void hle_ret(Cpu*c,uint32_t ofs_or_value,unsigned nargs){
    uint32_t sp=c->gpr[4];
    c->gpr[0]=ofs_or_value;
    c->eip=rd32(sp);
    c->gpr[4]=sp+4u+4u*nargs;
}
void hle_wait_begin(void); void hle_wait_end(void);
uint32_t hle_callback(Cpu*c,uint32_t guest_fn,int argc,const uint32_t *argv);
uint64_t hle_mono_ns(void); uint32_t hle_mono_ms(void); uint32_t hle_now_ms(void);
void hle_clock_freeze(int on); /* the clock above stands still, then goes on where it stopped */
void hle_options_hold(void);   /* options_hold.c: in a race, returns when the port's options panel is closed */
void hle_sleep_blocking(uint32_t ms);
/* Value handles are numeric opaque indices, never dereferenced by guest. Owners manage
 * native lifetimes in host tables; value 0 means allocation failure. */
uint32_t hle_handle_add(int kind,void *host_object);
void *hle_handle_get(uint32_t id,int kind);
void hle_handle_remove(uint32_t id,int kind);
void hle_handle_reset(void);
/* Guest allocator: returns a guest mapped/committed address; host may not retain it as a C ptr. */
uint32_t hle_guest_alloc(size_t bytes); void hle_guest_free(uint32_t guest_ptr);
/* Read-only asset path resolution and per-user preferences path (host-only strings). */
int hle_resolve_artifact(const char*relative,char*host_out,size_t cap);
const char *hle_preferences_dir(void);
/* COM method addresses are module-owned; reserve prefixes from lead to avoid intersections. */
#define HLE_DDRAW_SLOT_BASE 0u
#define HLE_DSOUND_SLOT_BASE 64u
#define HLE_MF_SLOT_BASE 128u
#define HLE_OTHER_SLOT_BASE 192u
#define HLE_METHOD_ENTRY(base,slot) (0xF1000000u+4u*((uint32_t)(base)+(uint32_t)(slot)))
/* WndProc/event callbacks use HLE callback helper only after checking target is registered. */
#ifdef __cplusplus
}
#endif
#endif
