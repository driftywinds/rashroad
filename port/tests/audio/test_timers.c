/* Step 2 timer tests: WINMM timeSetEvent/timeKillEvent through dispatch() with a guest
 * stack frame, one host timer thread, callback arguments, periodic/one-shot/kill ordering,
 * timeGetTime and period bookkeeping. The callback hook stands in for guest code. */
#include "support.h"
#include "../../hle/winmm_timer.h"
#include <stdio.h>
#include <string.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#else
#include <unistd.h>
#include <pthread.h>
#endif

#define FN_TIME_SET 0xF0010000u
#define FN_TIME_KILL 0xF0010004u

typedef struct CbRec {
    uint32_t fn, id, msg, user, w1, w2;
    uint64_t ns;
} CbRec;

static CbRec g_rec[512];
static volatile long g_count;
static volatile long g_other_thread;
static volatile long g_bad_cpu;
static uint32_t g_main_thread;

static uint32_t thread_id(void)
{
#ifdef _WIN32
    return (uint32_t)GetCurrentThreadId();
#else
    return (uint32_t)(uintptr_t)pthread_self();
#endif
}

static void sleep_ms(unsigned ms)
{
#ifdef _WIN32
    Sleep(ms);
#else
    usleep(ms * 1000u);
#endif
}

static uint32_t timer_hook(Cpu *c, uint32_t fn, int argc, const uint32_t *argv)
{
    long idx;
    (void)argc;
    /* The timer thread's Cpu must have a committed guest stack before guest_call pushes
     * the time-proc arguments (regression: fatal "guest stack pointer 00000000"). */
    if (!c || c->gpr[4] < 0x10000u ||
        (c->stack_low && c->gpr[4] <= c->stack_low) ||
        (c->stack_high && c->gpr[4] > c->stack_high)) {
        g_bad_cpu = 1;
    }
    idx = g_count;
    if ((unsigned long)idx < sizeof(g_rec) / sizeof(g_rec[0])) {
        g_rec[idx].fn = fn;
        g_rec[idx].id = argv[0];
        g_rec[idx].msg = argv[1];
        g_rec[idx].user = argv[2];
        g_rec[idx].w1 = argv[3];
        g_rec[idx].w2 = argv[4];
        g_rec[idx].ns = hle_mono_ns();
    }
    if (thread_id() != g_main_thread) {
        g_other_thread = 1;
    }
    g_count = idx + 1;
    return 0;
}

static int wait_count(long want, unsigned timeout_ms)
{
    uint64_t start = hle_mono_ns();
    while (g_count < want) {
        if ((hle_mono_ns() - start) / 1000000ull > timeout_ms) {
            return 0;
        }
        sleep_ms(2);
    }
    return 1;
}

static uint32_t set_event(uint32_t delay, uint32_t res, uint32_t cb, uint32_t user,
                          uint32_t flags)
{
    uint32_t a[5] = { delay, res, cb, user, flags };
    return vt_call5(vt_cpu(), FN_TIME_SET, a[0], a[1], a[2], a[3], a[4]);
}

static uint32_t kill_event(uint32_t id)
{
    return vt_call1(vt_cpu(), FN_TIME_KILL, id);
}

static void test_clock_and_periods(void)
{
    uint32_t t0 = rr_winmm_time_get_time();
    uint32_t t1;
    sleep_ms(40);
    t1 = rr_winmm_time_get_time();
    VT_CHECK(rr_winmm_time_begin_period(1) == 0);
    VT_CHECK(rr_winmm_time_begin_period(10) == 0);
    VT_CHECK(rr_winmm_time_end_period(10) == 0);
    VT_CHECK(rr_winmm_time_end_period(1) == 0);
    VT_CHECK(rr_winmm_time_end_period(1) == 0);
    VT_CHECK((uint32_t)(t1 - t0) >= 25u && (uint32_t)(t1 - t0) < 1000u);
}

