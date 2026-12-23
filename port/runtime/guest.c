/* Road Rash port runtime: host->guest calls, guest stacks/TEBs and guest threads. */
#ifndef _WIN32
#ifndef _POSIX_C_SOURCE
#define _POSIX_C_SOURCE 200809L
#endif
#endif
#include "guest.h"
#include "dispatch.h"
#include "mem.h"
#include "profile.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdatomic.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#else
#include <pthread.h>
#endif

RR_THREAD_LOCAL Cpu *g_cpu = NULL;

#define RR_STACK_AREA_TOP 0x1c000000u
#define RR_STACK_AREA_FLOOR 0x10000000u
#define RR_TEB_AREA_TOP 0x1fff0000u
#define RR_TEB_AREA_FLOOR (RR_TEB_BASE + 0x10000u)
#define RR_PEB_BASE (RR_TEB_BASE + 0x1000u)
#define RR_PROCESS_PARAMETERS_BASE (RR_TEB_BASE + 0x2000u)
#define RR_PEB_LDR_BASE (RR_TEB_BASE + 0x3000u)
#define RR_GUEST_CALL_SENTINEL 0xfffffff0u
#define RR_GUEST_THREAD_SENTINEL 0xffffffffu

static _Atomic uint32_t g_stack_cursor = RR_STACK_AREA_TOP;
static _Atomic uint32_t g_teb_cursor = RR_TEB_AREA_TOP;
static _Atomic int g_default_teb_used;
static _Atomic int g_process_environment_ready;

static int reserve_down(_Atomic uint32_t *cursor, uint32_t size, uint32_t floor,
                        uint32_t *low, uint32_t *high)
{
    uint32_t cur = atomic_load(cursor);
    for (;;) {
        if (cur < floor || size > cur - floor) {
            return -1;
        }
        if (atomic_compare_exchange_weak(cursor, &cur, cur - size)) {
            *low = cur - size;
            *high = cur;
            return 0;
        }
    }
}

int rr_guest_stack_alloc(uint32_t size, uint32_t *low_out, uint32_t *high_out)
{
    uint32_t raw_low;
    uint32_t raw_high;
    uint32_t low;
    uint32_t high;
    if (!low_out || !high_out) {
        return -1;
    }
    if (size < 0x10000u) {
        size = 0x10000u;
    }
    if (size > 0x08000000u) {
        return -1;
    }
    size = (size + 0xfffu) & ~0xfffu;
    if (reserve_down(&g_stack_cursor, size + 0x1000u, RR_STACK_AREA_FLOOR,
                     &raw_low, &raw_high)) {
        return -1;
    }
    low = raw_low + 0x1000u;
    high = raw_high;
    rr_mem_commit(low, size);
    memset(g_mem + low, 0, size);
    *low_out = low;
    *high_out = high;
    return 0;
}

void rr_cpu_set_stack(Cpu *c, uint32_t low, uint32_t high)
{
    if (!c || low >= high || !c->fs_base) {
        rr_abort("rr_cpu_set_stack: invalid stack %08x..%08x or TEB %08x",
                 (unsigned)low, (unsigned)high, (unsigned)(c ? c->fs_base : 0u));
    }
    c->stack_low = low;
    c->stack_high = high;
    c->stack_mem = g_mem + low;
    wr32(c->fs_base + 4u, high);
    wr32(c->fs_base + 8u, low);
}

static uint32_t allocate_teb(void)
{
    uint32_t low;
    uint32_t high;
    if (atomic_exchange(&g_default_teb_used, 1) == 0) {
        rr_mem_commit(RR_TEB_BASE, 0x1000u);
        memset(g_mem + RR_TEB_BASE, 0, 0x1000u);
        return RR_TEB_BASE;
    }
    if (reserve_down(&g_teb_cursor, 0x1000u, RR_TEB_AREA_FLOOR, &low, &high)) {
        rr_abort("allocate_teb: guest TEB area exhausted");
    }
    (void)high;
    rr_mem_commit(low, 0x1000u);
    memset(g_mem + low, 0, 0x1000u);
    return low;
}

