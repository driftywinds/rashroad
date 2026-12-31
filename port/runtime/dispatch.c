/* Road Rash port runtime: function table, guest dispatch, guest lock and crash state.
 * Plain C11.  The guest lock is recursive per host thread; rr_enter_blocking releases
 * every recursion level and rr_leave_blocking reacquires exactly that many levels.
 */
#ifndef _WIN32
#ifndef _XOPEN_SOURCE
#define _XOPEN_SOURCE 700
#endif
#include <pthread.h>
#include <signal.h>
#include <unistd.h>
#include <sched.h>
#ifdef __ANDROID__
#include <dlfcn.h>
#include <ucontext.h>
#endif
#include <time.h>
#endif
#include "dispatch.h"
#include "guest.h"
#include "mem.h"
#include "profile.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <stdatomic.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
typedef CRITICAL_SECTION RrLock;
#else
typedef pthread_mutex_t RrLock;
#endif

/* ---------------------------------------------------------------- guest lock */
static RrLock g_lock;
static RR_THREAD_LOCAL int t_lock_depth;
static RR_THREAD_LOCAL int t_blocked_depth;

#ifdef _WIN32
static INIT_ONCE g_lock_once = INIT_ONCE_STATIC_INIT;
static BOOL CALLBACK lock_init_once(PINIT_ONCE once, PVOID param, PVOID *ctx)
{
    (void)once;
    (void)param;
    (void)ctx;
    InitializeCriticalSection(&g_lock);
    return TRUE;
}
#else
static pthread_once_t g_lock_once = PTHREAD_ONCE_INIT;
static void lock_init_once(void)
{
    pthread_mutexattr_t attr;
    if (pthread_mutexattr_init(&attr) != 0) {
        rr_abort("rr_lock_init: pthread_mutexattr_init failed");
    }
    if (pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE) != 0) {
        rr_abort("rr_lock_init: cannot make guest mutex recursive");
    }
    if (pthread_mutex_init(&g_lock, &attr) != 0) {
        rr_abort("rr_lock_init: pthread_mutex_init failed");
    }
    pthread_mutexattr_destroy(&attr);
}
#endif

void rr_lock_init(void)
{
#ifdef _WIN32
    if (!InitOnceExecuteOnce(&g_lock_once, lock_init_once, NULL, NULL)) {
        rr_abort("rr_lock_init: InitOnceExecuteOnce failed");
    }
#else
    if (pthread_once(&g_lock_once, lock_init_once) != 0) {
        rr_abort("rr_lock_init: pthread_once failed");
    }
#endif
}

/* Threads queued for the lock, and a counter that moves each time a thread takes it. */
static atomic_int g_lock_waiting;
static atomic_uint g_lock_taken;
static uint64_t g_slice_start; /* written by the lock holder */
static _Atomic uint32_t g_last_call; /* the import stub the lock holder called last, for the log */
static RR_THREAD_LOCAL uint32_t t_queued_behind;
/* Debug console (platform/debug_console.c): who holds the guest lock and since when. Diagnostics only. */
static _Atomic uint64_t g_owner_tid, g_owner_since_ns;
static uint64_t lock_clock_ns(void);

static uint64_t owner_tid(void)
{
#ifdef _WIN32
    return (uint64_t)GetCurrentThreadId();
#else
    return (uint64_t)(uintptr_t)pthread_self();
#endif
}

typedef struct {
    unsigned long owner;
    int recursion;
    int lock_count;
    unsigned long long held_ns;
} RrLockInfo;

void rr_lock_info(RrLockInfo *o)
{
    if (!o) {
        return;
    }
    memset(o, 0, sizeof *o);
#ifdef _WIN32
    o->lock_count = g_lock.LockCount;
    o->recursion = g_lock.RecursionCount;
    o->owner = (unsigned long)(ULONG_PTR)g_lock.OwningThread;
#endif
    if (!o->owner) {
        uint64_t t = atomic_load(&g_owner_tid);
        if (t) {
            o->owner = (unsigned long)t;
            o->recursion = 1;
        }
    }
    {
        uint64_t since = atomic_load(&g_owner_since_ns);
        if (since) {
            uint64_t now = lock_clock_ns();
            o->held_ns = now > since ? now - since : 0;
        }
    }
}

