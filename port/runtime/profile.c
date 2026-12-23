#include "profile.h"
#ifdef RR_PROFILE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdatomic.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#else
#include <pthread.h>
#include <time.h>
#include <unistd.h>
#endif

uint64_t rr_prof_cycles[RR_PROF_N];
uint64_t rr_prof_counts[RR_PROF_N];
uint64_t rr_prof_stop_at[RR_PROF_N];

extern uint8_t *g_mem;

uint8_t rr_prof_rd8(uint32_t a)
{
    uint64_t start = rr_prof_now();
    uint8_t value;
    memcpy(&value, g_mem + a, 1);
    rr_prof_add(RR_PROF_RD, rr_prof_now() - start);
    return value;
}

uint16_t rr_prof_rd16(uint32_t a)
{
    uint64_t start = rr_prof_now();
    uint16_t value;
    memcpy(&value, g_mem + a, 2);
    rr_prof_add(RR_PROF_RD, rr_prof_now() - start);
    return value;
}

uint32_t rr_prof_rd32(uint32_t a)
{
    uint64_t start = rr_prof_now();
    uint32_t value;
    memcpy(&value, g_mem + a, 4);
    rr_prof_add(RR_PROF_RD, rr_prof_now() - start);
    return value;
}

uint64_t rr_prof_rd64(uint32_t a)
{
    uint64_t start = rr_prof_now();
    uint64_t value;
    memcpy(&value, g_mem + a, 8);
    rr_prof_add(RR_PROF_RD, rr_prof_now() - start);
    return value;
}

void rr_prof_wr8(uint32_t a, uint8_t v)
{
    uint64_t start = rr_prof_now();
    memcpy(g_mem + a, &v, 1);
    rr_prof_add(RR_PROF_WR, rr_prof_now() - start);
}

void rr_prof_wr16(uint32_t a, uint16_t v)
{
    uint64_t start = rr_prof_now();
    memcpy(g_mem + a, &v, 2);
    rr_prof_add(RR_PROF_WR, rr_prof_now() - start);
}

void rr_prof_wr32(uint32_t a, uint32_t v)
{
    uint64_t start = rr_prof_now();
    memcpy(g_mem + a, &v, 4);
    rr_prof_add(RR_PROF_WR, rr_prof_now() - start);
}

void rr_prof_wr64(uint32_t a, uint64_t v)
{
    uint64_t start = rr_prof_now();
    memcpy(g_mem + a, &v, 8);
    rr_prof_add(RR_PROF_WR, rr_prof_now() - start);
}

uint8_t rr_prof_rd8m(uint8_t *m, uint32_t a)
{
    uint64_t start = rr_prof_now();
    uint8_t value;
    memcpy(&value, m + a, 1);
    rr_prof_add(RR_PROF_RD, rr_prof_now() - start);
    return value;
}

uint16_t rr_prof_rd16m(uint8_t *m, uint32_t a)
{
    uint64_t start = rr_prof_now();
    uint16_t value;
    memcpy(&value, m + a, 2);
    rr_prof_add(RR_PROF_RD, rr_prof_now() - start);
    return value;
}

uint32_t rr_prof_rd32m(uint8_t *m, uint32_t a)
{
    uint64_t start = rr_prof_now();
    uint32_t value;
    memcpy(&value, m + a, 4);
    rr_prof_add(RR_PROF_RD, rr_prof_now() - start);
    return value;
}

uint64_t rr_prof_rd64m(uint8_t *m, uint32_t a)
{
    uint64_t start = rr_prof_now();
    uint64_t value;
    memcpy(&value, m + a, 8);
    rr_prof_add(RR_PROF_RD, rr_prof_now() - start);
    return value;
}

void rr_prof_wr8m(uint8_t *m, uint32_t a, uint8_t v)
{
    uint64_t start = rr_prof_now();
    memcpy(m + a, &v, 1);
    rr_prof_add(RR_PROF_WR, rr_prof_now() - start);
}

void rr_prof_wr16m(uint8_t *m, uint32_t a, uint16_t v)
{
    uint64_t start = rr_prof_now();
    memcpy(m + a, &v, 2);
    rr_prof_add(RR_PROF_WR, rr_prof_now() - start);
}

void rr_prof_wr32m(uint8_t *m, uint32_t a, uint32_t v)
{
    uint64_t start = rr_prof_now();
    memcpy(m + a, &v, 4);
    rr_prof_add(RR_PROF_WR, rr_prof_now() - start);
}

void rr_prof_wr64m(uint8_t *m, uint32_t a, uint64_t v)
{
    uint64_t start = rr_prof_now();
    memcpy(m + a, &v, 8);
    rr_prof_add(RR_PROF_WR, rr_prof_now() - start);
}

static uint64_t g_start_tsc;
static uint64_t g_start_ns;
static int g_profile_started;

#if defined(_MSC_VER)
#define RR_PTLS __declspec(thread)
#elif defined(__GNUC__) || defined(__clang__)
#define RR_PTLS _Thread_local
#else
#define RR_PTLS
#endif

#if defined(__GNUC__) || defined(__clang__)
#define RR_NOINSTR __attribute__((no_instrument_function))
#else
#define RR_NOINSTR
#endif