static void init_process_environment(void)
{
    uint32_t peb = RR_PEB_BASE;
    uint32_t params = RR_PROCESS_PARAMETERS_BASE;
    uint32_t ldr = RR_PEB_LDR_BASE;
    {
        int state = 0;
        if (!atomic_compare_exchange_strong(&g_process_environment_ready, &state, 1)) {
            while (atomic_load(&g_process_environment_ready) != 2) {
            }
            return;
        }
    }
    rr_mem_commit(peb, 0x3000u);
    memset(g_mem + peb, 0, 0x3000u);
    wr32(peb + 0x08u, 0x00400000u);        /* ImageBaseAddress */
    wr32(peb + 0x0cu, ldr);                 /* Ldr */
    wr32(peb + 0x10u, params);              /* ProcessParameters */
    wr32(peb + 0x68u, 0u);                  /* NtGlobalFlag */
    wr32(peb + 0xa4u, 6u);                  /* OSMajorVersion: compatibility Win7 */
    wr32(peb + 0xa8u, 1u);                  /* OSMinorVersion */
    wr16(peb + 0xacu, 7601u);               /* OSBuildNumber */
    wr16(peb + 0xaeu, 0u);                  /* OSCSDVersion */
    wr32(peb + 0xb0u, 2u);                  /* OSPlatformId */
    wr32(peb + 0xb4u, 2u);                  /* ImageSubsystem */
    wr32(peb + 0xb8u, 6u);                  /* ImageSubsystemMajorVersion */
    wr32(peb + 0xbcu, 0u);                  /* ImageSubsystemMinorVersion */
    wr32(params + 0x08u, 0u);               /* ProcessParameters.Flags */
    wr32(ldr + 0x00u, 0x28u);               /* PEB_LDR_DATA.Length */
    wr32(ldr + 0x04u, 1u);                  /* Initialized */
    wr32(ldr + 0x0cu, ldr + 0x0cu);         /* InLoadOrderModuleList.Flink */
    wr32(ldr + 0x10u, ldr + 0x0cu);         /* InLoadOrderModuleList.Blink */
    wr32(ldr + 0x14u, ldr + 0x14u);         /* InMemoryOrderModuleList.Flink */
    wr32(ldr + 0x18u, ldr + 0x14u);         /* InMemoryOrderModuleList.Blink */
    wr32(ldr + 0x1cu, ldr + 0x1cu);         /* InInitializationOrderModuleList.Flink */
    wr32(ldr + 0x20u, ldr + 0x1cu);         /* InInitializationOrderModuleList.Blink */
    atomic_store(&g_process_environment_ready, 2);
}

Cpu *rr_cpu_new(void)
{
    Cpu *c = (Cpu *)calloc(1, sizeof(Cpu));
    uint32_t teb;
    if (!c) {
        rr_abort("rr_cpu_new: out of memory");
    }
    c->eflags = 0x202u;
    c->mxcsr = 0x1f80u;
    c->fpu.ctrl = 0x037fu;
    c->fpu.tag = 0xffffu;
    teb = allocate_teb();
    init_process_environment();
    c->fs_base = teb;
    c->extra[4] = teb;
    wr32(teb + 0x00u, 0xffffffffu);   /* end of SEH registration chain */
    wr32(teb + 0x18u, teb);           /* TEB self pointer */
    wr32(teb + 0x20u, 0x100u);        /* ClientId.UniqueThread */
    wr32(teb + 0x24u, 0x1000u);       /* ClientId.UniqueProcess */
    wr32(teb + 0x30u, RR_PEB_BASE);   /* ProcessEnvironmentBlock */
    return c;
}

void rr_cpu_free(Cpu *c)
{
    free(c);
}

uint32_t guest_call(Cpu *c, uint32_t addr, int argc, const uint32_t *argv)
{
    Cpu saved;
    RrFn fn;
    uint32_t sp;
    uint32_t ret;
    uint32_t bytes;
    int i;
    if (!c || argc < 0 || argc > 0x100000) {
        rr_abort("guest_call: invalid Cpu or argc %d", argc);
    }
    bytes = 4u * ((uint32_t)argc + 1u);
    if (c->gpr[4] < 0x10000u + bytes) {
        rr_abort("guest_call: guest stack pointer %08x is invalid", (unsigned)c->gpr[4]);
    }
    sp = c->gpr[4] - bytes;
    if (c->stack_low && sp < c->stack_low) {
        rr_abort("guest_call: callback overflows guest stack at %08x", (unsigned)sp);
    }
    rr_mem_commit(sp, bytes);
    saved = *c;
    wr32(sp, RR_GUEST_CALL_SENTINEL);
    for (i = 0; i < argc; i++) {
        wr32(sp + 4u + 4u * (uint32_t)i, argv ? argv[i] : 0u);
    }
    c->gpr[4] = sp;
    c->eip = addr;
    fn = rr_lookup(addr);
    if (!fn) {
        *c = saved;
        rr_abort("guest_call: unknown target %08x", (unsigned)addr);
    }
    rr_lock();
    fn(c);
    rr_unlock();
    if (c->eip != RR_GUEST_CALL_SENTINEL) {
        rr_abort("guest_call target %08x returned to %08x, expected sentinel %08x",
                 (unsigned)addr, (unsigned)c->eip, (unsigned)RR_GUEST_CALL_SENTINEL);
    }
    ret = c->gpr[0];
    *c = saved;
    return ret;
}

