/* Debug aid: RR_SAMPLE_MS=<n> prints the main guest thread's approximate call stack every n ms.
 * It reads the guest stack without synchronisation, so a line can be slightly stale. */
#include "cpu.h"
#include "mem.h"
#include "guest.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../platform/debug_console.h"
#ifdef _WIN32
#include <windows.h>
#if defined(__aarch64__) || defined(_M_ARM64)
#define SAMPLE_PC(ctx) ((ctx).Pc)
#else
#define SAMPLE_PC(ctx) ((ctx).Rip)
#endif
static void nap(int ms) { Sleep((DWORD)ms); }
#else
#include <pthread.h>
#include <time.h>
#include <unistd.h>
static void nap(int ms)
{
    struct timespec t = { ms / 1000, (long)(ms % 1000) * 1000000L };
    nanosleep(&t, NULL);
}
#endif

static Cpu *main_cpu;
static Cpu *dbg_main; /* the main guest Cpu, also without RR_SAMPLE_MS (debug console) */
static int period_ms;

/* Guest threads other than the main one, for RR_SAMPLE_MS. */
#define SAMPLE_THREADS 8
static struct { Cpu *cpu; uint32_t top; } g_other[SAMPLE_THREADS];

void rr_sampler_thread(Cpu *c, uint32_t stack_top, int running)
{
    int i;
    for (i = 0; i < SAMPLE_THREADS; i++) {
        if (running ? g_other[i].cpu == NULL : g_other[i].cpu == c) {
            g_other[i].top = stack_top;
            g_other[i].cpu = running ? c : NULL;
            return;
        }
    }
}

/* A stack word is a return address if a CALL ends exactly there. */
static int is_return_address(uint32_t a)
{
    if (a < 0x401010u || a >= 0x502fd0u) {
        return 0;
    }
    if (rd8(a - 5u) == 0xe8u) {
        return 1;
    }
    if (rd8(a - 6u) == 0xffu && (rd8(a - 5u) & 0x38u) == 0x10u) {
        return 1;
    }
    return (rd8(a - 2u) == 0xffu && (rd8(a - 1u) & 0x38u) == 0x10u)
        || (rd8(a - 3u) == 0xffu && (rd8(a - 2u) & 0x38u) == 0x10u);
}

#ifdef _WIN32
static DWORD WINAPI sampler(LPVOID arg)
#else
static void *sampler(void *arg)
#endif
{
    (void)arg;
    for (;;) {
        int k;
        nap(period_ms);
        for (k = -1; k < SAMPLE_THREADS; k++) {
        Cpu *cpu = k < 0 ? main_cpu : g_other[k].cpu;
        uint32_t top = k < 0 ? 0x1bffff00u : g_other[k].top;
        char line[512];
        int o;
        uint32_t sp;
        int n = 0;
        int i;
        if (!cpu) {
            continue;
        }
        sp = cpu->gpr[4];
        o = snprintf(line, sizeof line, "[sample%s%.*d] eip %08x sp %08x:", k < 0 ? "" : " thread ", k >= 0, k, (unsigned)cpu->eip, (unsigned)sp);
        for (i = 0; i < 1500 && n < 16 && sp + 4u * (uint32_t)i < top; i++) {
            uint32_t v = rd32(sp + 4u * (uint32_t)i);
            if (is_return_address(v)) {
                o += snprintf(line + o, sizeof line - (size_t)o, " %06x", (unsigned)v);
                n++;
            }
        }
        fprintf(stderr, "%s\n", line);
        }
    }
    return 0;
}

#ifdef _WIN32
/* RR_HOST_PROF=1: every 5 ms record the main thread's host instruction pointer as an offset from
 * the module base; tools/driver/hostprof.py turns the dump into a per-function table. */
static HANDLE prof_thread;
static DWORD WINAPI host_prof(LPVOID arg)
{
    uint64_t base = (uint64_t)(uintptr_t)GetModuleHandleA(NULL);
    static uint32_t buf[2000];
    int n = 0;
    (void)arg;
    for (;;) {
        CONTEXT ctx;
        nap(5);
        memset(&ctx, 0, sizeof ctx);
        ctx.ContextFlags = CONTEXT_CONTROL;
        if (SuspendThread(prof_thread) == (DWORD)-1) {
            continue;
        }
        GetThreadContext(prof_thread, &ctx);
        ResumeThread(prof_thread);
        buf[n++] = (SAMPLE_PC(ctx) - base < 0x40000000u) ? (uint32_t)(SAMPLE_PC(ctx) - base) : 0u;
        if (n == 200) {
            int i;
            fprintf(stderr, "[hostprof]");
            for (i = 0; i < n; i++) {
                fprintf(stderr, " %x", (unsigned)buf[i]);
            }
            fprintf(stderr, "\n");
            n = 0;
        }
    }
    return 0;
}
#endif

