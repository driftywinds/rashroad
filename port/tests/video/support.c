/* Shared harness for video/GDI/COM tests. Supplies HLE services not defined by runtime. */
#include "support.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <time.h>

/* Runtime hooks needed by dispatch.c in this test harness (there is no generated game code
 * and the test's own guest_call does not use guest.c's setjmp path). */
jmp_buf g_guest_call_jmp;
void rr_dispatch_register_all(void) {}
/* runtime/dispatch.c (fault diagnostics) references the current-thread Cpu pointer that
 * runtime/guest.c defines in the full build. */
RR_THREAD_LOCAL Cpu *g_cpu = NULL;

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif

int vt_checks = 0;
int vt_failures = 0;
jmp_buf vt_abort_jmp;
int vt_abort_armed = 0;
char vt_abort_msg[512];

static Cpu *g_test_cpu;
static uint32_t g_frame = 0x18000000u;
static uint32_t g_frame_top = 0x18100000u;

void vt_runtime_init(void)
{
    rr_mem_init();
    rr_mem_commit(0x18000000u, 0x100000u);
    rr_mem_commit(0x00400000u, 0x00220000u); /* the game image: the HLE reads a few of its variables */
    g_frame = g_frame_top;
    g_test_cpu = (Cpu *)calloc(1, sizeof(Cpu));
    if (!g_test_cpu) {
        fprintf(stderr, "no Cpu\n");
        exit(1);
    }
    g_test_cpu->eflags = 0x202u;
    g_test_cpu->mxcsr = 0x1f80u;
    g_test_cpu->fpu.ctrl = 0x037fu;
    g_test_cpu->fpu.tag = 0xffffu;
    g_test_cpu->extra[4] = g_test_cpu->fs_base;
}

Cpu *vt_cpu(void)
{
    return g_test_cpu;
}

int vt_mem_init(void)
{
    return rr_mem_init();
}

void vt_put32(uint32_t addr, uint32_t v)
{
    wr32(addr, v);
}

uint32_t vt_get32(uint32_t addr)
{
    return rd32(addr);
}

void vt_put_bytes(uint32_t addr, const void *src, size_t n)
{
    rr_mem_commit(addr, (uint32_t)n);
    memcpy(g_mem + addr, src, n);
}

void vt_zero(uint32_t addr, size_t n)
{
    rr_mem_commit(addr, (uint32_t)n);
    memset(g_mem + addr, 0, n);
}

void vt_puts(uint32_t addr, const char *s)
{
    size_t n = strlen(s) + 1u;
    rr_mem_commit(addr, (uint32_t)n);
    memcpy(g_mem + addr, s, n);
}

uint32_t vt_call(Cpu *c, uint32_t fn, unsigned nargs, const uint32_t *args, uint32_t *ret_esp)
{
    uint32_t sp;
    uint32_t i;
    g_frame -= 0x200u;
    if (g_frame < 0x18000100u) {
        g_frame = g_frame_top - 0x200u;
    }
    sp = g_frame;
    wr32(sp, 0xFEEDFACEu);
    for (i = 0; i < nargs; i++) {
        wr32(sp + 4u + 4u * i, args ? args[i] : 0u);
    }
    c->gpr[4] = sp;
    c->gpr[0] = 0xDEADBEEFu;
    dispatch(c, fn);
    if (ret_esp) {
        *ret_esp = c->gpr[4];
    }
    return c->gpr[0];
}

uint32_t vt_call0(Cpu *c, uint32_t fn)
{
    return vt_call(c, fn, 0, NULL, NULL);
}

uint32_t vt_call1(Cpu *c, uint32_t fn, uint32_t a0)
{
    uint32_t a[1] = { a0 };
    return vt_call(c, fn, 1, a, NULL);
}

uint32_t vt_call2(Cpu *c, uint32_t fn, uint32_t a0, uint32_t a1)
{
    uint32_t a[2] = { a0, a1 };
    return vt_call(c, fn, 2, a, NULL);
}

uint32_t vt_call3(Cpu *c, uint32_t fn, uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t a[3] = { a0, a1, a2 };
    return vt_call(c, fn, 3, a, NULL);
}

uint32_t vt_call4(Cpu *c, uint32_t fn, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t a[4] = { a0, a1, a2, a3 };
    return vt_call(c, fn, 4, a, NULL);
}

uint32_t vt_call5(Cpu *c, uint32_t fn, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t a[5] = { a0, a1, a2, a3, a4 };
    return vt_call(c, fn, 5, a, NULL);
}

uint32_t vt_call6(Cpu *c, uint32_t fn, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t a[6] = { a0, a1, a2, a3, a4, a5 };
    return vt_call(c, fn, 6, a, NULL);
}

uint32_t vt_call7(Cpu *c, uint32_t fn, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t a[7] = { a0, a1, a2, a3, a4, a5, a6 };
    return vt_call(c, fn, 7, a, NULL);
}

uint32_t vt_call9(Cpu *c, uint32_t fn, const uint32_t *args)
{
    return vt_call(c, fn, 9, args, NULL);
}

uint32_t vt_call13(Cpu *c, uint32_t fn, const uint32_t *args)
{
    return vt_call(c, fn, 13, args, NULL);
}

int vt_catch_abort(VtAbortFn fn, void *arg)
{
    vt_abort_msg[0] = 0;
    if (setjmp(vt_abort_jmp) == 0) {
        vt_abort_armed = 1;
        fn(arg);
        vt_abort_armed = 0;
        return 0;
    }
    vt_abort_armed = 0;
    return 1;
}

