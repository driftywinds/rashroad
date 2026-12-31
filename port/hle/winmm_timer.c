/* WINMM multimedia timers (owner audio2). One host timer thread calls guest time-proc
 * functions with the global guest lock held. No host callback ABI leaks into guest code. */
#include "hle.h"
#include "api.h"
#include "winmm_timer.h"
#include "net_log.h"
#include "../platform/thread.h"
#include "../runtime/dispatch.h"
#include <string.h>

#define RR_TIMER_MAX 64u
#define RR_TIMER_NOERROR 0u
#define RR_TIMER_NOCANDO 97u

typedef struct RrTimer {
    uint32_t used;
    uint32_t periodic;
    uint32_t id;
    uint32_t callback;
    uint32_t user;
    uint32_t delay_ms;
    uint32_t resolution_ms;
    uint32_t flags;
    uint64_t next_ns;
    uint64_t interval_ns;
    uint64_t armed_ns;
} RrTimer;

static RrTimer g_timers[RR_TIMER_MAX];
static RrMutex *g_mutex;
static RrCond *g_cond;
static RrThread *g_thread;
static uint32_t g_next_id = 1;
static uint32_t g_stop;
static int g_paused;
static uint64_t g_pause_start_ns;
static uint32_t g_period_count;
static uint32_t g_period_ms;

static int timer_init(void)
{
    if (g_mutex && g_cond) {
        return 1;
    }
    g_mutex = rr_mutex_create();
    g_cond = rr_cond_create();
    if (!g_mutex || !g_cond) {
        hle_abort("winmm timer: cannot create host synchronisation objects");
    }
    return 1;
}

static uint64_t timer_now_ns(void)
{
    /* The scheduling clock and the guest-visible millisecond clock both derive from the
     * same monotonic clock in normal builds. Tests supply both helpers. */
    return hle_mono_ns();
}

uint32_t rr_winmm_time_get_time(void)
{
    return (uint32_t)(timer_now_ns() / 1000000ull);
}

uint32_t rr_winmm_time_begin_period(uint32_t ms)
{
    if (ms == 0) {
        return 0;
    }
    g_period_count++;
    if (!g_period_ms || ms < g_period_ms) {
        g_period_ms = ms;
    }
    return RR_TIMER_NOERROR;
}

uint32_t rr_winmm_time_end_period(uint32_t ms)
{
    if (g_period_count && g_period_ms == ms) {
        g_period_count--;
        if (!g_period_count) {
            g_period_ms = 0;
        }
    }
    return RR_TIMER_NOERROR;
}

static int timer_find_by_id(uint32_t id)
{
    unsigned i;
    for (i = 0; i < RR_TIMER_MAX; i++) {
        if (g_timers[i].used && g_timers[i].id == id) {
            return (int)i;
        }
    }
    return -1;
}

static int timer_find_due(uint64_t now_ns)
{
    unsigned i;
    int best = -1;
    uint64_t best_ns = 0;
    for (i = 0; i < RR_TIMER_MAX; i++) {
        if (!g_timers[i].used) {
            continue;
        }
        if (best < 0 || g_timers[i].next_ns < best_ns) {
            best = (int)i;
            best_ns = g_timers[i].next_ns;
        }
    }
    if (best >= 0 && best_ns <= now_ns) {
        return best;
    }
    return -1;
}

static int timer_earliest(uint64_t *next_ns)
{
    unsigned i;
    int best = -1;
    uint64_t best_ns = 0;
    for (i = 0; i < RR_TIMER_MAX; i++) {
        if (!g_timers[i].used) {
            continue;
        }
        if (best < 0 || g_timers[i].next_ns < best_ns) {
            best = (int)i;
            best_ns = g_timers[i].next_ns;
        }
    }
    if (best >= 0 && next_ns) {
        *next_ns = best_ns;
    }
    return best;
}

static uint32_t g_due_id; /* taken by the timer thread, callback not started yet; 0 = none or killed */

/* Takes the next due event out of the table. Periodic events are re-armed for the next
 * period relative to their scheduled deadline, so late callbacks do not drift or pile up. */
