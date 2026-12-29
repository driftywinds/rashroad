/* Step 3 tests: DirectDraw interface flow through dispatch() with the game's DDSURFACEDESC
 * layout (dwSize 0x6c, pixel format at +0x48, caps at +0x68): DirectDrawCreate,
 * SetCooperativeLevel(8), GetCaps, CreatePalette(0x4c), CreateSurface (8bpp + RGB565),
 * SetPalette, SetColorKey, Lock/Unlock, Blt COLORFILL, BltFast with colour key, Flip. */
#include "support.h"
#include "../../hle/com.h"
#include "../../hle/video_internal.h"
#include "../../hle/wide.h"
#include <stdio.h>
#include <string.h>

extern void hle_ddraw_DirectDrawCreate(Cpu *c);

#define DD_OK 0u
#define HLE_DD_ADDR 0xF0000010u

typedef struct {
    Cpu *c;
    uint32_t root;
    uint32_t vt;
} DD;

static uint32_t vtx(DD *dd, uint32_t off)
{
    return rd32(dd->vt + off);
}

static uint32_t surf_call(Cpu *c, uint32_t obj, uint32_t off, unsigned nargs, const uint32_t *args)
{
    uint32_t vt = vt_get32(obj);
    uint32_t fn = vt_get32(vt + off);
    return vt_call(c, fn, nargs, args, NULL);
}

static void make_desc_8bpp(uint32_t d, uint32_t w, uint32_t h)
{
    vt_zero(d, 0x6c);
    vt_put32(d + 0x00, 0x6c);
    vt_put32(d + 0x04, 0x1007);
    vt_put32(d + 0x08, h);
    vt_put32(d + 0x0c, w);
    vt_put32(d + 0x48, 0x20);
    vt_put32(d + 0x4c, 0x60); /* DDPF_PALETTEINDEXED8 | DDPF_RGB */
    vt_put32(d + 0x54, 8);
    vt_put32(d + 0x68, 0x840); /* OFFSCREENPLAIN | SYSTEMMEMORY */
}

static void make_desc_565(uint32_t d, uint32_t w, uint32_t h)
{
    vt_zero(d, 0x6c);
    vt_put32(d + 0x00, 0x6c);
    vt_put32(d + 0x04, 0x1007);
    vt_put32(d + 0x08, h);
    vt_put32(d + 0x0c, w);
    vt_put32(d + 0x48, 0x20);
    vt_put32(d + 0x4c, 0x40); /* DDPF_RGB */
    vt_put32(d + 0x54, 16);
    vt_put32(d + 0x58, 0xf800);
    vt_put32(d + 0x5c, 0x07e0);
    vt_put32(d + 0x60, 0x001f);
    vt_put32(d + 0x68, 0x840);
}

static uint32_t dd_create(DD *dd, int expect_abort_ok)
{
    uint32_t a[3] = { 0, 0, 0 };
    dd->c = vt_cpu();
    dd->root = 0;
    rr_register_hle(HLE_DD_ADDR, hle_ddraw_DirectDrawCreate, "test");
    a[1] = 0x10000000u;
    vt_zero(a[1], 0x1000);
    VT_CHECK(vt_call(dd->c, HLE_DD_ADDR, 3, a, NULL) == DD_OK);
    dd->root = vt_get32(a[1]);
    VT_CHECK(dd->root >= 0xA0000000u && dd->root < 0xB0000000u);
    dd->vt = vt_get32(dd->root);
    VT_CHECK(dd->vt >= 0xA0000000u && dd->vt < 0xB0000000u);
    (void)expect_abort_ok;
    return dd->root;
}

typedef struct {
    uint32_t fn;
    uint32_t args[4];
    unsigned n;
    uint32_t esp;
} Call0;

static void call_ctx(void *arg)
{
    Call0 *cc = (Call0 *)arg;
    vt_call(vt_cpu(), cc->fn, cc->n, cc->args, &cc->esp);
}