static RR_PTLS struct {
    uint64_t start;
    uint64_t child;
} g_alu_stack[128];
static RR_PTLS int g_alu_depth;

static uint64_t profile_now_ns(void)
{
#ifdef _WIN32
    static LARGE_INTEGER freq;
    LARGE_INTEGER now;
    if (!freq.QuadPart) {
        QueryPerformanceFrequency(&freq);
    }
    QueryPerformanceCounter(&now);
    return (uint64_t)(now.QuadPart / freq.QuadPart) * 1000000000ull +
           (uint64_t)(now.QuadPart % freq.QuadPart) * 1000000000ull /
               (uint64_t)freq.QuadPart;
#else
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ull + (uint64_t)ts.tv_nsec;
#endif
}

void RR_NOINSTR __cyg_profile_func_enter(void *this_fn, void *call_site)
{
    (void)this_fn;
    (void)call_site;
    if (g_alu_depth < 128) {
        g_alu_stack[g_alu_depth].start = rr_prof_now();
        g_alu_stack[g_alu_depth].child = 0;
        g_alu_depth++;
    }
}

void RR_NOINSTR __cyg_profile_func_exit(void *this_fn, void *call_site)
{
    uint64_t now;
    uint64_t total;
    uint64_t self;
    (void)this_fn;
    (void)call_site;
    if (g_alu_depth <= 0) {
        return;
    }
    g_alu_depth--;
    now = rr_prof_now();
    total = now - g_alu_stack[g_alu_depth].start;
    self = total >= g_alu_stack[g_alu_depth].child
        ? total - g_alu_stack[g_alu_depth].child : 0;
    rr_prof_add(RR_PROF_ALU, self);
    if (g_alu_depth > 0) {
        g_alu_stack[g_alu_depth - 1].child += total;
    }
}

static void profile_print_line(const char *name, int slot, uint64_t elapsed)
{
    uint64_t cycles = rr_prof_cycles[slot];
    double percent = elapsed ? (100.0 * (double)cycles / (double)elapsed) : 0.0;
    fprintf(stderr, "[rr-prof] %-7s calls=%llu cycles=%llu share=%.3f%%\n",
            name, (unsigned long long)rr_prof_counts[slot],
            (unsigned long long)cycles, percent);
}

void RR_NOINSTR rr_prof_dump(void)
{
    static _Atomic int dumped;
    uint64_t elapsed_cycles;
    uint64_t elapsed_ns;
    if (atomic_exchange(&dumped, 1) != 0) {
        return;
    }
    elapsed_cycles = g_profile_started ? rr_prof_now() - g_start_tsc : 0;
    elapsed_ns = g_profile_started ? profile_now_ns() - g_start_ns : 0;
    fprintf(stderr, "[rr-prof] elapsed_cycles=%llu elapsed_ms=%.3f\n",
            (unsigned long long)elapsed_cycles,
            (double)elapsed_ns / 1000000.0);
    profile_print_line("lookup", RR_PROF_LOOKUP, elapsed_cycles);
    profile_print_line("rd", RR_PROF_RD, elapsed_cycles);
    profile_print_line("wr", RR_PROF_WR, elapsed_cycles);
    profile_print_line("alu", RR_PROF_ALU, elapsed_cycles);
    fflush(stderr);
}

void RR_NOINSTR rr_prof_stop(int slot)
{
    (void)slot;
    rr_prof_dump();
#ifdef _WIN32
    ExitProcess(0);
#else
    _exit(0);
#endif
}

#ifdef _WIN32
static DWORD WINAPI profile_watchdog(LPVOID arg)
{
    DWORD seconds = (DWORD)(uintptr_t)arg;
    Sleep(seconds * 1000u);
    rr_prof_dump();
    ExitProcess(0);
    return 0;
}
#else
static void *profile_watchdog(void *arg)
{
    unsigned seconds = (unsigned)(uintptr_t)arg;
    sleep(seconds);
    rr_prof_dump();
    _exit(0);
    return NULL;
}
#endif

void RR_NOINSTR rr_prof_start(void)
{
    const char *seconds_env;
    unsigned seconds;
    if (g_profile_started) {
        return;
    }
    g_profile_started = 1;
    g_start_tsc = rr_prof_now();
    g_start_ns = profile_now_ns();
    {
        const char *stop_rd = getenv("RR_PROFILE_STOP_RD");
        if (stop_rd && *stop_rd) {
            rr_prof_stop_at[RR_PROF_RD] =
                (uint64_t)strtoull(stop_rd, NULL, 10);
        }
    }
    seconds_env = getenv("RR_PROFILE_SECONDS");
    seconds = seconds_env && *seconds_env ? (unsigned)strtoul(seconds_env, NULL, 10) : 0;
    if (seconds == 0) {
        return;
    }
#ifdef _WIN32
    CreateThread(NULL, 0, profile_watchdog, (LPVOID)(uintptr_t)seconds, 0, NULL);
#else
    {
        pthread_t thread;
        pthread_create(&thread, NULL, profile_watchdog, (void *)(uintptr_t)seconds);
        pthread_detach(thread);
    }
#endif
}
#endif
