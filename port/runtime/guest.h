#ifndef RR_GUEST_H
#define RR_GUEST_H
#include "cpu.h"
#ifdef __cplusplus
extern "C" {
#endif
/* Host -> guest call on the current guest stack below ESP. It pushes a sentinel return
   address, calls the function, verifies RET reached that sentinel and restores ESP/state.
   Returns EAX. */
uint32_t guest_call(Cpu *c, uint32_t addr, int argc, const uint32_t *argv);
/* Legacy alias for guest_call; retaddr is ignored because RET is never dispatched. */
uint32_t guest_call_ret(Cpu *c, uint32_t addr, uint32_t retaddr, int argc, const uint32_t *argv);
/* ---- Threads. One global guest lock; held while guest code runs, released in blocking HLE. ---- */
Cpu *rr_cpu_new(void);                 /* zeroed Cpu with its own committed TEB */
void rr_cpu_free(Cpu *c);
/* Allocate a committed guest stack in 0x10000000-0x1C000000 and install its bounds in
   the Cpu and TEB. rr_run/guest_thread_start use this allocator; HLE thread creation
   should use it too. Returns 0 on success. */
int rr_guest_stack_alloc(uint32_t size, uint32_t *low, uint32_t *high);
void rr_cpu_set_stack(Cpu *c, uint32_t low, uint32_t high);
void rr_lock(void);
void rr_unlock(void);
/* Blocking HLE calls: release the guest lock, run wait, reacquire. */
void rr_enter_blocking(void);
void rr_leave_blocking(void);
/* Guest thread: entry is a raw guest function address called as fn(void); esp = initial stack
   pointer (0 => runtime picks a stack from the guest stack pool). The function RETs to
   ExitThread: after it returns, the thread logs and aborts (M1 has no ExitThread HLE yet). */
typedef struct RrThread RrThread;
RrThread *guest_thread_start(uint32_t entry, uint32_t param, uint32_t stack_size /*0=default*/);
void guest_thread_join(RrThread *t);   /* waits for exit, frees handle */
void rr_run(uint32_t entry);           /* run guest entry point on the calling host thread */
extern RR_THREAD_LOCAL Cpu *g_cpu;     /* thread's current Cpu (also set by runtime) */
#ifdef __cplusplus
}
#endif
#endif