static void test_root(DD *dd)
{
    uint32_t a[4];
    /* vtable slot table: observed slots resolve to 0xF1 entries; an unobserved slot is a
     * trap that aborts as "IDirectDraw::N". */
    VT_CHECK(vtx(dd, 0x14) >= 0xF1000000u);
    VT_CHECK(vtx(dd, 0x18) >= 0xF1000000u);
    VT_CHECK(vtx(dd, 0x2c) >= 0xF1000000u);
    VT_CHECK(vtx(dd, 0x50) >= 0xF1000000u);
    VT_CHECK(vtx(dd, 0x00) >= 0xF1000000u);
    {
        Call0 cc;
        cc.fn = vtx(dd, 0x00); /* root_qi with an all-zero IID returns E_NOINTERFACE */
        cc.n = 3;
        cc.args[0] = dd->root;
        cc.args[1] = 0x10000000u;
        cc.args[2] = 0x10000020u;
        vt_zero(0x10000000u, 0x1000);
        VT_CHECK(vt_call(dd->c, cc.fn, 3, cc.args, NULL) == 0x80004002u);
        VT_CHECK(vt_get32(0x10000020u) == 0u);
        /* slot 3 (Compact, +0x0c) is not implemented: it is a NULL trap. */
        cc.fn = vtx(dd, 0x0c);
        cc.n = 1;
        VT_CHECK(vt_catch_abort(call_ctx, &cc) == 1);
        VT_CHECK(strstr(vt_abort_msg, "IDirectDraw::3") != NULL);
    }
    /* SetCooperativeLevel(hwnd, 8) */
    a[0] = dd->root;
    a[1] = 0x00012340u;
    a[2] = 8u;
    {
        uint32_t esp = 0;
        VT_CHECK(vt_call(dd->c, vtx(dd, 0x50), 3, a, &esp) == DD_OK);
    }
    /* Unsupported cooperative flags must abort and name the flags. */
    {
        Call0 cc;
        a[2] = 0x11u;
        cc.fn = vtx(dd, 0x50);
        cc.n = 3;
        memcpy(cc.args, a, sizeof(a));
        VT_CHECK(vt_catch_abort(call_ctx, &cc) == 1);
        VT_CHECK(strstr(vt_abort_msg, "unsupported flags") != NULL);
        VT_CHECK(strstr(vt_abort_msg, "11") != NULL);
    }
    /* GetCaps: two DDCAPS of 0x13c bytes; game tests dwVidMemTotal at +0x3c > 0x100000 */
    a[0] = dd->root;
    a[1] = 0x10000100u;
    a[2] = 0x10000300u;
    vt_zero(0x10000100u, 0x400);
    vt_put32(0x10000100u, 0x13c);
    vt_put32(0x10000300u, 0x13c);
    VT_CHECK(vt_call(dd->c, vtx(dd, 0x2c), 3, a, NULL) == DD_OK);
    VT_CHECK(vt_get32(0x10000100u) == 0x13c);
    VT_CHECK(vt_get32(0x1000013cu) > 0x100000u);
    VT_CHECK(vt_get32(0x1000033cu) > 0x100000u);
    VT_CHECK(vt_get32(0x10000304u) == 0x0240c640u);
}

static uint32_t create_palette(DD *dd, uint32_t flags, uint32_t entries_addr, uint32_t out_addr)
{
    uint32_t a[5];
    a[0] = dd->root;
    a[1] = flags;
    a[2] = entries_addr;
    a[3] = out_addr;
    a[4] = 0;
    VT_CHECK(vt_call(dd->c, vtx(dd, 0x14), 5, a, NULL) == DD_OK);
    return vt_get32(out_addr);
}

static uint32_t create_surface(DD *dd, uint32_t desc_addr, uint32_t out_addr)
{
    uint32_t a[4];
    a[0] = dd->root;
    a[1] = desc_addr;
    a[2] = out_addr;
    a[3] = 0;
    VT_CHECK(vt_call(dd->c, vtx(dd, 0x18), 4, a, NULL) == DD_OK);
    return vt_get32(out_addr);
}

