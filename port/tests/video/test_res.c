/* Resource lookup tests for kernel2's language-DLL support: LoadStringA(hInstance, ...)
 * and DialogBoxParamA(hInstance, MAKEINTRESOURCE(id), ...) must read resources from the
 * mapped PE image whose base is hInstance (e.g. Text\ENU.dll loaded by LoadLibraryA),
 * while NULL / 0x400000 select the main executable at 0x400000.
 *
 * Two synthetic 32-bit PE images are laid out in guest memory: the main image at
 * 0x400000 and a language DLL at 0x60000000. Each has its own RT_STRING tables and one
 * RT_DIALOG (main: id 100 "MainDlg", DLL: id 101 "DllDlg"). */
#include "support.h"
#include "../../hle/com.h"
#include "../../hle/video_internal.h"
#include <stdio.h>
#include <string.h>

extern void hle_user32_LoadStringA(Cpu *c);
extern void hle_user32_DialogBoxParamA(Cpu *c);
extern void hle_user32_EndDialog(Cpu *c);

static Cpu *C;
static uint32_t g_addr_loadstring, g_addr_dialog, g_addr_enddialog;
static uint32_t g_next_hle = 0xF0006000u;

static uint32_t reg_h(void (*fn)(Cpu *))
{
    uint32_t a = g_next_hle;
    rr_register_hle(a, fn, "res");
    g_next_hle += 4u;
    return a;
}

static uint32_t hc(uint32_t fn, unsigned n, const uint32_t *args)
{
    return vt_call(C, fn, n, args, NULL);
}

/* ---- synthetic PE image builder ---------------------------------------------------- */

static uint32_t put_str16(uint32_t p, const char *s)
{
    size_t n = strlen(s);
    size_t i;
    wr16(p, (uint16_t)n);
    p += 2u;
    for (i = 0; i < n; i++) {
        wr16(p + (uint32_t)(i * 2u), (uint16_t)(unsigned char)s[i]);
    }
    return p + (uint32_t)(n * 2u);
}

static void make_str_block16(uint32_t blk, const char *e0, const char *e1)
{
    uint32_t p = blk;
    unsigned i;
    p = put_str16(p, e0);
    p = put_str16(p, e1);
    for (i = 2; i < 16u; i++) {
        wr16(p, 0u);
        p += 2u;
    }
}

/* UTF-16 version used by the CP1252 conversion test. */
static uint32_t put_str16w(uint32_t p, const uint16_t *s, unsigned n)
{
    unsigned i;
    wr16(p, (uint16_t)n);
    p += 2u;
    for (i = 0; i < n; i++) {
        wr16(p + i * 2u, s[i]);
    }
    return p + n * 2u;
}

static void make_str_block16_w(uint32_t blk, const uint16_t *e0, unsigned n0,
                               const uint16_t *e1, unsigned n1)
{
    uint32_t p = blk;
    unsigned i;
    p = put_str16w(p, e0, n0);
    p = put_str16w(p, e1, n1);
    for (i = 2; i < 16u; i++) {
        wr16(p, 0u);
        p += 2u;
    }
}