static uint64_t lock_clock_ns(void)
{
#ifdef _WIN32
    static LARGE_INTEGER f;
    LARGE_INTEGER t;
    if (!f.QuadPart) {
        QueryPerformanceFrequency(&f);
    }
    QueryPerformanceCounter(&t);
    return (uint64_t)((double)t.QuadPart * 1e9 / (double)f.QuadPart);
#else
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (uint64_t)t.tv_sec * 1000000000ull + (uint64_t)t.tv_nsec;
#endif
}

/* outer: this thread does not hold the lock yet */
static void lock_platform_enter(int outer)
{
    if (outer) {
        t_queued_behind = atomic_load(&g_owner_tid) ? atomic_load_explicit(&g_last_call, memory_order_relaxed) : 0;
        atomic_fetch_add(&g_lock_waiting, 1);
    }
#ifdef _WIN32
    EnterCriticalSection(&g_lock);
#else
    if (pthread_mutex_lock(&g_lock) != 0) {
        rr_abort("guest lock: pthread_mutex_lock failed");
    }
#endif
    if (outer) {
        atomic_fetch_sub(&g_lock_waiting, 1);
        atomic_fetch_add(&g_lock_taken, 1u);
        g_slice_start = lock_clock_ns();
        atomic_store(&g_owner_tid, owner_tid());
        atomic_store(&g_owner_since_ns, g_slice_start);
    }
}

static void lock_platform_leave(void)
{
#ifdef _WIN32
    LeaveCriticalSection(&g_lock);
#else
    if (pthread_mutex_unlock(&g_lock) != 0) {
        rr_abort("guest lock: pthread_mutex_unlock failed");
    }
#endif
}

void rr_lock(void)
{
    rr_lock_init();
    if (t_blocked_depth != 0) {
        rr_abort("guest lock: rr_lock called while this thread is blocking");
    }
    lock_platform_enter(t_lock_depth == 0);
    t_lock_depth++;
}

void rr_unlock(void)
{
    if (t_lock_depth <= 0) {
        rr_abort("guest lock: rr_unlock without matching rr_lock");
    }
    t_lock_depth--;
    if (t_lock_depth == 0) {
        atomic_store(&g_owner_tid, 0);
        atomic_store(&g_owner_since_ns, 0);
    }
    lock_platform_leave();
}

void rr_enter_blocking(void)
{
    int depth;
    int i;
    rr_lock_init();
    if (t_blocked_depth != 0) {
        rr_abort("guest lock: nested rr_enter_blocking");
    }
    depth = t_lock_depth;
    if (depth < 0) {
        rr_abort("guest lock: invalid recursive depth");
    }
    t_lock_depth = 0;
    t_blocked_depth = (depth == 0) ? -1 : depth;
    for (i = 0; i < depth; i++) {
        lock_platform_leave();
    }
    if (depth > 0) { /* fully released for the wait */
        atomic_store(&g_owner_tid, 0);
        atomic_store(&g_owner_since_ns, 0);
    }
}

void rr_leave_blocking(void)
{
    int depth;
    int i;
    depth = t_blocked_depth;
    if (depth == 0) {
        rr_abort("guest lock: rr_leave_blocking without rr_enter_blocking");
    }
    t_blocked_depth = 0;
    if (depth < 0) {
        return;
    }
    for (i = 0; i < depth; i++) {
        lock_platform_enter(i == 0);
    }
    if (depth > 0) {
        atomic_store(&g_owner_since_ns, lock_clock_ns());
        atomic_store(&g_owner_tid, owner_tid());
    }
    t_lock_depth = depth;
}

/* Preemption point, called after every Windows API call. On Windows guest threads run side by
 * side; here one global lock runs them one at a time, and the race loop never sleeps (it polls
 * the clock). Without a handover the texture loader and the timer callbacks would starve.
 * If somebody has been queued while we ran for at least 0.5 ms, let them in first, unless the
 * game is in the middle of something the others must not see (g_rr_keep_lock).
 * RR_YIELD_STRESS=1 hands over at every chance, to find such places. */