static void test_palette(DD *dd)
{
    uint32_t pal;
    uint32_t palvt;
    uint32_t a[6];
    unsigned i;
    for (i = 0; i < 256u; i++) {
        vt_put32(0x10001000u + i * 4u, (i << 16) | (i << 8) | i); /* R,G,B = i, flags 0 */
    }
    pal = create_palette(dd, 0x4cu, 0x10001000u, 0x10002000u);
    VT_CHECK(pal >= 0xA0000000u && pal < 0xB0000000u);
    VT_CHECK(vt_get32(pal + 4u) >= 0x1000u); /* host index namespace */
    palvt = vt_get32(pal);
    VT_CHECK(vt_get32(palvt + 0x10u) >= 0xF1000000u); /* GetEntries */
    VT_CHECK(vt_get32(palvt + 0x18u) >= 0xF1000000u); /* SetEntries */
    /* SetEntries: swap red/green of every entry */
    for (i = 0; i < 256u; i++) {
        vt_put32(0x10001800u + i * 4u, (i << 16) | ((255u - i) << 8) | (i / 2u));
    }
    a[0] = pal;
    a[1] = 0;
    a[2] = 0;
    a[3] = 0x100;
    a[4] = 0x10001800u;
    VT_CHECK(vt_call(dd->c, vt_get32(palvt + 0x18u), 5, a, NULL) == DD_OK);
    /* GetEntries: read back */
    vt_zero(0x10002200u, 0x500);
    a[4] = 0x10002200u;
    VT_CHECK(vt_call(dd->c, vt_get32(palvt + 0x10u), 5, a, NULL) == DD_OK);
    for (i = 0; i < 256u; i++) {
        VT_CHECK(vt_get32(0x10002200u + i * 4u) == vt_get32(0x10001800u + i * 4u));
    }
    /* Partial range: base 10, count 3 */
    vt_zero(0x10002200u, 0x40);
    a[2] = 10;
    a[3] = 3;
    VT_CHECK(vt_call(dd->c, vt_get32(palvt + 0x10u), 5, a, NULL) == DD_OK);
    VT_CHECK(vt_get32(0x10002200u) == vt_get32(0x10001800u + 40u));
    VT_CHECK(vt_get32(0x10002208u) == vt_get32(0x10001800u + 48u));
    VT_CHECK(vt_get32(0x1000220cu) == 0);
    /* Release through the palette vtable at the end is done by test_release */
    dd->c->extra[0] = pal;
}

