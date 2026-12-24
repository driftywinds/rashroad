/* Shared harness for video/GDI/COM tests. Supplies HLE services not defined by runtime. */
#include "support.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <time.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif

/* The integrated runtime asks generated code for all translated functions. Unit tests only
 * register the HLE entries they exercise, so this hook has nothing to add. */
void rr_dispatch_register_all(void)
{
}

int vt_checks = 0;
int vt_failures = 0;
jmp_buf vt_abort_jmp;
int vt_abort_armed = 0;
char vt_abort_msg[512];

/* The real runtime/guest.c is under active rewrite; unit tests only need a Cpu and the
 * thread-local g_cpu pointer. Callback tests replace hle_callback with a host hook. */
RR_THREAD_LOCAL Cpu *g_cpu = NULL;
jmp_buf g_guest_call_jmp;

Cpu *rr_cpu_new(void)
{
    Cpu *c = (Cpu *)calloc(1, sizeof(Cpu));
    if (!c) {
        fprintf(stderr, "no Cpu\n");
        exit(1);
    }
    c->eflags = 0x202u;
    c->mxcsr = 0x1f80u;
    c->fpu.ctrl = 0x037fu;
    c->fpu.tag = 0xffffu;
    return c;
}

void rr_cpu_free(Cpu *c)
{
    free(c);
}

int rr_guest_stack_alloc(uint32_t size, uint32_t *low_out, uint32_t *high_out)
{
    if (!low_out || !high_out || size < 0x10000u || size > 0x800000u) {
        return -1;
    }
    *low_out = 0x18080000u;
    *high_out = 0x18080000u + size;
    rr_mem_commit(*low_out, size);
    memset(g_mem + *low_out, 0, size);
    return 0;
}

void rr_cpu_set_stack(Cpu *c, uint32_t low, uint32_t high)
{
    if (!c || low >= high) {
        return;
    }
    c->stack_low = low;
    c->stack_high = high;
    c->stack_mem = g_mem + low;
}

uint32_t guest_call(Cpu *c, uint32_t addr, int argc, const uint32_t *argv)
{
    (void)c;
    (void)argc;
    (void)argv;
    hle_abort("test harness: guest_call(%08x) is not implemented here", (unsigned)addr);
}

static Cpu *g_test_cpu;
static uint32_t g_frame = 0x18000000u;
static uint32_t g_frame_top = 0x18100000u;

void vt_runtime_init(void)
{
    rr_mem_init();
    rr_mem_commit(0x18000000u, 0x100000u);
    g_frame = g_frame_top;
    g_test_cpu = rr_cpu_new();
    if (!g_test_cpu) {
        fprintf(stderr, "no Cpu\n");
        exit(1);
    }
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

VtHostCallback vt_host_callback = NULL;

uint32_t hle_callback(Cpu *c, uint32_t guest_fn, int argc, const uint32_t *argv)
{
    if (vt_host_callback) {
        return vt_host_callback(c, guest_fn, argc, argv);
    }
    return guest_call(c, guest_fn, argc, argv);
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

static uint32_t g_test_guest_top = 0x24000000u;

uint32_t hle_guest_alloc(size_t bytes)
{
    uint32_t at;
    if (!bytes || bytes > 0x1000000u) {
        return 0;
    }
    at = (g_test_guest_top + 15u) & ~15u;
    rr_mem_commit(at, (uint32_t)((bytes + 0xfffu) & ~0xfffu));
    memset(g_mem + at, 0, bytes);
    g_test_guest_top = at + (uint32_t)((bytes + 15u) & ~15u);
    return at;
}

void hle_guest_free(uint32_t p)
{
    (void)p;
}

static char g_test_dir[1024] = ".";

void vt_set_test_dir(const char *dir)
{
    if (dir) {
        snprintf(g_test_dir, sizeof(g_test_dir), "%s", dir);
    }
}

/* Portable stand-in for kernel2's hle_path_resolve: relative-to-test-directory names only. */
int hle_path_resolve(const char *guest_utf8, int for_write, char *out, size_t cap)
{
    char rel[1024];
    size_t n = 0;
    const char *p;
    if (!guest_utf8 || !out || !cap || for_write) {
        return 0;
    }
    for (p = guest_utf8; *p; p++) {
        char ch = *p;
        if (ch == '\\') {
            ch = '/';
        }
        if (ch == ':' || (unsigned char)ch < 0x20 || n + 1 >= sizeof(rel)) {
            return 0;
        }
        rel[n++] = ch;
    }
    rel[n] = 0;
    if (!n || rel[0] == '/' || strstr(rel, "..")) {
        return 0;
    }
    if (snprintf(out, cap, "%s/%s", g_test_dir, rel) >= (int)cap) {
        return 0;
    }
    {
        FILE *f = fopen(out, "rb");
        if (f) {
            fclose(f);
            return 1;
        }
    }
    return 0;
}

uint8_t *hle_file_read_all(const char *guest_utf8, size_t *len_out)
{
    char path[2048];
    FILE *f;
    long size;
    uint8_t *buf;
    if (len_out) {
        *len_out = 0;
    }
    if (!hle_path_resolve(guest_utf8, 0, path, sizeof(path))) {
        return NULL;
    }
    f = fopen(path, "rb");
    if (!f) {
        return NULL;
    }
    fseek(f, 0, SEEK_END);
    size = ftell(f);
    rewind(f);
    if (size < 0) {
        fclose(f);
        return NULL;
    }
    buf = (uint8_t *)malloc((size_t)size + 1u);
    if (!buf || fread(buf, 1, (size_t)size, f) != (size_t)size) {
        free(buf);
        fclose(f);
        return NULL;
    }
    fclose(f);
    if (len_out) {
        *len_out = (size_t)size;
    }
    return buf;
}

/* No clip plays in these tests (hle/video_mci.c). */
void rr_movie_set_gain(double gain) { (void)gain; }
void rr_movie_mix(int16_t *out, unsigned frames, uint32_t rate)
{
    (void)out;
    (void)frames;
    (void)rate;
}
