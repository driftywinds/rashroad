/* Shared dispatch-test harness for the kernel32 HLE tests. Uses the real
 * runtime memory/cpu/dispatch/guest and the real HLE modules; no stubs for
 * the functions under test. */
#ifndef K32_TEST_H
#define K32_TEST_H
#include "rr.h"
#include "hle.h"
#include "api.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void rr_dispatch_finalize(void);
void rr_dispatch_reset(void);
void rr_dispatch_register_all(void);

static Cpu *T_cpu;
static uint32_t T_stack;
static int T_pass, T_fail;

typedef struct TEntry {
    RrFn fn;
    uint32_t addr;
} TEntry;
static TEntry T_entries[512];
static int T_nentries;
static uint32_t T_next_addr = 0xf0000000u;

static void T_begin(void)
{
    setvbuf(stdout, NULL, _IONBF, 0);
    if (rr_mem_init() != 0) {
        fprintf(stderr, "rr_mem_init failed\n");
        exit(2);
    }
    T_stack = 0x102000u;
    rr_mem_commit(T_stack - 0x2000u, 0x10000u);
    T_cpu = rr_cpu_new();
    g_cpu = T_cpu;
    rr_lock();
    rr_dispatch_register_all();
    rr_dispatch_finalize();
}

static void T_end(void)
{
    rr_unlock();
}

static uint32_t T_addr(RrFn fn)
{
    for (int i = 0; i < T_nentries; i++) {
        if (T_entries[i].fn == fn) {
            return T_entries[i].addr;
        }
    }
    if (T_nentries >= 512) {
        fprintf(stderr, "too many test entries\n");
        exit(2);
    }
    T_entries[T_nentries].fn = fn;
    T_entries[T_nentries].addr = T_next_addr;
    if (rr_register_hle(T_next_addr, fn, "test") != 0) {
        fprintf(stderr, "rr_register_hle failed\n");
        exit(2);
    }
    T_next_addr += 4u;
    T_nentries++;
    rr_dispatch_reset();
    rr_dispatch_finalize();
    return T_entries[T_nentries - 1].addr;
}

static uint32_t T_call(RrFn fn, unsigned nargs, const uint32_t *args)
{
    uint32_t addr = T_addr(fn);
    uint32_t sp = T_stack;
    wr32(sp, 0xdeadbeefu);
    for (unsigned i = 0; i < nargs; i++) {
        wr32(sp + 4u + 4u * i, args[i]);
    }
    T_cpu->gpr[4] = sp;
    T_cpu->gpr[0] = 0xccccccccu;
    dispatch(T_cpu, addr);
    if (T_cpu->gpr[4] != sp + 4u + 4u * nargs) {
        printf("FAIL esp after %08x: got %08x expected %08x\n", (unsigned)addr,
               (unsigned)T_cpu->gpr[4], (unsigned)(sp + 4u + 4u * nargs));
        T_fail++;
    }
    return T_cpu->gpr[0];
}

static uint32_t T0(RrFn f)
{
    return T_call(f, 0, NULL);
}
static uint32_t T1(RrFn f, uint32_t a)
{
    uint32_t v[] = {a};
    return T_call(f, 1, v);
}
static uint32_t T2(RrFn f, uint32_t a, uint32_t b)
{
    uint32_t v[] = {a, b};
    return T_call(f, 2, v);
}
static uint32_t T3(RrFn f, uint32_t a, uint32_t b, uint32_t c)
{
    uint32_t v[] = {a, b, c};
    return T_call(f, 3, v);
}
static uint32_t T4(RrFn f, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    uint32_t v[] = {a, b, c, d};
    return T_call(f, 4, v);
}
static uint32_t T5(RrFn f, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e)
{
    uint32_t v[] = {a, b, c, d, e};
    return T_call(f, 5, v);
}
static uint32_t T6(RrFn f, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t g)
{
    uint32_t v[] = {a, b, c, d, e, g};
    return T_call(f, 6, v);
}
static uint32_t T7(RrFn f, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e,
                   uint32_t g, uint32_t h)
{
    uint32_t v[] = {a, b, c, d, e, g, h};
    return T_call(f, 7, v);
}
static uint32_t T8(RrFn f, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e,
                   uint32_t g, uint32_t h, uint32_t i)
{
    uint32_t v[] = {a, b, c, d, e, g, h, i};
    return T_call(f, 8, v);
}
static uint32_t T9(RrFn f, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e,
                   uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{
    uint32_t v[] = {a, b, c, d, e, g, h, i, j};
    return T_call(f, 9, v);
}

#define CHECK(cond, ...) do { \
    if (cond) { T_pass++; } else { \
        T_fail++; \
        printf("FAIL %s:%d: ", __FILE__, __LINE__); \
        printf(__VA_ARGS__); \
        printf("\n"); \
    } \
} while (0)

static int T_report(const char *name)
{
    printf("%s: %d passed, %d failed\n", name, T_pass, T_fail);
    fflush(stdout);
    return T_fail ? 1 : 0;
}

#endif