static void test_8bpp_surface(DD *dd, uint32_t pal)
{
    uint32_t surf;
    uint32_t a[6];
    uint32_t lp;
    uint32_t pitch;
    uint32_t x;
    uint32_t y;
    make_desc_8bpp(0x10003000u, 640, 480);
    surf = create_surface(dd, 0x10003000u, 0x10003500u);
    VT_CHECK(surf >= 0xA0000000u && surf < 0xB0000000u);
    VT_CHECK(vt_get32(surf + 8u) == 1u);
    VT_CHECK(vt_get32(vt_get32(surf) + 0x14u) >= 0xF1000000u);
    VT_CHECK(vt_get32(vt_get32(surf) + 0x64u) >= 0xF1000000u);
    VT_CHECK(vt_get32(vt_get32(surf) + 0x80u) >= 0xF1000000u);
    /* SetPalette */
    a[0] = surf;
    a[1] = pal;
    VT_CHECK(surf_call(dd->c, surf, 0x7c, 2, a) == DD_OK);
    /* SetColorKey(DDCKEY_SRCBLT=8, {0,0}) */
    vt_put32(0x10003600u, 0);
    vt_put32(0x10003604u, 0);
    a[0] = surf;
    a[1] = 8;
    a[2] = 0x10003600u;
    VT_CHECK(surf_call(dd->c, surf, 0x74, 3, a) == DD_OK);
    /* Lock: desc dwSize = 0x6c */
    vt_zero(0x10003100u, 0x6c);
    vt_put32(0x10003100u, 0x6c);
    a[0] = surf;
    a[1] = 0;
    a[2] = 0x10003100u;
    a[3] = 1;
    a[4] = 0;
    VT_CHECK(surf_call(dd->c, surf, 0x64, 5, a) == DD_OK);
    VT_CHECK(vt_get32(0x10003108u) == 480u);
    VT_CHECK(vt_get32(0x1000310cu) == 640u);
    pitch = vt_get32(0x10003110u);
    VT_CHECK(pitch == 640u + 2u * RR_WIDE_MARGIN);
    VT_CHECK(vt_get32(0x10003148u) == 0x20u);
    VT_CHECK(vt_get32(0x10003154u) == 8u);
    lp = vt_get32(0x10003124u);
    VT_CHECK(lp >= 0xB0000000u && lp < 0xC0000000u);
    for (y = 0; y < 480u; y++) {
        for (x = 0; x < 640u; x++) {
            g_mem[lp + y * pitch + x] = (uint8_t)((x + y) & 0xffu);
        }
    }
    a[0] = surf;
    a[1] = 0;
    VT_CHECK(surf_call(dd->c, surf, 0x80, 2, a) == DD_OK);
    /* Re-lock: same pointer, data persisted */
    VT_CHECK(surf_call(dd->c, surf, 0x64, 5, a) == DD_OK);
    VT_CHECK(vt_get32(0x10003124u) == lp);
    VT_CHECK(g_mem[lp + 10u * pitch + 20u] == (uint8_t)((20 + 10) & 0xff));
    VT_CHECK(g_mem[lp + 479u * pitch + 639u] == (uint8_t)((639 + 479) & 0xff));
    VT_CHECK(surf_call(dd->c, surf, 0x80, 2, a) == DD_OK);
    /* Unlock without a lock returns DDERR_NOTLOCKED 0x88760250. */
    VT_CHECK(surf_call(dd->c, surf, 0x80, 2, a) == 0x88760250u);
    /* GetPixelFormat */
    vt_zero(0x10003200u, 0x40);
    a[0] = surf;
    a[1] = 0x10003200u;
    VT_CHECK(surf_call(dd->c, surf, 0x54, 2, a) == DD_OK);
    VT_CHECK(vt_get32(0x10003200u) == 0x20u);
    VT_CHECK(vt_get32(0x10003204u) == 0x60u);
    VT_CHECK(vt_get32(0x1000320cu) == 8u);
    /* GetSurfaceDesc (+0x58) */
    vt_zero(0x10003300u, 0x6c);
    vt_put32(0x10003300u, 0x6c);
    a[1] = 0x10003300u;
    VT_CHECK(surf_call(dd->c, surf, 0x58, 2, a) == DD_OK);
    VT_CHECK(vt_get32(0x10003308u) == 480u);
    VT_CHECK(vt_get32(0x1000330cu) == 640u);
    VT_CHECK(vt_get32(0x10003324u) == lp - (lp & 0xfffu) + (lp & 0xfffu));
    /* Query/status slots used by the game's per-frame and recovery code:
     * IsLost(+0x60), GetBltStatus(+0x34), GetFlipStatus(+0x48), GetCaps(+0x38),
     * GetClipper(+0x3c), GetColorKey(+0x40), GetPalette(+0x50), GetAttachedSurface(+0x30),
     * Initialize(+0x5c), SetClipper(+0x70), SetOverlayPosition(+0x78), AddOverlayDirtyRect(+0x10). */
    {
        uint32_t q[3];
        uint32_t out = 0x10003340u;
        uint32_t svt = vt_get32(surf);
        VT_CHECK(vt_get32(svt + 0x60u) >= 0xF1000000u);
        VT_CHECK(vt_get32(svt + 0x38u) >= 0xF1000000u);
        VT_CHECK(vt_get32(svt + 0x34u) >= 0xF1000000u);
        VT_CHECK(vt_get32(svt + 0x48u) >= 0xF1000000u);
        VT_CHECK(vt_get32(svt + 0x40u) >= 0xF1000000u);
        VT_CHECK(vt_get32(svt + 0x50u) >= 0xF1000000u);
        VT_CHECK(vt_get32(svt + 0x3cu) >= 0xF1000000u);
        VT_CHECK(vt_get32(svt + 0x70u) >= 0xF1000000u);
        VT_CHECK(vt_get32(svt + 0x78u) >= 0xF1000000u);
        VT_CHECK(vt_get32(svt + 0x30u) >= 0xF1000000u);
        VT_CHECK(vt_get32(svt + 0x5cu) >= 0xF1000000u);
        VT_CHECK(vt_get32(svt + 0x10u) >= 0xF1000000u);
        q[0] = surf;
        VT_CHECK(surf_call(dd->c, surf, 0x60, 1, q) == DD_OK); /* IsLost: never lost */
        vt_put32(out, 0);
        q[1] = out;
        VT_CHECK(surf_call(dd->c, surf, 0x34, 2, q) == DD_OK); /* GetBltStatus */
        VT_CHECK(vt_get32(out) == 2u); /* DDGBS_ISBLTDONE */
        vt_put32(out, 0);
        VT_CHECK(surf_call(dd->c, surf, 0x48, 2, q) == DD_OK); /* GetFlipStatus */
        VT_CHECK(vt_get32(out) == 2u); /* DDGFS_ISFLIPDONE */
        vt_put32(out, 0);
        VT_CHECK(surf_call(dd->c, surf, 0x38, 2, q) == DD_OK); /* GetCaps */
        VT_CHECK(vt_get32(out) == 0x840u);
        vt_put32(out, 0xdeadbeefu);
        VT_CHECK(surf_call(dd->c, surf, 0x3c, 2, q) == 0x88760238u); /* GetClipper */
        VT_CHECK(vt_get32(out) == 0u);
        vt_put32(out, 0xdeadbeefu);
        VT_CHECK(surf_call(dd->c, surf, 0x50, 2, q) == DD_OK); /* GetPalette */
        VT_CHECK(vt_get32(out) == pal);
        /* GetColorKey: source key is {0,0}; the destination key was never set. */
        vt_put32(out, 0xdeadbeefu);
        vt_put32(out + 4u, 0xdeadbeefu);
        q[0] = surf;
        q[1] = 8u;
        q[2] = out;
        VT_CHECK(surf_call(dd->c, surf, 0x40, 3, q) == DD_OK);
        VT_CHECK(vt_get32(out) == 0u && vt_get32(out + 4u) == 0u);
        vt_put32(out, 0xdeadbeefu);
        vt_put32(out + 4u, 0xdeadbeefu);
        q[1] = 2u;
        VT_CHECK(surf_call(dd->c, surf, 0x40, 3, q) == DD_OK);
        VT_CHECK(vt_get32(out) == 0u && vt_get32(out + 4u) == 0u);
        /* GetAttachedSurface: no back buffer / chain */
        q[0] = surf;
        q[1] = out; /* caps pointer (not dereferenced) */
        q[2] = out;
        VT_CHECK(surf_call(dd->c, surf, 0x30, 3, q) == 0x887601CCu); /* SURFACENOTATTACHED */
        VT_CHECK(vt_get32(out) == 0u);
        /* Initialize reports the surface is already initialized */
        q[0] = surf;
        q[1] = 0;
        q[2] = 0;
        VT_CHECK(surf_call(dd->c, surf, 0x5c, 3, q) == 0x88760005u);
        /* Clipper / overlay slots are accepted no-ops */
        q[0] = surf;
        q[1] = 0;
        VT_CHECK(surf_call(dd->c, surf, 0x70, 2, q) == DD_OK); /* SetClipper */
        q[0] = surf;
        q[1] = 10;
        q[2] = 20;
        VT_CHECK(surf_call(dd->c, surf, 0x78, 3, q) == DD_OK); /* SetOverlayPosition */
        q[0] = surf;
        q[1] = 0;
        VT_CHECK(surf_call(dd->c, surf, 0x10, 2, q) == DD_OK); /* AddOverlayDirtyRect */
    }
    /* GetDC / ReleaseDC: GDI DC attached to this surface */
    vt_put32(0x10003400u, 0);
    a[0] = surf;
    a[1] = 0x10003400u;
    VT_CHECK(surf_call(dd->c, surf, 0x44, 2, a) == DD_OK);
    VT_CHECK(vt_get32(0x10003400u) >= 0x01000000u);
    a[1] = vt_get32(0x10003400u);
    VT_CHECK(surf_call(dd->c, surf, 0x68, 2, a) == DD_OK);
    dd->c->extra[1] = surf;
}

