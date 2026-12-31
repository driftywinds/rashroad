/* Minimal import table for the HLE unit tests (the full build uses
 * generated/import_reg.c). GetProcAddress resolves these names. */
#include "rr.h"
#include <stdint.h>
#include <stddef.h>

typedef struct {
    const char *dll;
    const char *name;
    uint32_t iat;
    uint32_t stub;
    RrFn fn;
} TestImportEntry;

static void test_stub(Cpu *c)
{
    (void)c;
}

/* Guest function used by the thread test: returns 0x1234 to its caller. */
static void test_guest_ret(Cpu *c)
{
    uint32_t ret = rd32(c->gpr[4]);
    c->gpr[0] = 0x1234u;
    c->gpr[4] += 4u;
    c->eip = ret;                       /* new RET model: set eip, return to caller */
}

#ifndef TEST_OWN_REGISTER   /* test_k32_runtime.c brings its own */
void rr_dispatch_register_all(void)
{
    rr_register(0x500000u, test_guest_ret);
}
#endif

static const TestImportEntry g_test_imports[] = {
    {"KERNEL32.dll", "HeapAlloc", 0x0061c000u, 0xf0000000u, test_stub},
    {"KERNEL32.dll", "GetProcAddress", 0x0061c004u, 0xf0000004u, test_stub},
    {"USER32.dll", "MessageBoxA", 0x0061c008u, 0xf0000008u, test_stub}
};

const TestImportEntry *rr_import_table(size_t *n)
{
    *n = sizeof g_test_imports / sizeof g_test_imports[0];
    return g_test_imports;
}

/* comdlg32.c: nobody can answer a dialog here */
int rr_modal_available(void) { return 0; }
void rr_video_banner(const char *text, int ms) { (void)text; (void)ms; }
int rr_modal_pick(int save, const char *title, const char *note, const void *entries, int count, char name[32])
{
    (void)save; (void)title; (void)note; (void)entries; (void)count; (void)name;
    return 0;
}
int rr_modal_message(const char *title, const char *text, unsigned type)
{
    (void)title; (void)text; (void)type;
    return 0;
}

/* The debug console (platform/debug_console.c) is not part of these tests. */
void rr_debug_console_start(void) {}
void rr_dbg_note_log(const char *line) { (void)line; }