int (*g_rr_keep_lock)(Cpu *c);

/* Multimedia timer callbacks go ahead of the main thread on Windows and are short, so they keep the
 * lock. The network one reads packets until none is left: with a handover to a main thread that then
 * takes longer than the packets are apart, it never got to its end, and a host never answered. */
#define TIMER_KEEP_NS 50000000ull
static RR_THREAD_LOCAL int t_in_timer;
static RR_THREAD_LOCAL uint64_t t_timer_start;
static RR_THREAD_LOCAL unsigned t_timer_serial;
static RR_THREAD_LOCAL RrLockStats t_stats;

void rr_lock_timer(int on)
{
    t_in_timer = on;
    if (on) {
        memset(&t_stats, 0, sizeof t_stats);
        t_stats.owner_call = t_queued_behind;
        t_timer_start = lock_clock_ns();
        t_timer_serial++;
    }
}

uint64_t rr_lock_timer_age(unsigned *serial)
{
    *serial = t_timer_serial;
    return t_in_timer ? lock_clock_ns() - t_timer_start : 0;
}

void rr_lock_timer_cut(void)
{
    t_stats.cut = 1;
}

void rr_lock_timer_stats(RrLockStats *out)
{
    *out = t_stats;
}

static void lock_yield(Cpu *c)
{
    static int stress = -1;
    unsigned seen;
    uint64_t start;
    int depth = t_lock_depth;
    int i;
    if (depth <= 0 || t_blocked_depth != 0 || atomic_load(&g_lock_waiting) <= 0) {
        return;
    }
    if (stress < 0) {
        stress = getenv("RR_YIELD_STRESS") != NULL;
    }
    start = lock_clock_ns();
    if (t_in_timer ? start - g_slice_start < TIMER_KEEP_NS : !stress && start - g_slice_start < 500000u) {
        return;
    }
    if (g_rr_keep_lock && g_rr_keep_lock(c)) {
        return;
    }
    seen = atomic_load(&g_lock_taken);
    t_lock_depth = 0;
    for (i = 0; i < depth; i++) {
        lock_platform_leave();
    }
    while (atomic_load(&g_lock_taken) == seen && atomic_load(&g_lock_waiting) > 0 &&
           lock_clock_ns() - start < 5000000u) {
#ifdef _WIN32
        SwitchToThread();
#else
        sched_yield();
#endif
    }
    for (i = 0; i < depth; i++) {
        lock_platform_enter(i == 0);
    }
    atomic_store(&g_owner_since_ns, lock_clock_ns());
    atomic_store(&g_owner_tid, owner_tid());
    t_lock_depth = depth;
    if (t_in_timer) {
        t_stats.handovers++;
        t_stats.handover_ns += lock_clock_ns() - start;
    }
}

/* ------------------------------------------------------------ crash diagnostics */
static uint32_t g_call_site[32];
static uint32_t g_call_target[32];
static uint32_t g_call_count;
static RR_THREAD_LOCAL uint32_t t_last_call_site;

void (*g_rr_call_hook)(uint32_t target);

void rr_trace_call(uint32_t site, uint32_t target)
{
    static int verbose = -1;
    static int target_filter = -2;
    static uint32_t target_addr;
    uint32_t slot = g_call_count & 31u;
    if (verbose < 0) {
        const char *env = getenv("RR_TRACE_CALL");
        verbose = (env && *env == '1') ? 1 : 0;
    }
    if (target_filter == -2) {
        const char *env = getenv("RR_TRACE_TARGET");
        target_filter = -1;
        if (env && *env) {
            target_addr = (uint32_t)strtoul(env, NULL, 16);
            target_filter = 1;
        }
    }
    /* RR_TRACE_FROM=<addr>: trace the RR_TRACE_LIMIT (default 300) calls after its first call. */
    {
        static int from_state = -1;
        static uint32_t from_addr;
        static long left; static long skip;
        if (from_state < 0) {
            const char *env = getenv("RR_TRACE_FROM");
            const char *lim = getenv("RR_TRACE_LIMIT");
            from_state = env ? 1 : 0;
            from_addr = env ? (uint32_t)strtoul(env, NULL, 16) : 0u;
            left = lim ? atol(lim) : 300;
            skip = getenv("RR_TRACE_SKIP") ? atol(getenv("RR_TRACE_SKIP")) : 0;
        }
        if (from_state == 1 && target == from_addr && skip-- <= 0) {
            from_state = 2;
        }
        if (from_state == 2 && left-- > 0) {
            fprintf(stderr, "[rr-from] %08x -> %08x\n", (unsigned)site, (unsigned)target);
        }
    }
    if (verbose || (target_filter == 1 && target == target_addr)) {
        fprintf(stderr, "[rr-call] %08x -> %08x\n", (unsigned)site,
                (unsigned)target);
        fflush(stderr);
    }
    g_call_site[slot] = site;
    g_call_target[slot] = target;
    g_call_count++;
    t_last_call_site = site;
    if (target - 0x430000u < 0x40000u && g_rr_call_hook) {
        g_rr_call_hook(target);
    }
}