static void test_565_blits(DD *dd, uint32_t palstate)
{
    uint32_t src;
    uint32_t dst;
    uint32_t a[6];
    uint32_t lp;
    uint32_t dlp;
    uint32_t pitch;
    uint32_t y;
    (void)palstate;
    make_desc_565(0x10004000u, 640, 480);
    src = create_surface(dd, 0x10004000u, 0x10004100u);
    dst = create_surface(dd, 0x10004000u, 0x10004200u);
    VT_CHECK(src != dst);
    /* Fill source: red, green, blue, and a zero (transparent) pixel. */
    vt_zero(0x10004300u, 0x6c);
    vt_put32(0x10004300u, 0x6c);
    a[0] = src;
    a[1] = 0;
    a[2] = 0x10004300u;
    a[3] = 1;
    a[4] = 0;
    VT_CHECK(surf_call(dd->c, src, 0x64, 5, a) == DD_OK);
    lp = vt_get32(0x10004324u);
    pitch = vt_get32(0x10004310u);
    VT_CHECK(pitch == 1280u);
    for (y = 0; y < 480u; y++) {
        memset(g_mem + lp + y * pitch, 0, 640u * 2u);
    }
    vt_put32(0x10004400u, 0xf800u); /* native 16-bit pixel writes via wr16 below */
    wr16(lp + 0u, 0xf800u);
    wr16(lp + 2u, 0x07e0u);
    wr16(lp + 4u, 0x001fu);
    wr16(lp + 5u * pitch + 5u * 2u, 0x0000u);
    a[0] = src;
    a[1] = 0;
    VT_CHECK(surf_call(dd->c, src, 0x80, 2, a) == DD_OK);
    /* Source colour key {0,0} */
    vt_put32(0x10004500u, 0u);
    vt_put32(0x10004504u, 0u);
    a[0] = src;
    a[1] = 8;
    a[2] = 0x10004500u;
    VT_CHECK(surf_call(dd->c, src, 0x74, 3, a) == DD_OK);
    /* ColorFill destination white: DDBLT_COLORFILL(0x400)|DDBLT_WAIT(0x1000000), fx.dwFillColor=0xffffff */
    vt_zero(0x10004600u, 0x64);
    vt_put32(0x10004600u, 0x64u);
    vt_put32(0x10004650u, 0xffffffu);
    a[0] = dst;
    a[1] = 0;
    a[2] = 0;
    a[3] = 0;
    a[4] = 0x1000400u;
    a[5] = 0x10004600u;
    VT_CHECK(surf_call(dd->c, dst, 0x14, 6, a) == DD_OK);
    /* BlitFast with SRCCOLORKEY|WAIT (0x11) from (0,0) */
    a[0] = dst;
    a[1] = 0;
    a[2] = 0;
    a[3] = src;
    a[4] = 0;
    a[5] = 0x11u;
    VT_CHECK(surf_call(dd->c, dst, 0x1c, 6, a) == DD_OK);
    memset(&a[0], 0, sizeof(a));
    /* lock dst and inspect */
    vt_zero(0x10004700u, 0x6c);
    vt_put32(0x10004700u, 0x6c);
    a[0] = dst;
    a[1] = 0;
    a[2] = 0x10004700u;
    a[3] = 1;
    a[4] = 0;
    VT_CHECK(surf_call(dd->c, dst, 0x64, 5, a) == DD_OK);
    dlp = vt_get32(0x10004724u);
    {
        uint16_t v;
        memcpy(&v, g_mem + dlp + 0u, 2);
        VT_CHECK(v == 0xf800u);
        memcpy(&v, g_mem + dlp + 2u, 2);
        VT_CHECK(v == 0x07e0u);
        memcpy(&v, g_mem + dlp + 4u, 2);
        VT_CHECK(v == 0x001fu);
        memcpy(&v, g_mem + dlp + 5u * pitch + 5u * 2u, 2);
        VT_CHECK(v == 0xffffu); /* colour key left destination white */
        memcpy(&v, g_mem + dlp + 100u * pitch + 100u * 2u, 2);
        VT_CHECK(v == 0xffffu);
    }
    /* BlitFast without the colour-key flag copies zero too. */
    a[0] = dst;
    a[1] = 0;
    a[2] = 0;
    a[3] = src;
    a[4] = 0;
    a[5] = 0x10u;
    VT_CHECK(surf_call(dd->c, dst, 0x1c, 6, a) == DD_OK);
    {
        uint16_t v;
        memcpy(&v, g_mem + dlp + 5u * pitch + 5u * 2u, 2);
        VT_CHECK(v == 0x0000u);
    }
    /* ColorFill a sub-rect with COLORREF 0x0000ff (red), DDBLT_COLORFILL|DDBLT_WAIT */
    vt_put32(0x10004650u, 0x0000ffu);
    vt_put32(0x10004604u, 2u); /* RECT left */
    vt_put32(0x10004608u, 2u); /* RECT top */
    vt_put32(0x1000460cu, 4u); /* RECT right */
    vt_put32(0x10004610u, 4u); /* RECT bottom */
    a[0] = dst;
    a[1] = 0x10004604u;
    a[2] = 0;
    a[3] = 0;
    a[4] = 0x1000400u;
    a[5] = 0x10004600u;
    VT_CHECK(surf_call(dd->c, dst, 0x14, 6, a) == DD_OK);
    {
        uint16_t v;
        memcpy(&v, g_mem + dlp + 2u * pitch + 2u * 2u, 2);
        VT_CHECK(v == 0xf800u);
        memcpy(&v, g_mem + dlp + 3u * pitch + 3u * 2u, 2);
        VT_CHECK(v == 0xf800u);
        memcpy(&v, g_mem + dlp + 4u * pitch + 4u * 2u, 2);
        VT_CHECK(v == 0x0000u);
        memcpy(&v, g_mem + dlp + 1u * pitch + 1u * 2u, 2);
        VT_CHECK(v == 0x0000u);
    }
    /* BlitFast with a source rect: (0,0)-(2,1) -> dst (10,10) */
    vt_put32(0x10004800u, 0u);
    vt_put32(0x10004804u, 0u);
    vt_put32(0x10004808u, 2u);
    vt_put32(0x1000480cu, 1u);
    a[0] = dst;
    a[1] = 10;
    a[2] = 10;
    a[3] = src;
    a[4] = 0x10004800u;
    a[5] = 0x10u;
    VT_CHECK(surf_call(dd->c, dst, 0x1c, 6, a) == DD_OK);
    {
        uint16_t v;
        memcpy(&v, g_mem + dlp + 10u * pitch + 10u * 2u, 2);
        VT_CHECK(v == 0xf800u);
        memcpy(&v, g_mem + dlp + 10u * pitch + 11u * 2u, 2);
        VT_CHECK(v == 0x07e0u);
        memcpy(&v, g_mem + dlp + 10u * pitch + 12u * 2u, 2);
        VT_CHECK(v == 0x0000u); /* untouched by the 2x1 source-rect blit */
    }
    /* A surface without a palette reports NOPALETTEATTACHED from GetPalette. */
    {
        uint32_t q[2];
        vt_zero(0x10004440u, 8u);
        q[0] = src;
        q[1] = 0x10004440u;
        VT_CHECK(surf_call(dd->c, src, 0x50, 2, q) == 0x8876023Cu);
        VT_CHECK(vt_get32(0x10004440u) == 0u);
    }
    /* Flip(targetOverride=0, flags=1) pops 3 args and returns DD_OK (lone surface). */
    a[0] = dst;
    a[1] = 0;
    a[2] = 1;
    {
        uint32_t esp = 0;
        VT_CHECK(vt_call(dd->c, vt_get32(vt_get32(dst) + 0x2cu), 3, a, &esp) == DD_OK);
    }
    /* Unlock */
    a[0] = dst;
    a[1] = 0;
    VT_CHECK(surf_call(dd->c, dst, 0x80, 2, a) == DD_OK);
    dd->c->extra[2] = src;
    dd->c->extra[3] = dst;
}