static int timer_take_due(uint64_t now_ns, RrTimer *job)
{
    int i = timer_find_due(now_ns);
    if (i < 0) {
        return 0;
    }
    *job = g_timers[i];
    g_due_id = job->id;
    if (g_timers[i].periodic) {
        uint64_t next = g_timers[i].next_ns + g_timers[i].interval_ns;
        while (next <= now_ns) {
            next += g_timers[i].interval_ns;
        }
        g_timers[i].next_ns = next;
        g_timers[i].armed_ns = now_ns;
    } else {
        memset(&g_timers[i], 0, sizeof(g_timers[i]));
    }
    return 1;
}

/* The callback Cpu needs its own committed guest stack (and TEB from rr_cpu_new) before
 * guest_call can push the five timer-proc arguments. guest_call restores gpr[4] after
 * every call, so one stack area per timer thread is enough. */
static Cpu *timer_new_callback_cpu(void)
{
    Cpu *cpu = rr_cpu_new();
    uint32_t low = 0;
    uint32_t high = 0;
    if (!cpu) {
        hle_abort("winmm timer: cannot allocate callback Cpu");
    }
    if (rr_guest_stack_alloc(0x40000u, &low, &high) != 0) {
        hle_abort("winmm timer: cannot allocate guest stack");
    }
    rr_cpu_set_stack(cpu, low, high);
    cpu->gpr[4] = (high - 0x100u) & ~15u;
    cpu->start_esp = cpu->gpr[4];
    return cpu;
}

__attribute__((weak)) void rr_net_log_timer(uint32_t callback, uint64_t wait_ns, uint64_t run_ns)
{
    (void)callback, (void)wait_ns, (void)run_ns;
}

static int timer_thread_main(void *arg)
{
    Cpu *cpu;
    RrTimer job;
    uint32_t args[5];
    uint64_t queued, begun;
    (void)arg;
    cpu = timer_new_callback_cpu();
    g_cpu = cpu;
    for (;;) {
        int have;
        uint32_t stop;
        rr_mutex_lock(g_mutex);
        stop = g_stop;
        if (!stop && g_paused) {
            have = 0;
            rr_cond_wait(g_cond, g_mutex);
        } else if (!stop) {
            if (timer_find_due(timer_now_ns()) >= 0) {
                have = timer_take_due(timer_now_ns(), &job);
            } else {
                uint64_t next_ns = 0;
                have = 0;
                if (timer_earliest(&next_ns) >= 0) {
                    /* The game's clock is behind the host's once it has been frozen. */
                    uint64_t now_ns = timer_now_ns();
                    rr_cond_wait_until_ns(g_cond, g_mutex,
                                          rr_platform_mono_ns() + (next_ns > now_ns ? next_ns - now_ns : 0u));
                } else {
                    rr_cond_wait(g_cond, g_mutex);
                }
            }
        } else {
            have = 0;
        }
        rr_mutex_unlock(g_mutex);
        if (stop) {
            break;
        }
        if (!have || g_paused) {
            continue;
        }
        args[0] = job.id;
        args[1] = 0;
        args[2] = job.user;
        args[3] = 0;
        args[4] = 0;
        queued = rr_platform_mono_ns();
        rr_lock();
        begun = rr_platform_mono_ns();
        /* The game may have killed the timer and freed what the callback uses while we waited. */
        rr_mutex_lock(g_mutex);
        have = g_due_id == job.id;
        g_due_id = 0;
        rr_mutex_unlock(g_mutex);
        if (have) {
            rr_lock_timer(1);
            hle_callback(cpu, job.callback, 5, args);
            rr_lock_timer(0);
            rr_net_log_timer(job.callback, begun - queued, rr_platform_mono_ns() - begun);
        }
        rr_unlock();
    }
    rr_cpu_free(cpu);
    return 0;
}

static int timer_ensure_thread(void)
{
    timer_init();
    if (g_thread) {
        return 1;
    }
    g_stop = 0;
    g_thread = rr_thread_start(timer_thread_main, NULL, "rr-mmtimer");
    if (!g_thread) {
        return 0;
    }
    return 1;
}