void rr_watch_hit(uint32_t addr)
{
    static int enabled = -1;
    static uint32_t seen[32];
    static unsigned nseen;
    unsigned i;
    if (enabled < 0) {
        const char *env = getenv("RR_TRACE_WATCH");
        enabled = (env && *env == '1') ? 1 : 0;
    }
    if (!enabled) {
        return;
    }
    for (i = 0; i < nseen; i++) {
        if (seen[i] == addr) {
            return;
        }
    }
    if (nseen < sizeof seen / sizeof seen[0]) {
        seen[nseen++] = addr;
        fprintf(stderr, "[rr-watch] hit %08x\n", (unsigned)addr);
        fflush(stderr);
    }
}

static void dump_guest(FILE *out)
{
    Cpu *c = g_cpu;
    if (!c) {
        fprintf(out, "[rr] guest registers: no active Cpu\n");
        return;
    }
    fprintf(out, "[rr] guest eip %08x eflags %08x esp %08x ebp %08x fs %08x\n",
            (unsigned)c->eip, (unsigned)c->eflags, (unsigned)c->gpr[4],
            (unsigned)c->gpr[5], (unsigned)c->fs_base);
    fprintf(out, "[rr] guest eax %08x ebx %08x ecx %08x edx %08x esi %08x edi %08x\n",
            (unsigned)c->gpr[0], (unsigned)c->gpr[3], (unsigned)c->gpr[1],
            (unsigned)c->gpr[2], (unsigned)c->gpr[6], (unsigned)c->gpr[7]);
}

static void dump_last_calls(FILE *out)
{
    uint32_t n = g_call_count < 32u ? g_call_count : 32u;
    uint32_t i;
    fprintf(out, "[rr] last %u guest calls (newest first):\n", (unsigned)n);
    for (i = 0; i < n; i++) {
        uint32_t slot = (g_call_count - 1u - i) & 31u;
        fprintf(out, "[rr]   call %08x -> %08x\n",
                (unsigned)g_call_site[slot], (unsigned)g_call_target[slot]);
    }
}

static void dump_state(FILE *out)
{
    dump_guest(out);
    dump_last_calls(out);
}

void rr_abort(const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    fprintf(stderr, "[rr] fatal: ");
    vfprintf(stderr, fmt, ap);
    fprintf(stderr, "\n");
    va_end(ap);
    fflush(stdout);
    dump_state(stderr);
#ifdef RR_PROFILE
    rr_prof_dump();
#endif
    fflush(stderr);
    abort();
}

/* --------------------------------------------------------------- function table */
typedef struct {
    uint32_t addr;
    RrFn fn;
    const char *variant;
} Entry;

static Entry *g_funcs;
static size_t g_nfuncs;
static size_t g_capfuncs;
static Entry *g_hle;
static size_t g_nhle;
static size_t g_caphle;
static int g_sorted;
static int g_registration_started;
extern void rr_dispatch_register_all(void);

#define RR_TEXT_LO 0x00401000u
#define RR_TEXT_HI 0x00503000u
#ifndef RR_BASELINE
static RrFn g_text_direct[RR_TEXT_HI - RR_TEXT_LO];
#endif