static void test_periodic_and_kill(void)
{
    uint32_t id;
    long n;
    unsigned i;
    id = set_event(15, 1, 0x0040317Au, 0x12345678u, 1);
    VT_CHECK(id != 0);
    VT_CHECK(wait_count(5, 2000));
    VT_CHECK(g_rec[0].fn == 0x0040317Au);
    VT_CHECK(g_rec[0].id == id);
    VT_CHECK(g_rec[0].msg == 0);
    VT_CHECK(g_rec[0].user == 0x12345678u);
    VT_CHECK(g_rec[0].w1 == 0 && g_rec[0].w2 == 0);
    VT_CHECK(g_other_thread == 1);
    VT_CHECK(g_bad_cpu == 0);
    VT_CHECK(kill_event(id) == 0);
    sleep_ms(30);
    n = g_count;
    for (i = 0; i < 10 && (long)i < n; i++) {
        VT_CHECK(g_rec[i].id == id && g_rec[i].user == 0x12345678u);
    }
    sleep_ms(80);
    VT_CHECK(g_count == n);
    VT_CHECK(kill_event(id) == 97);
}

static void test_oneshot_and_order(void)
{
    long base = g_count;
    uint32_t slow;
    uint32_t fast;
    uint32_t killed;
    uint32_t id;
    slow = set_event(120, 1, 0x11111111u, 0, 0);
    fast = set_event(20, 1, 0x22222222u, 0, 0);
    killed = set_event(60, 1, 0x33333333u, 0, 0);
    VT_CHECK(slow != 0 && fast != 0 && killed != 0);
    VT_CHECK(slow != fast && fast != killed && slow != killed);
    VT_CHECK(kill_event(killed) == 0);
    VT_CHECK(wait_count(base + 2, 2000));
    VT_CHECK(g_rec[base].id == fast && g_rec[base].fn == 0x22222222u);
    VT_CHECK(g_rec[base + 1].id == slow && g_rec[base + 1].fn == 0x11111111u);
    VT_CHECK(g_rec[base + 1].ns - g_rec[base].ns >= 50000000ull);
    sleep_ms(120);
    VT_CHECK(g_count == base + 2);
    id = set_event(25, 1, 0x44444444u, 7, 0);
    VT_CHECK(id != 0);
    VT_CHECK(wait_count(base + 3, 2000));
    sleep_ms(80);
    VT_CHECK(g_count == base + 3);
    VT_CHECK(g_rec[base + 2].id == id && g_rec[base + 2].user == 7);
}

static void test_many_and_reset(void)
{
    uint32_t ids[10];
    unsigned i;
    long base;
    VT_CHECK(wait_count(g_count, 10));
    base = g_count;
    for (i = 0; i < 10; i++) {
        ids[i] = set_event(8, 1, 0x50000000u + i, i, 1);
        VT_CHECK(ids[i] != 0);
    }
    VT_CHECK(wait_count(base + 40, 3000));
    for (i = 0; i < 10; i++) {
        VT_CHECK(kill_event(ids[i]) == 0);
    }
    sleep_ms(20);
    base = g_count;
    rr_winmm_timer_reset();
    sleep_ms(50);
    VT_CHECK(g_count == base);
    VT_CHECK(set_event(20, 1, 0, 0, 0) == 0);
}

typedef struct BadFlagCtx {
    int unused;
} BadFlagCtx;

static void call_bad_flag(void *arg)
{
    BadFlagCtx *ctx = (BadFlagCtx *)arg;
    (void)ctx;
    (void)set_event(10, 1, 0x60606060u, 0, 0x10u);
}

static void test_unsupported_flag_aborts(void)
{
    BadFlagCtx ctx;
    ctx.unused = 0;
    VT_CHECK(vt_catch_abort(call_bad_flag, &ctx) == 1);
    VT_CHECK(strstr(vt_abort_msg, "unsupported flags") != NULL);
}

int main(void)
{
    Cpu *c;
    vt_runtime_init();
    c = vt_cpu();
    g_main_thread = thread_id();
    VT_CHECK(rr_register_hle(FN_TIME_SET, hle_winmm_timeSetEvent, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_TIME_KILL, hle_winmm_timeKillEvent, "WINMM") == 0);
    vt_host_callback = timer_hook;
    test_clock_and_periods();
    test_periodic_and_kill();
    test_oneshot_and_order();
    test_unsupported_flag_aborts();
    test_many_and_reset();
    printf("test_timers: %d checks, %d failures\n", vt_checks, vt_failures);
    rr_winmm_timer_reset();
    (void)c;
    return vt_failures ? 1 : 0;
}
