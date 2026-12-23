/* Small host thread/mutex/condition layer for HLE timer threads (owner audio2).
 * Windows uses Win32 primitives, Android/Linux uses pthreads. No SDL dependency so timer
 * code can be linked with or without the audio/video backend. HLE code never calls these
 * directly; winmm_timer.c is the only user and guest_call always runs under the guest lock. */
#ifndef RR_PLATFORM_THREAD_H
#define RR_PLATFORM_THREAD_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct RrMutex RrMutex;
typedef struct RrCond RrCond;
typedef struct RrThread RrThread;
typedef int (*RrThreadFn)(void *arg);

RrMutex *rr_mutex_create(void);
void rr_mutex_destroy(RrMutex *m);
void rr_mutex_lock(RrMutex *m);
void rr_mutex_unlock(RrMutex *m);
RrCond *rr_cond_create(void);
void rr_cond_destroy(RrCond *c);
void rr_cond_wait(RrCond *c, RrMutex *m);
int rr_cond_wait_until_ns(RrCond *c, RrMutex *m, uint64_t deadline_ns);
void rr_cond_signal(RrCond *c);
void rr_cond_broadcast(RrCond *c);
/* Monotonic clock used for absolute condition deadlines. */
uint64_t rr_platform_mono_ns(void);
RrThread *rr_thread_start(RrThreadFn fn, void *arg, const char *name);
void rr_thread_join(RrThread *t);
void rr_thread_detach(RrThread *t);
#ifdef __cplusplus
}
#endif
#endif