static int entry_less(const void *a, const void *b)
{
    uint32_t x = ((const Entry *)a)->addr;
    uint32_t y = ((const Entry *)b)->addr;
    return x < y ? -1 : (x > y ? 1 : 0);
}

static int entry_exists(const Entry *tab, size_t n, uint32_t addr)
{
    size_t i;
    for (i = 0; i < n; i++) {
        if (tab[i].addr == addr) {
            return 1;
        }
    }
    return 0;
}

static Entry *find_entry(Entry *tab, size_t n, uint32_t addr)
{
    size_t lo = 0;
    size_t hi = n;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2u;
        if (tab[mid].addr < addr) {
            lo = mid + 1u;
        } else {
            hi = mid;
        }
    }
    if (lo < n && tab[lo].addr == addr) {
        return &tab[lo];
    }
    return NULL;
}

int rr_register(uint32_t addr, RrFn fn)
{
    if (addr < 0x10000u || !fn) {
        return -1;
    }
    if (entry_exists(g_funcs, g_nfuncs, addr)) {
        return -1;
    }
    if (g_nfuncs == g_capfuncs) {
        size_t cap = g_capfuncs ? g_capfuncs * 2u : 1024u;
        Entry *p = (Entry *)realloc(g_funcs, cap * sizeof(Entry));
        if (!p) {
            rr_abort("rr_register: out of memory");
        }
        g_funcs = p;
        g_capfuncs = cap;
    }
    g_funcs[g_nfuncs].addr = addr;
    g_funcs[g_nfuncs].fn = fn;
    g_funcs[g_nfuncs].variant = NULL;
    g_nfuncs++;
    g_sorted = 0;
    return 0;
}

int rr_register_hle(uint32_t addr, RrFn fn, const char *variant)
{
    if (addr < 0xF0000000u || !fn) {
        return -1;
    }
    if (entry_exists(g_hle, g_nhle, addr)) {
        return -1;
    }
    if (g_nhle == g_caphle) {
        size_t cap = g_caphle ? g_caphle * 2u : 512u;
        Entry *p = (Entry *)realloc(g_hle, cap * sizeof(Entry));
        if (!p) {
            rr_abort("rr_register_hle: out of memory");
        }
        g_hle = p;
        g_caphle = cap;
    }
    g_hle[g_nhle].addr = addr;
    g_hle[g_nhle].fn = fn;
    g_hle[g_nhle].variant = variant;
    g_nhle++;
    g_sorted = 0;
    return 0;
}

void rr_dispatch_finalize(void)
{
    if (g_sorted) {
        return;
    }
    if (g_nfuncs > 1u) {
        qsort(g_funcs, g_nfuncs, sizeof(Entry), entry_less);
    }
    if (g_nhle > 1u) {
        qsort(g_hle, g_nhle, sizeof(Entry), entry_less);
    }
#ifndef RR_BASELINE
    {
        size_t i;
        for (i = 0; i < g_nfuncs; i++) {
            uint32_t a = g_funcs[i].addr;
            if (a >= RR_TEXT_LO && a < RR_TEXT_HI) {
                g_text_direct[a - RR_TEXT_LO] = g_funcs[i].fn;
            }
        }
    }
#endif
    g_sorted = 1;
}

void rr_dispatch_reset(void)
{
    g_sorted = 0;
}

static void ensure_registered(void)
{
    if (!g_registration_started) {
        g_registration_started = 1;
        rr_dispatch_register_all();
    }
    if (!g_sorted) {
        rr_dispatch_finalize();
    }
}

RrFn rr_lookup(uint32_t addr)
{
    Entry *e;
#ifdef RR_PROFILE
    uint64_t prof_start = rr_prof_now();
#endif
    if (!g_sorted) {
        ensure_registered();
    }
#ifndef RR_BASELINE
    if (addr >= RR_TEXT_LO && addr < RR_TEXT_HI) {
        RrFn fn = g_text_direct[addr - RR_TEXT_LO];
#ifdef RR_PROFILE
        rr_prof_add(RR_PROF_LOOKUP, rr_prof_now() - prof_start);
#endif
        return fn;
    }
#endif
    e = find_entry(g_funcs, g_nfuncs, addr);
    if (e) {
#ifdef RR_PROFILE
        rr_prof_add(RR_PROF_LOOKUP, rr_prof_now() - prof_start);
#endif
        return e->fn;
    }
    if (addr >= 0xF0000000u) {
        e = find_entry(g_hle, g_nhle, addr);
        if (e) {
#ifdef RR_PROFILE
            rr_prof_add(RR_PROF_LOOKUP, rr_prof_now() - prof_start);
#endif
            return e->fn;
        }
    }
#ifdef RR_PROFILE
    rr_prof_add(RR_PROF_LOOKUP, rr_prof_now() - prof_start);
#endif
    return NULL;
}