static void test_errors(DD *dd)
{
    Call0 cc;
    /* CreateSurface with an unsupported pixel format aborts naming bitcount. */
    make_desc_8bpp(0x10005000u, 64, 64);
    vt_put32(0x10005054u, 12);
    cc.fn = vtx(dd, 0x18);
    cc.n = 4;
    cc.args[0] = dd->root;
    cc.args[1] = 0x10005000u;
    cc.args[2] = 0x10005100u;
    cc.args[3] = 0;
    VT_CHECK(vt_catch_abort(call_ctx, &cc) == 1);
    VT_CHECK(strstr(vt_abort_msg, "unsupported pixel format") != NULL);
    /* DIV table slot 0x20 on a surface is NULL -> abort "IDirectDrawSurface::8". */
    {
        uint32_t surf = dd->c->extra[1];
        cc.fn = vt_get32(vt_get32(surf) + 0x20u);
        cc.n = 2;
        cc.args[0] = surf;
        cc.args[1] = 0;
        VT_CHECK(vt_catch_abort(call_ctx, &cc) == 1);
        VT_CHECK(strstr(vt_abort_msg, "IDirectDrawSurface::8") != NULL);
    }
    /* DirectDrawCreate with a non-NULL GUID aborts with the GUID in the message. */
    {
        uint32_t args[3] = { 0x12345678u, 0x10000000u, 0 };
        cc.fn = HLE_DD_ADDR;
        cc.n = 3;
        memcpy(cc.args, args, sizeof(args));
        VT_CHECK(vt_catch_abort(call_ctx, &cc) == 1);
        VT_CHECK(strstr(vt_abort_msg, "12345678") != NULL);
    }
}

