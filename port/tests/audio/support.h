/* Shared harness for the video/GDI/COM tests. Host-side test only: it links the real
 * runtime memory/dispatch/guest files and supplies the HLE services those do not define. */
#ifndef RR_VIDEO_TEST_SUPPORT_H
#define RR_VIDEO_TEST_SUPPORT_H
#include "../../hle/hle.h"
#include <setjmp.h>
#include <stdint.h>

extern int vt_checks;
extern int vt_failures;
extern jmp_buf vt_abort_jmp;
extern int vt_abort_armed;
extern char vt_abort_msg[512];

#define VT_CHECK(cond) do { \
    vt_checks++; \
    if (!(cond)) { \
        vt_failures++; \
        fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #cond); \
    } \
} while (0)

void vt_runtime_init(void);
Cpu *vt_cpu(void);
/* Pushes args the way an x86 guest would, dispatches fn, checks nothing by itself.
 * Returns EAX through *ret_eax and the ESP left after the call through *ret_esp. */
uint32_t vt_call(Cpu *c, uint32_t fn, unsigned nargs, const uint32_t *args, uint32_t *ret_esp);
uint32_t vt_call0(Cpu *c, uint32_t fn);
uint32_t vt_call1(Cpu *c, uint32_t fn, uint32_t a0);
uint32_t vt_call2(Cpu *c, uint32_t fn, uint32_t a0, uint32_t a1);
uint32_t vt_call3(Cpu *c, uint32_t fn, uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t vt_call4(Cpu *c, uint32_t fn, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t vt_call5(Cpu *c, uint32_t fn, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t vt_call6(Cpu *c, uint32_t fn, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t vt_call7(Cpu *c, uint32_t fn, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
uint32_t vt_call9(Cpu *c, uint32_t fn, const uint32_t *args);
uint32_t vt_call13(Cpu *c, uint32_t fn, const uint32_t *args);
/* Runs fn(arg) with the abort hook armed. Returns 1 when hle_abort fired (message in
 * vt_abort_msg), 0 when fn returned normally. setjmp stays inside vt_catch_abort. */
typedef void (*VtAbortFn)(void *arg);
int vt_catch_abort(VtAbortFn fn, void *arg);
void vt_put32(uint32_t addr, uint32_t v);
uint32_t vt_get32(uint32_t addr);
void vt_put_bytes(uint32_t addr, const void *src, size_t n);
void vt_zero(uint32_t addr, size_t n);
void vt_puts(uint32_t addr, const char *s);
int vt_mem_init(void);
/* Optional host-side replacement for hle_callback (guest callback into a fake function). */
typedef uint32_t (*VtHostCallback)(Cpu *c, uint32_t fn, int argc, const uint32_t *argv);
extern VtHostCallback vt_host_callback;
/* Directory used by the stubbed hle_path_resolve for mmio tests. */
void vt_set_test_dir(const char *dir);
#endif