#ifndef NDEBUG
void rr_check_return(Cpu *c, uint32_t expected)
{
    static uint32_t watch_sites[16];
    static unsigned nwatch;
    static int watch_ready;
    unsigned i;
    if (!watch_ready) {
        const char *env = getenv("RR_TRACE_RETURN_SITES");
        const char *p = env;
        watch_ready = 1;
        while (p && *p && nwatch < sizeof watch_sites / sizeof watch_sites[0]) {
            char *end = NULL;
            unsigned long value = strtoul(p, &end, 16);
            if (end == p) {
                break;
            }
            watch_sites[nwatch++] = (uint32_t)value;
            p = (*end == ',') ? end + 1 : end;
        }
    }
    if (!c || c->eip != expected) {
        rr_abort("call/return mismatch: expected return %08x, RET set eip %08x",
                 (unsigned)expected, (unsigned)(c ? c->eip : 0u));
    }
    for (i = 0; i < nwatch; i++) {
        if (watch_sites[i] == expected) {
            fprintf(stderr, "[rr-ret] site %08x eax %08x\n",
                    (unsigned)expected, (unsigned)c->gpr[0]);
            fflush(stderr);
            break;
        }
    }
}
#endif

void dispatch(Cpu *c, uint32_t addr)
{
    static int verbose = -1;
    static unsigned long ndisp;
    RrFn fn;
    if (verbose < 0) {
        const char *env = getenv("RR_TRACE");
        verbose = (env && *env == '1') ? 1 : 0;
    }
    fn = rr_lookup(addr);
    if (!fn) {
        fprintf(stderr, "[rr] unresolved dispatch: caller %08x site %08x target %08x esp %08x\n",
                (unsigned)(c ? c->eip : 0u), (unsigned)t_last_call_site,
                (unsigned)addr, (unsigned)(c ? c->gpr[4] : 0u));
        rr_abort("unresolved dispatch target %08x", (unsigned)addr);
    }
    if (verbose && ndisp < 2000u) {
        fprintf(stderr, "[rr-dispatch] %08x -> %08x esp %08x eax %08x\n",
                (unsigned)c->eip, (unsigned)addr, (unsigned)c->gpr[4],
                (unsigned)c->gpr[0]);
    }
    ndisp++;
    c->eip = addr;
    if (addr >= 0xf0000000u) {
        uint64_t start = t_in_timer ? lock_clock_ns() : 0;
        atomic_store_explicit(&g_last_call, addr, memory_order_relaxed);
        fn(c);
        if (start) {
            uint64_t took = lock_clock_ns() - start;
            t_stats.calls++;
            if (took > t_stats.slowest_ns) {
                t_stats.slowest_ns = took;
                t_stats.slowest_call = addr;
            }
        }
        lock_yield(c);
    } else {
        fn(c);
    }
}

void rr_dispatch_checked(Cpu *c, uint32_t ptr)
{
    uint32_t target = rd32(ptr);
    if (!rr_lookup(target)) {
        rr_abort("CFG check failed at %08x: target %08x is not registered",
                 (unsigned)ptr, (unsigned)target);
    }
    dispatch(c, target);
}

size_t rr_count_functions(void)
{
    return g_nfuncs;
}

size_t rr_count_hle(void)
{
    return g_nhle;
}