uint32_t guest_call_ret(Cpu *c, uint32_t addr, uint32_t retaddr, int argc,
                        const uint32_t *argv)
{
    (void)retaddr;
    return guest_call(c, addr, argc, argv);
}

void rr_run(uint32_t entry)
{
    Cpu *c = rr_cpu_new();
    uint32_t low;
    uint32_t high;
    uint32_t sp;
#ifdef RR_PROFILE
    rr_prof_start();
#endif
    g_cpu = c;
    if (rr_guest_stack_alloc(RR_STACK_SIZE, &low, &high) != 0) {
        rr_abort("rr_run: cannot allocate guest stack");
    }
    rr_cpu_set_stack(c, low, high);
    sp = (high - 0x100u) & ~0xfu;
    wr32(sp - 4u, RR_GUEST_THREAD_SENTINEL);
    c->gpr[4] = sp - 4u;
    c->eip = entry;
    c->start_esp = c->gpr[4];
    { extern void rr_sampler_start(Cpu *); rr_sampler_start(c); }
    rr_lock();
    dispatch(c, entry);
    rr_unlock();
    if (c->eip != RR_GUEST_THREAD_SENTINEL) {
        rr_abort("rr_run: entry %08x returned to %08x, expected sentinel %08x",
                 (unsigned)entry, (unsigned)c->eip, (unsigned)RR_GUEST_THREAD_SENTINEL);
    }
}

/* -------------------------------------------------------------- guest threads */
struct RrThread {
    uint32_t entry;
    uint32_t param;
    Cpu *cpu;
    uint32_t stack_top;
    volatile int done;
    uint32_t exit_code;
#ifdef _WIN32
    HANDLE handle;
#else
    pthread_t handle;
#endif
};

static void guest_thread_body(RrThread *t)
{
    Cpu *c = t->cpu;
    g_cpu = c;
    rr_lock();
    dispatch(c, t->entry);
    rr_unlock();
    if (c->eip != RR_GUEST_THREAD_SENTINEL) {
        rr_abort("guest thread entry %08x returned to %08x, expected sentinel %08x",
                 (unsigned)t->entry, (unsigned)c->eip,
                 (unsigned)RR_GUEST_THREAD_SENTINEL);
    }
    t->exit_code = c->gpr[0];
    t->done = 1;
}

#ifdef _WIN32
static DWORD WINAPI guest_thread_trampoline(LPVOID arg)
{
    guest_thread_body((RrThread *)arg);
    return 0;
}
#else
static void *guest_thread_trampoline(void *arg)
{
    guest_thread_body((RrThread *)arg);
    return NULL;
}
#endif

RrThread *guest_thread_start(uint32_t entry, uint32_t param, uint32_t stack_size)
{
    RrThread *t = (RrThread *)calloc(1, sizeof(RrThread));
    uint32_t low;
    uint32_t high;
    uint32_t sp;
    if (!t) {
        rr_abort("guest_thread_start: out of memory");
    }
    t->entry = entry;
    t->param = param;
    t->cpu = rr_cpu_new();
    if (rr_guest_stack_alloc(stack_size ? stack_size : RR_STACK_SIZE, &low, &high) != 0) {
        rr_abort("guest_thread_start: cannot allocate guest stack");
    }
    rr_cpu_set_stack(t->cpu, low, high);
    t->stack_top = high;
    sp = (high - 0x40u) & ~0xfu;
    wr32(sp, RR_GUEST_THREAD_SENTINEL);
    wr32(sp + 4u, param);
    t->cpu->gpr[4] = sp;
    t->cpu->start_esp = sp;
    t->cpu->eip = entry;
#ifdef _WIN32
    {
        DWORD tid = 0;
        HANDLE h = CreateThread(NULL, 0, guest_thread_trampoline, t, 0, &tid);
        if (!h) {
            rr_abort("guest_thread_start: CreateThread failed");
        }
        t->handle = h;
    }
#else
    if (pthread_create(&t->handle, NULL, guest_thread_trampoline, t) != 0) {
        rr_abort("guest_thread_start: pthread_create failed");
    }
#endif
    return t;
}

void guest_thread_join(RrThread *t)
{
    if (!t) {
        return;
    }
#ifdef _WIN32
    WaitForSingleObject(t->handle, INFINITE);
    CloseHandle(t->handle);
#else
    pthread_join(t->handle, NULL);
#endif
    rr_cpu_free(t->cpu);
    free(t);
}