uint32_t rr_winmm_time_set_event(uint32_t delay_ms, uint32_t resolution_ms, uint32_t callback,
                                  uint32_t user, uint32_t flags)
{
    unsigned i;
    uint32_t event_flags = flags & 1u;
    RrTimer *t;
    uint64_t now;
    if (flags & ~0x1u) {
        hle_abort("timeSetEvent: unsupported flags %08x (delay %u, callback %08x, user %08x)",
                  (unsigned)flags, (unsigned)delay_ms, (unsigned)callback, (unsigned)user);
    }
    if (!callback) {
        hle_log("timeSetEvent: NULL callback (delay %u, flags %08x)", (unsigned)delay_ms,
                (unsigned)flags);
        return 0;
    }
    if ((event_flags & 1u) && delay_ms == 0) {
        hle_log("timeSetEvent: periodic timer with zero delay");
        return 0;
    }
    timer_init();
    if (!timer_ensure_thread()) {
        hle_log("timeSetEvent: cannot start timer thread");
        return 0;
    }
    rr_mutex_lock(g_mutex);
    for (i = 0; i < RR_TIMER_MAX; i++) {
        if (!g_timers[i].used) {
            break;
        }
    }
    if (i == RR_TIMER_MAX) {
        rr_mutex_unlock(g_mutex);
        hle_log("timeSetEvent: no free timer slots");
        return 0;
    }
    t = &g_timers[i];
    memset(t, 0, sizeof(*t));
    t->used = 1;
    t->periodic = (event_flags & 1u) ? 1u : 0u;
    t->callback = callback;
    t->user = user;
    t->delay_ms = delay_ms;
    t->resolution_ms = resolution_ms;
    t->flags = flags;
    t->interval_ns = (uint64_t)delay_ms * 1000000ull;
    if (!t->interval_ns) {
        t->interval_ns = 1;
    }
    now = timer_now_ns();
    t->next_ns = now + t->interval_ns;
    t->armed_ns = now;
    t->id = g_next_id++;
    if (!g_next_id) {
        g_next_id = 1;
    }
    {
        uint32_t id = t->id;
        rr_cond_broadcast(g_cond);
        rr_mutex_unlock(g_mutex);
        return id;
    }
}

uint32_t rr_winmm_time_kill_event(uint32_t event_id)
{
    int i;
    if (!g_mutex) {
        return RR_TIMER_NOCANDO;
    }
    rr_mutex_lock(g_mutex);
    i = timer_find_by_id(event_id);
    if (g_due_id == event_id) {
        g_due_id = 0;
    }
    if (i >= 0) {
        memset(&g_timers[i], 0, sizeof(g_timers[i]));
    }
    rr_mutex_unlock(g_mutex);
    return i >= 0 ? RR_TIMER_NOERROR : RR_TIMER_NOCANDO;
}

void rr_winmm_timer_set_paused(int paused)
{
    int want = paused ? 1 : 0;
    unsigned i;
    uint64_t now;
    if (want == g_paused) {
        return;
    }
    if (!g_mutex) {
        g_paused = want;
        if (want) {
            g_pause_start_ns = timer_now_ns();
        }
        return;
    }
    now = timer_now_ns();
    rr_mutex_lock(g_mutex);
    if (want) {
        g_paused = 1;
        g_pause_start_ns = now;
    } else {
        uint64_t delta = now - g_pause_start_ns;
        for (i = 0; i < RR_TIMER_MAX; i++) {
            if (g_timers[i].used && g_timers[i].armed_ns < g_pause_start_ns) {
                g_timers[i].next_ns += delta;
            }
        }
        g_paused = 0;
        rr_cond_broadcast(g_cond);
    }
    rr_mutex_unlock(g_mutex);
}

void rr_winmm_timer_pump(void)
{
    if (g_thread) {
        return;
    }
}

void rr_winmm_timer_reset(void)
{
    if (!g_mutex) {
        return;
    }
    rr_mutex_lock(g_mutex);
    memset(g_timers, 0, sizeof(g_timers));
    g_stop = 1;
    if (g_cond) {
        rr_cond_broadcast(g_cond);
    }
    rr_mutex_unlock(g_mutex);
    if (g_thread) {
        rr_thread_join(g_thread);
        g_thread = NULL;
    }
    rr_cond_destroy(g_cond);
    g_cond = NULL;
    rr_mutex_destroy(g_mutex);
    g_mutex = NULL;
    g_stop = 0;
    g_paused = 0;
    g_next_id = 1;
}

void hle_winmm_timeSetEvent(Cpu *c)
{
    uint32_t id = rr_winmm_time_set_event(hle_arg(c, 0), hle_arg(c, 1), hle_arg(c, 2),
                                          hle_arg(c, 3), hle_arg(c, 4));
    hle_ret(c, id, 5);
}

void hle_winmm_timeKillEvent(Cpu *c)
{
    uint32_t result = rr_winmm_time_kill_event(hle_arg(c, 0));
    hle_ret(c, result, 1);
}