static void build_image(uint32_t base, const char *s0, const char *s1, const char *s2,
                        uint32_t dlg_id, const char *dlg_title)
{
    const uint32_t rsrc = 0x2000u; /* RVA of the resource section */
    uint32_t r;
    uint32_t d;
    unsigned i;
    for (i = 0; i < 0x3eu; i++) {
        wr8(base + i, 0);
    }
    wr16(base + 0u, 0x5a4du); /* MZ */
    wr32(base + 0x3cu, 0x100u);
    wr32(base + 0x100u, 0x00004550u); /* PE\0\0 */
    wr16(base + 0x118u, 0x010bu); /* PE32 optional header magic */
    wr32(base + 0x118u + 0x60u + 2u * 8u, rsrc); /* data directory[2] = resource RVA */
    wr32(base + 0x118u + 0x60u + 2u * 8u + 4u, 0x1000u);

    /* root directory: two id entries, 6 (RT_STRING) -> rel 0x40, 5 (RT_DIALOG) -> rel 0x180 */
    r = base + rsrc;
    wr32(r + 0u, 0); wr32(r + 4u, 0); wr16(r + 8u, 0); wr16(r + 10u, 0);
    wr16(r + 12u, 0); wr16(r + 14u, 2);
    wr32(r + 16u, 6u); wr32(r + 20u, 0x80000040u);
    wr32(r + 24u, 5u); wr32(r + 28u, 0x80000180u);
    /* type dir (RT_STRING=6) at rel 0x40: id entries 1,2 -> rel 0x80, 0xA0 */
    d = base + rsrc + 0x40u;
    wr32(d + 0u, 0); wr32(d + 4u, 0); wr16(d + 8u, 0); wr16(d + 10u, 0);
    wr16(d + 12u, 0); wr16(d + 14u, 2);
    wr32(d + 16u, 1u); wr32(d + 20u, 0x80000080u);
    wr32(d + 24u, 2u); wr32(d + 28u, 0x800000a0u);
    /* name dirs with language 0x409 -> data entry rel 0x100 / 0x110 */
    d = base + rsrc + 0x80u;
    wr32(d + 0u, 0); wr32(d + 4u, 0); wr16(d + 8u, 0); wr16(d + 10u, 0);
    wr16(d + 12u, 0); wr16(d + 14u, 1);
    wr32(d + 16u, 0x0409u); wr32(d + 20u, 0x00000100u); /* language -> data entry (no dir bit) */
    d = base + rsrc + 0xa0u;
    wr32(d + 0u, 0); wr32(d + 4u, 0); wr16(d + 8u, 0); wr16(d + 10u, 0);
    wr16(d + 12u, 0); wr16(d + 14u, 1);
    wr32(d + 16u, 0x0409u); wr32(d + 20u, 0x00000110u);
    /* data blocks at RVA rsrc+0x200 (block 1) and rsrc+0x400 (block 2) */
    make_str_block16(base + rsrc + 0x200u, s0, s1);
    make_str_block16(base + rsrc + 0x400u, s2, "");
    d = base + rsrc + 0x100u;
    wr32(d + 0u, rsrc + 0x200u); wr32(d + 4u, 0x100u);
    d = base + rsrc + 0x110u;
    wr32(d + 0u, rsrc + 0x400u); wr32(d + 4u, 0x100u);

    /* RT_DIALOG (5): dir at rel 0x180 -> name dir rel 0x1c0 -> data entry rel 0x200,
     * data rel 0x600. */
    d = base + rsrc + 0x180u;
    wr32(d + 0u, 0); wr32(d + 4u, 0); wr16(d + 8u, 0); wr16(d + 10u, 0);
    wr16(d + 12u, 0); wr16(d + 14u, 1);
    wr32(d + 16u, dlg_id); wr32(d + 20u, 0x800001c0u);
    d = base + rsrc + 0x1c0u;
    wr32(d + 0u, 0); wr32(d + 4u, 0); wr16(d + 8u, 0); wr16(d + 10u, 0);
    wr16(d + 12u, 0); wr16(d + 14u, 1);
    wr32(d + 16u, 0x0409u); wr32(d + 20u, 0x00000200u);
    d = base + rsrc + 0x200u;
    wr32(d + 0u, rsrc + 0x600u); wr32(d + 4u, 0x100u);
    /* String blocks live at rel 0x280 and 0x380. */
    make_str_block16(base + rsrc + 0x280u, s0, s1);
    wr32(base + rsrc + 0x100u + 0u, rsrc + 0x280u);
    make_str_block16(base + rsrc + 0x380u, s2, "");
    wr32(base + rsrc + 0x110u + 0u, rsrc + 0x380u);

    /* DLGTEMPLATE at rel 0x600: style, exstyle, cdit=0, x/y/cx/cy, menu=0, class=0, title */
    d = base + rsrc + 0x600u;
    wr32(d + 0u, 0x10cf0080u);
    wr32(d + 4u, 0u);
    wr16(d + 8u, 0u);
    wr16(d + 0x0au, 10u); wr16(d + 0x0cu, 10u); wr16(d + 0x0eu, 120u); wr16(d + 0x10u, 60u);
    wr16(d + 0x12u, 0u); wr16(d + 0x14u, 0u);
    {
        uint32_t p = d + 0x16u;
        size_t n = strlen(dlg_title);
        size_t k;
        for (k = 0; k < n; k++) {
            wr16(p + (uint32_t)(k * 2u), (uint16_t)(unsigned char)dlg_title[k]);
        }
        wr16(p + (uint32_t)(n * 2u), 0u);
    }
}

/* ---- guest dialog proc ------------------------------------------------------------- */