#ifdef _WIN32
/* RR_WATCH=<hex addr>[:<dwords>],... logs those guest dwords whenever one changes (2 ms poll). */
static DWORD WINAPI watcher(LPVOID arg)
{
    static uint32_t addr[64], old[64];
    int n = 0;
    int i;
    char *p = (char *)arg;
    while (*p && n < 64) {
        uint32_t a = (uint32_t)strtoul(p, &p, 16);
        int k = 1;
        if (*p == ':') {
            k = (int)strtol(p + 1, &p, 10);
        }
        for (i = 0; i < k && n < 64; i++) {
            addr[n] = a + 4u * (uint32_t)i;
            old[n++] = 0xdeadbeefu;
        }
        if (*p == ',') {
            p++;
        }
    }
    for (;;) {
        int changed = 0;
        for (i = 0; i < n; i++) {
            uint32_t v = rd32(addr[i]);
            changed |= v != old[i];
            old[i] = v;
        }
        if (changed) {
            char line[1024];
            int o = snprintf(line, sizeof line, "[watch] %llu", (unsigned long long)GetTickCount64());
            for (i = 0; i < n && o < 1000; i++) {
                o += snprintf(line + o, sizeof line - (size_t)o, " %x", (unsigned)old[i]);
            }
            fprintf(stderr, "%s\n", line);
        }
        nap(2);
    }
    return 0;
}
#endif

void rr_sampler_start(Cpu *c)
{
    if (!dbg_main) {
        dbg_main = c;
    }
    rr_debug_console_start();
#ifdef _WIN32
    {
        static int watching;
        if (getenv("RR_WATCH") && !watching) {
            watching = 1;
            CreateThread(NULL, 0, watcher, getenv("RR_WATCH"), 0, NULL);
        }
    }
    if (getenv("RR_HOST_PROF") && !prof_thread) {
        DuplicateHandle(GetCurrentProcess(), GetCurrentThread(), GetCurrentProcess(),
                        &prof_thread, 0, FALSE, DUPLICATE_SAME_ACCESS);
        CreateThread(NULL, 0, host_prof, NULL, 0, NULL);
    }
#endif
    {
    const char *env = getenv("RR_SAMPLE_MS");
    if (!env || main_cpu) {
        return;
    }
    period_ms = atoi(env) > 0 ? atoi(env) : 1000;
    main_cpu = c;
#ifdef _WIN32
    CreateThread(NULL, 0, sampler, NULL, 0, NULL);
#else
    pthread_t t;
    pthread_create(&t, NULL, sampler, NULL);
#endif
}
}

int rr_dbg_cpus(void **out, uint32_t *tops, int max)
{
    int n = 0, i;
    if (!out || !tops || max <= 0) {
        return 0;
    }
    if (dbg_main) {
        out[0] = dbg_main;
        tops[0] = 0x1bffff00u;
        n = 1;
    }
    for (i = 0; i < SAMPLE_THREADS && n < max; i++) {
        if (g_other[i].cpu) {
            out[n] = g_other[i].cpu;
            tops[n] = g_other[i].top;
            n++;
        }
    }
    return n;
}

/* out[0] = current guest eip, then the return addresses found on the guest stack (sampler's scan). */
int rr_dbg_guest_stack(const void *cpu_p, uint32_t top, uint32_t *out, int max)
{
    const Cpu *c = (const Cpu *)cpu_p;
    uint32_t sp;
    int i, cnt = 1;
    if (!c || !out || max <= 0) {
        return 0;
    }
    out[0] = c->eip;
    sp = c->gpr[4];
    for (i = 0; i < 1500 && cnt < max && sp + 4u * (uint32_t)i < top; i++) {
        uint32_t v = rd32(sp + 4u * (uint32_t)i);
        if (is_return_address(v)) {
            out[cnt++] = v;
        }
    }
    return cnt;
}