/* ----------------------------------------------------------- crash handlers */
#ifdef _WIN32
static LONG WINAPI rr_fault_handler(EXCEPTION_POINTERS *pointers)
{
    EXCEPTION_RECORD *record = pointers->ExceptionRecord;
    CONTEXT *context = pointers->ContextRecord;
    void *fault_addr = record->NumberParameters > 1u
        ? (void *)(uintptr_t)record->ExceptionInformation[1] : NULL;
    fprintf(stderr, "[rr-crash] code %08lx addr %p",
            (unsigned long)record->ExceptionCode, fault_addr);
#if defined(_M_X64) || defined(__x86_64__)
    fprintf(stderr, " host rip %016llx rsp %016llx\n",
            (unsigned long long)context->Rip, (unsigned long long)context->Rsp);
    {   /* image offsets: look them up in llvm-nm output (tools/driver/crashsym.py) */
        uintptr_t base = (uintptr_t)GetModuleHandleA(NULL);
        const uintptr_t *sp = (const uintptr_t *)(uintptr_t)context->Rsp;
        int i, n = 0;
        fprintf(stderr, "[rr-crash] op %lld guest-addr %llx tid %lu\n[crashsym] %llx",
                record->NumberParameters > 1u ? (long long)record->ExceptionInformation[0] : -1ll,
                (unsigned long long)((uintptr_t)fault_addr - (uintptr_t)g_mem),
                (unsigned long)GetCurrentThreadId(), (unsigned long long)(context->Rip - base));
        for (i = 0; i < 1500 && n < 24 && !IsBadReadPtr(sp + i, 8); i++) {
            if (sp[i] - base < 0x600000u && sp[i] - base > 0x1000u) {
                fprintf(stderr, " %llx", (unsigned long long)(sp[i] - base));
                n++;
            }
        }
        fprintf(stderr, "\n");
    }
#elif defined(_M_IX86) || defined(__i386__)
    fprintf(stderr, " host eip %08lx esp %08lx\n",
            (unsigned long)context->Eip, (unsigned long)context->Esp);
#elif defined(_M_ARM64) || defined(__aarch64__)
    fprintf(stderr, " host pc %016llx sp %016llx\n",
            (unsigned long long)context->Pc, (unsigned long long)context->Sp);
#else
    fprintf(stderr, " host registers unavailable on this architecture\n");
#endif
    dump_state(stderr);
    fflush(stderr);
    return EXCEPTION_EXECUTE_HANDLER;
}

void rr_fault_dump(void)
{
    SetUnhandledExceptionFilter(rr_fault_handler);
}
#else
static void rr_signal_handler(int sig, siginfo_t *info, void *context)
{
    void *fault = info ? info->si_addr : NULL;
    fprintf(stderr, "[rr-crash] signal %d addr %p guest-addr %llx\n", sig, fault,
            (unsigned long long)((uintptr_t)fault - (uintptr_t)g_mem));
#if defined(__ANDROID__) && defined(__aarch64__)
    {   /* library offsets: look them up with llvm-symbolizer in the unstripped libmain.so */
        const ucontext_t *uc = (const ucontext_t *)context;
        const uintptr_t at[2] = { (uintptr_t)uc->uc_mcontext.pc, (uintptr_t)uc->uc_mcontext.regs[30] };
        int i;
        for (i = 0; i < 2; i++) {
            Dl_info lib;
            if (dladdr((void *)at[i], &lib) && lib.dli_fbase) {
                fprintf(stderr, "[rr-crash] %s %s+%llx (%s)\n", i ? "lr" : "pc",
                        lib.dli_fname ? lib.dli_fname : "?",
                        (unsigned long long)(at[i] - (uintptr_t)lib.dli_fbase),
                        lib.dli_sname ? lib.dli_sname : "?");
            }
        }
    }
#else
    (void)context;
#endif
    dump_state(stderr);
    fflush(stderr);
    _exit(128 + sig);
}

void rr_fault_dump(void)
{
    struct sigaction action;
    memset(&action, 0, sizeof action);
    action.sa_sigaction = rr_signal_handler;
    sigemptyset(&action.sa_mask);
    action.sa_flags = SA_SIGINFO | SA_RESETHAND;
    sigaction(SIGSEGV, &action, NULL);
    sigaction(SIGBUS, &action, NULL);
    sigaction(SIGILL, &action, NULL);
    sigaction(SIGFPE, &action, NULL);
}
#endif