static uint32_t guest_import(Cpu *c, uint32_t fn, unsigned n, const uint32_t *args)
{
    uint32_t saved = c->gpr[4];
    uint32_t sp = saved - 0x80u;
    unsigned i;
    for (i = 0; i < n; i++) {
        wr32(sp + 4u + 4u * i, args[i]);
    }
    wr32(sp, 0xfffffff0u);
    c->gpr[4] = sp;
    dispatch(c, fn);
    c->gpr[4] = saved;
    return c->gpr[0];
}

static void guest_dlgproc(Cpu *c)
{
    uint32_t sp = c->gpr[4];
    uint32_t hwnd = rd32(sp + 4u);
    uint32_t msg = rd32(sp + 8u);
    if (msg == 0x0110u) { /* WM_INITDIALOG -> EndDialog(hwnd, 7) */
        (void)guest_import(c, g_addr_enddialog, 2, (uint32_t[]){ hwnd, 7u });
    }
    c->gpr[0] = 0u;
    c->gpr[4] = sp + 4u + 16u;
}

static uint32_t call_loadstring(uint32_t hmod, uint32_t id, uint32_t buf, uint32_t cap)
{
    return hc(g_addr_loadstring, 4, (uint32_t[]){ hmod, id, buf, cap });
}

static uint32_t call_dialog(uint32_t hmod, uint32_t id, uint32_t proc)
{
    return hc(g_addr_dialog, 5, (uint32_t[]){ hmod, id, 0u, proc, 0u });
}

static void expect_string(const char *what, uint32_t hmod, uint32_t id, const char *want)
{
    uint32_t buf = 0x10080000u;
    uint32_t r;
    vt_zero(buf, 0x200u);
    r = call_loadstring(hmod, id, buf, 128u);
    VT_CHECK(r == (uint32_t)strlen(want));
    VT_CHECK(strcmp((char *)(g_mem + buf), want) == 0);
    (void)what;
}