_Noreturn void hle_abort(const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(vt_abort_msg, sizeof(vt_abort_msg), fmt, ap);
    va_end(ap);
    if (vt_abort_armed) {
        longjmp(vt_abort_jmp, 1);
    }
    fprintf(stderr, "unexpected hle_abort: %s\n", vt_abort_msg);
    fflush(stderr);
    exit(2);
}

_Noreturn void hle_missing(const char *dll, const char *name, const uint32_t *args, unsigned nargs)
{
    (void)args;
    (void)nargs;
    hle_abort("missing import %s!%s", dll, name);
}

void hle_new_game(void) {} /* saves (comdlg32.c) are not part of these tests */

void hle_log(const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    vfprintf(stderr, fmt, ap);
    fputc('\n', stderr);
    va_end(ap);
}

uint64_t hle_mono_ns(void)
{
#ifdef _WIN32
    LARGE_INTEGER t, f;
    QueryPerformanceCounter(&t);
    QueryPerformanceFrequency(&f);
    return f.QuadPart ? (uint64_t)t.QuadPart * 1000000000ull / (uint64_t)f.QuadPart : 0;
#else
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ull + (uint64_t)ts.tv_nsec;
#endif
}

uint32_t hle_mono_ms(void)
{
    return (uint32_t)(hle_mono_ns() / 1000000ull);
}

uint32_t hle_now_ms(void)
{
    return hle_mono_ms();
}

void hle_wait_begin(void) {}
void hle_wait_end(void) {}

void hle_sleep_blocking(uint32_t ms)
{
#ifdef _WIN32
    Sleep(ms);
#else
    struct timespec ts;
    ts.tv_sec = ms / 1000u;
    ts.tv_nsec = (long)(ms % 1000u) * 1000000L;
    nanosleep(&ts, NULL);
#endif
}

/* Test-side guest_call: preserves the caller's Cpu, runs the callee on its own guest
 * stack area and restores everything afterwards (mirrors runtime/guest.c guest_call). */
static uint32_t g_call_stack = 0x19000000u;

static uint32_t test_guest_call(Cpu *c, uint32_t guest_fn, int argc, const uint32_t *argv)
{
    Cpu saved = *c;
    RrFn fn = rr_lookup(guest_fn);
    uint32_t top = g_call_stack;
    uint32_t sp;
    uint32_t p;
    uint32_t ret;
    int i;
    if (!fn) {
        rr_abort("test guest_call: unknown target %08x", (unsigned)guest_fn);
    }
    g_call_stack -= 0x1000u;
    if (g_call_stack < 0x18ff0000u) {
        g_call_stack = 0x19000000u;
    }
    sp = g_call_stack;
    /* The group's stack frame is written BELOW sp (the return address at sp-4 and the args
     * below it), so commit the pages below sp, not the page above it. */
    (void)top;
    rr_mem_commit(sp - 0x1000u, 0x2000u);
    wr32(sp - 4u, 0xFEEDFACEu);
    p = sp - 4u - 4u * (uint32_t)argc;
    for (i = 0; i < argc; i++) {
        wr32(p + 4u * (uint32_t)i, argv ? argv[i] : 0u);
    }
    c->gpr[4] = p - 4u;
    c->eip = guest_fn;
    fn(c);
    ret = c->gpr[0];
    *c = saved;
    c->eip = saved.eip;
    return ret;
}

uint32_t hle_callback(Cpu *c, uint32_t guest_fn, int argc, const uint32_t *argv)
{
    return test_guest_call(c, guest_fn, argc, argv);
}

uint32_t hle_handle_add(int kind, void *p)
{
    (void)kind;
    (void)p;
    return 0;
}

void *hle_handle_get(uint32_t id, int kind)
{
    (void)id;
    (void)kind;
    return NULL;
}

void hle_handle_remove(uint32_t id, int kind)
{
    (void)id;
    (void)kind;
}

void hle_handle_reset(void) {}

uint32_t hle_guest_alloc(size_t bytes)
{
    (void)bytes;
    return 0;
}

void hle_guest_free(uint32_t p)
{
    (void)p;
}

/* gdi32.c loads the game's own fonts through this; tests run from port/. */
int hle_resolve_artifact(const char *relative, char *host_out, size_t cap)
{
    int n = snprintf(host_out, cap, "../%s", relative);
    return n > 0 && (size_t)n < cap;
}

/* user32.c keeps one message queue per guest thread; tests can switch thread here. */
uint32_t g_test_tid = 1;
uint32_t k32_current_tid(void) { return g_test_tid; }

/* modal.c: no gamepad in the tests */
int rr_gamepad_get(unsigned user, void *out) { (void)user; (void)out; return 0; }

/* No options panel in these tests (hle/options_hold.c). */
void hle_options_hold(void) {}
void rr_audio_set_volumes(int master, int music, int sounds) { (void)master; (void)music; (void)sounds; }

/* No clip plays in these tests (hle/video_mci.c). */
int rr_movie_tick(void)
{
    return 0;
}

/* The debug console, the network transport and the OS clock are not part of these tests. */
void rr_dbg_dialog_enter(void);
void rr_dbg_dialog_leave(void);
void rr_dbg_note_present(void);
int rr_debug_console_active(void);
void rr_net_stop(void);
uint64_t os_mono_ns(void);
void rr_dbg_dialog_enter(void) {}
void rr_dbg_dialog_leave(void) {}
void rr_dbg_note_present(void) {}
int rr_debug_console_active(void) { return 0; }
void rr_net_stop(void) {}
uint64_t os_mono_ns(void) { return 0; }