static void test_release(DD *dd)
{
    uint32_t a[1];
    uint32_t obj;
    unsigned k;
    for (k = 1; k <= 3; k++) {
        obj = dd->c->extra[k];
        if (!obj) {
            continue;
        }
        if (k == 1) {
            a[0] = dd->c->extra[0]; /* palette */
            VT_CHECK(vt_call(dd->c, vt_get32(vt_get32(a[0]) + 8u), 1, a, NULL) == 0u);
            VT_CHECK(vt_get32(a[0] + 8u) == 0u);
        }
        a[0] = obj;
        VT_CHECK(vt_call(dd->c, vt_get32(vt_get32(obj) + 8u), 1, a, NULL) == 0u);
        VT_CHECK(vt_get32(obj + 8u) == 0u);
        VT_CHECK(vt_get32(obj) == 0u);
    }
    a[0] = dd->root;
    VT_CHECK(vt_call(dd->c, vtx(dd, 0x08), 1, a, NULL) == 0u);
    VT_CHECK(vt_get32(dd->root + 8u) == 0u);
}

int main(void)
{
    DD dd;
    uint32_t pal;
    int i;
    vt_runtime_init();
    dd_create(&dd, 0);
    test_root(&dd);
    test_palette(&dd);
    pal = dd.c->extra[0];
    test_8bpp_surface(&dd, pal);
    test_565_blits(&dd, 0);
    test_errors(&dd);
    test_release(&dd);
    /* Destroy a palette by releasing it directly has already happened.  A second
     * DirectDrawCreate must produce a fresh root object. */
    for (i = 0; i < 1; i++) {
        VT_CHECK(vt_call(dd.c, HLE_DD_ADDR, 3, (uint32_t[]){ 0, 0x10000000u, 0 }, NULL) == DD_OK);
        VT_CHECK(vt_get32(0x10000000u) >= 0xA0000000u && vt_get32(0x10000000u) < 0xB0000000u);
    }
    printf("test_ddraw: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures ? 1 : 0;
}