int main(void)
{
    uint32_t buf = 0x10080000u;
    uint32_t r;
    vt_runtime_init();
    C = vt_cpu();

    g_addr_loadstring = reg_h(hle_user32_LoadStringA);
    g_addr_dialog = reg_h(hle_user32_DialogBoxParamA);
    g_addr_enddialog = reg_h(hle_user32_EndDialog);

    /* Main image at 0x400000 and language DLL at 0x60000000 with distinct resources.
     * Commit the guest pages first (the real loader maps these before user32 runs). */
    rr_mem_commit(0x00010000u, 0x00004000u);
    rr_mem_commit(0x00400000u, 0x00004000u);
    rr_mem_commit(0x60000000u, 0x00004000u);
    build_image(0x00400000u, "MAIN_ZERO", "MAIN_ONE", "MAIN_BLOCK2", 100u, "MainDlg");
    build_image(0x60000000u, "Warning", "Can not find primary language file.", "DLL_BLOCK2",
                101u, "DllDlg");

    /* First dispatch (also lets the runtime finish its one-time registration). */
    expect_string("main NULL", 0u, 0u, "MAIN_ZERO");
    expect_string("main 0x400000 id0", 0x00400000u, 0u, "MAIN_ZERO");
    expect_string("main id1", 0x00400000u, 1u, "MAIN_ONE");
    expect_string("main id16 (block 2 index 0)", 0u, 16u, "MAIN_BLOCK2");

    /* The language DLL handle returns the DLL's strings, not the main executable's. */
    expect_string("dll id0 Warning", 0x60000000u, 0u, "Warning");
    expect_string("dll id1 long", 0x60000000u, 1u, "Can not find primary language file.");
    expect_string("dll id16", 0x60000000u, 16u, "DLL_BLOCK2");
    /* A non-empty hmod whose image has no such block returns 0 (does not fall back). */
    vt_zero(buf, 0x100u);
    wr8(buf, 'X');
    r = call_loadstring(0x60000000u, 33u, buf, 64u);
    VT_CHECK(r == 0u);
    VT_CHECK(g_mem[buf] == 'X'); /* buffer untouched */
    r = call_loadstring(0u, 33u, buf, 64u);
    VT_CHECK(r == 0u);
    /* Capacity truncation: cap 4 -> "War" + NUL, returns 3. */
    vt_zero(buf, 0x100u);
    r = call_loadstring(0x60000000u, 0u, buf, 4u);
    VT_CHECK(r == 3u);
    VT_CHECK(strcmp((char *)(g_mem + buf), "War") == 0);
    VT_CHECK(g_mem[buf + 4u] == 0u);
    /* cap <= 0 asks for the length without writing. */
    vt_zero(buf, 0x100u);
    r = call_loadstring(0x60000000u, 1u, buf, 0u);
    VT_CHECK(r == 35u);
    VT_CHECK(g_mem[buf] == 0u);
    /* A resource-only DLL-style handle works even for a bogus handle value only if it
     * points at a PE; an unmapped/zero base must fail cleanly (returned 0 above). */

    /* Dialog resource lookup uses the same hInstance. */
    rr_register(0x00430000u, guest_dlgproc);
    VT_CHECK(call_dialog(0x00400000u, 100u, 0x00430000u) == 7u);
    VT_CHECK(call_dialog(0u, 100u, 0x00430000u) == 7u);
    VT_CHECK(call_dialog(0x60000000u, 101u, 0x00430000u) == 7u);
    VT_CHECK(call_dialog(0x60000000u, 100u, 0x00430000u) == 0xffffffffu);
    VT_CHECK(call_dialog(0x00400000u, 101u, 0x00430000u) == 0xffffffffu);
    VT_CHECK(call_dialog(0x00400000u, 0xffffu, 0x00430000u) == 0xffffffffu);

    /* LoadStringA converts the UTF-16 RT_STRING content to the ANSI code page (CP1252). */
    {
        /* U+201C Q U+201D space U+2018 x U+2019 space U+2014 space U+2122 space
         * U+00A9 space U+00E9 space U+20AC  (17 code units) */
        static const uint16_t q0[17] = {
            0x201Cu, 'Q', 0x201Du, ' ', 0x2018u, 'x', 0x2019u, ' ', 0x2014u, ' ',
            0x2122u, ' ', 0x00A9u, ' ', 0x00E9u, ' ', 0x20ACu
        };
        /* U+2026 U+2022 U+2013 U+0160 U+0153 U+0178 -> 0x85 0x95 0x96 0x8A 0x9C 0x9F */
        static const uint16_t q1[6] = { 0x2026u, 0x2022u, 0x2013u, 0x0160u, 0x0153u, 0x0178u };
        static const uint8_t want0[17] = {
            0x93u, 'Q', 0x94u, ' ', 0x91u, 'x', 0x92u, ' ', 0x97u, ' ',
            0x99u, ' ', 0xA9u, ' ', 0xE9u, ' ', 0x80u
        };
        static const uint8_t want1[6] = { 0x85u, 0x95u, 0x96u, 0x8Au, 0x9Cu, 0x9Fu };
        /* U+4E2D has no CP1252 mapping -> '?'; U+00FF maps to 0xFF. */
        static const uint16_t q2[3] = { 0x4E2Du, 'A', 0x00FFu };
        static const uint8_t want2[3] = { '?', 'A', 0xFFu };
        rr_mem_commit(0x61000000u, 0x4000u);
        build_image(0x61000000u, "x", "x", "x", 999u, "Cp1252");
        make_str_block16_w(0x61002000u + 0x280u, q0, 17u, q1, 6u);
        make_str_block16_w(0x61002000u + 0x380u, q2, 3u, (const uint16_t *)"", 0u);
        vt_zero(buf, 0x200u);
        r = call_loadstring(0x61000000u, 0u, buf, 128u);
        VT_CHECK(r == 17u);
        VT_CHECK(memcmp(g_mem + buf, want0, 17u) == 0 && g_mem[buf + 17u] == 0u);
        vt_zero(buf, 0x200u);
        r = call_loadstring(0x61000000u, 1u, buf, 128u);
        VT_CHECK(r == 6u);
        VT_CHECK(memcmp(g_mem + buf, want1, 6u) == 0 && g_mem[buf + 6u] == 0u);
        vt_zero(buf, 0x200u);
        r = call_loadstring(0x61000000u, 16u, buf, 128u);
        VT_CHECK(r == 3u);
        VT_CHECK(memcmp(g_mem + buf, want2, 3u) == 0 && g_mem[buf + 3u] == 0u);
        /* Truncating conversion: cap 4 of the 17-char string -> first 3 bytes + NUL. */
        vt_zero(buf, 0x200u);
        r = call_loadstring(0x61000000u, 0u, buf, 4u);
        VT_CHECK(r == 3u);
        VT_CHECK(g_mem[buf] == 0x93u && g_mem[buf + 1u] == 'Q' && g_mem[buf + 2u] == 0x94u
                 && g_mem[buf + 3u] == 0u);
    }

    printf("test_res: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures ? 1 : 0;
}
