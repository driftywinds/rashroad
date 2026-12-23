/* Step 7 demo (owner: video2): drives the HLE video stack exactly like guest code would.
 *
 *   DirectDrawCreate -> SetCooperativeLevel(8) -> CreatePalette(0x4c) -> CreateSurface
 *   (the game's 8bpp 640x480 + scaled 8bpp surfaces + RGB565 640x480 surfaces) ->
 *   SetPalette/SetColorKey -> GetDC on a surface -> GDI fills/text/BitBlt -> ReleaseDC ->
 *   Lock -> palette index expansion to a 32bpp top-down DIB -> AlphaBlend overlay on the
 *   DIB -> GetDC(root window) -> FillRect + SetStretchBltMode(3) + StretchDIBits ->
 *   ReleaseDC -> headless platform frame -> docs/hle/evidence/demo_screenshot.{bmp,png}.
 *
 * Every HLE entry is reached through dispatch() with a guest stack frame. The WndProc is
 * a test guest function registered with rr_register that pops its own stdcall arguments.
 */
#include "support.h"
#include "../../hle/com.h"
#include "../../hle/video_internal.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern void hle_ddraw_DirectDrawCreate(Cpu *c);
extern void hle_gdi32_GetStockObject(Cpu *c);
extern void hle_gdi32_CreateCompatibleDC(Cpu *c);
extern void hle_gdi32_CreateDIBSection(Cpu *c);
extern void hle_gdi32_SelectObject(Cpu *c);
extern void hle_gdi32_DeleteObject(Cpu *c);
extern void hle_gdi32_DeleteDC(Cpu *c);
extern void hle_gdi32_SetBkMode(Cpu *c);
extern void hle_gdi32_SetBkColor(Cpu *c);
extern void hle_gdi32_SetTextColor(Cpu *c);
extern void hle_gdi32_GetTextMetricsA(Cpu *c);
extern void hle_gdi32_GetTextExtentPoint32A(Cpu *c);
extern void hle_gdi32_TextOutA(Cpu *c);
extern void hle_gdi32_StretchDIBits(Cpu *c);
extern void hle_gdi32_BitBlt(Cpu *c);
extern void hle_gdi32_CreateFontA(Cpu *c);
extern void hle_gdi32_SetStretchBltMode(Cpu *c);
extern void hle_user32_RegisterClassA(Cpu *c);
extern void hle_user32_CreateWindowExA(Cpu *c);
extern void hle_user32_ShowWindow(Cpu *c);
extern void hle_user32_UpdateWindow(Cpu *c);
extern void hle_user32_GetMessageA(Cpu *c);
extern void hle_user32_PeekMessageA(Cpu *c);
extern void hle_user32_TranslateMessage(Cpu *c);
extern void hle_user32_DispatchMessageA(Cpu *c);
extern void hle_user32_DispatchMessageA(Cpu *c);
extern void hle_user32_SendMessageA(Cpu *c);
extern void hle_user32_DefWindowProcA(Cpu *c);
extern void hle_user32_GetClientRect(Cpu *c);
extern void hle_user32_GetSystemMetrics(Cpu *c);
extern void hle_user32_GetDC(Cpu *c);
extern void hle_user32_ReleaseDC(Cpu *c);
extern void hle_user32_BeginPaint(Cpu *c);
extern void hle_user32_EndPaint(Cpu *c);
extern void hle_user32_FillRect(Cpu *c);
extern void hle_user32_InvalidateRect(Cpu *c);
extern void hle_user32_DrawTextA(Cpu *c);
extern void hle_user32_LoadCursorA(Cpu *c);
extern void hle_user32_SetCursor(Cpu *c);
extern void hle_user32_ShowCursor(Cpu *c);
extern void hle_user32_SetFocus(Cpu *c);
extern void hle_user32_DestroyWindow(Cpu *c);
extern void hle_user32_PostQuitMessage(Cpu *c);
extern void hle_msimg32_AlphaBlend(Cpu *c);

static Cpu *C;

struct DemoApi {
    uint32_t ddcreate, getstock, creatememdc, createdib, selectobj, deleteobj, deletedc;
    uint32_t setbkmode, setbkcolor, settextcolor, gettextmetrics, gettextextent, textout, stretchdibits, bitblt;
    uint32_t createfont, setstretchmode, regclass, createwindow, showwindow, updatewindow, getmessage, peekmessage;
    uint32_t translatemessage, dispatchmessage, sendmessage, defwindowproc, getclientrect, getsystemmetrics, getdc;
    uint32_t releasedc, beginpaint, endpaint, fillrect, invalidaterect, drawtexta, loadcursor, setcursor, showcursor;
    uint32_t setfocus, destroywindow, postquit, alphablend;
} G;

static uint32_t reg_demo(uint32_t *slot, void (*fn)(Cpu *))
{
    if (!*slot) {
        static uint32_t next = 0xF0004000u;
        rr_register_hle(next, fn, "demo");
        *slot = next;
        next += 4u;
    }
    return *slot;
}

#define REGD(field, fn) reg_demo(&G.field, fn)

static uint32_t hc(uint32_t fn, unsigned n, const uint32_t *args)
{
    return vt_call(C, fn, n, args, NULL);
}

static uint32_t surf_call(uint32_t obj, uint32_t off, unsigned n, const uint32_t *args)
{
    uint32_t vt = vt_get32(obj);
    uint32_t fn = vt_get32(vt + off);
    return vt_call(C, fn, n, args, NULL);
}

static uint32_t root_call(uint32_t root, uint32_t off, unsigned n, const uint32_t *args)
{
    uint32_t vt = vt_get32(root);
    uint32_t fn = vt_get32(vt + off);
    return vt_call(C, fn, n, args, NULL);
}

/* Fake guest WndProc: handles WM_PAINT (BeginPaint/EndPaint via the HLE imports), records a
 * few messages in guest memory and, on WM_DESTROY, posts WM_QUIT. */
#define WND_REC 0x10051800u
static uint32_t guest_import(Cpu *c, uint32_t fn, unsigned n, const uint32_t *args)
{
    uint32_t saved = c->gpr[4];
    uint32_t sp = saved - 0x80u;
    unsigned i;
    for (i = 0; i < n; i++) {
        wr32(sp + 4u + 4u * i, args[i]);
    }
    wr32(sp, 0xFFFFFFF0u);
    c->gpr[4] = sp;
    dispatch(c, fn);
    c->gpr[4] = saved;
    return c->gpr[0];
}

static void demo_wndproc(Cpu *c)
{
    uint32_t sp = c->gpr[4];
    uint32_t hwnd = rd32(sp + 4u);
    uint32_t msg = rd32(sp + 8u);
    uint32_t wp = rd32(sp + 12u);
    uint32_t lp = rd32(sp + 16u);
    uint32_t n = rd32(WND_REC);
    uint32_t ret = 0;
    (void)wp;
    (void)lp;
    if (n < 32u) {
        wr32(WND_REC + 4u + n * 8u + 0u, msg);
        wr32(WND_REC + 4u + n * 8u + 4u, wp);
    }
    wr32(WND_REC, n + 1u);
    if (msg == 0x000fu) {
        uint32_t a[2] = { hwnd, 0x10051840u };
        (void)guest_import(c, G.beginpaint, 2, a);
        (void)guest_import(c, G.endpaint, 2, a);
    } else if (msg == 0x0002u) { /* WM_DESTROY */
        (void)guest_import(c, G.postquit, 1, (uint32_t[]){ 0u });
    }
    c->gpr[0] = ret;
    c->gpr[4] = sp + 4u + 16u;
}

/* ---- scene rendering ----------------------------------------------------------------- */

static uint32_t lerp3(uint32_t a, uint32_t b, int t, int max)
{
    uint32_t out = 0;
    int sh;
    for (sh = 16; sh >= 0; sh -= 8) {
        int ca = (int)((a >> sh) & 0xffu);
        int cb = (int)((b >> sh) & 0xffu);
        int cv = ca + (cb - ca) * t / max;
        out |= (uint32_t)(cv < 0 ? 0 : (cv > 255 ? 255 : cv)) << sh;
    }
    return out;
}

static void put_px(uint8_t *bits, int pitch, int x, int y, uint32_t rgb)
{
    uint32_t v = 0xff000000u | (rgb & 0xffffffu);
    memcpy(bits + (size_t)y * (size_t)pitch + (size_t)x * 4u, &v, 4);
}

static void scene_paint(uint8_t *bits, int w, int h, int pitch)
{
    int x;
    int y;
    const int horizon = 296;
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            uint32_t rgb;
            if (y < horizon) {
                /* sunset sky */
                rgb = lerp3(0x1a2a6cu, 0xf5a35au, y * 255 / horizon, 255);
                {
                    int dx = x - 470;
                    int dy = y - 190;
                    int d2 = dx * dx + dy * dy;
                    if (d2 < 3600) {
                        int t = 255 - d2 * 255 / 3600;
                        rgb = lerp3(rgb, 0xfff2b0u, t, 255);
                    } else if (d2 < 12000) {
                        int t = (12000 - d2) * 70 / 8400;
                        rgb = lerp3(rgb, 0xffc070u, t, 255);
                    }
                }
                /* mountain silhouettes */
                {
                    int mh = 250 + (int)(18.0 * ((x * 13 + 7) % 97) / 97.0)
                           + (int)(26.0 * ((x * 31 + 3) % 53) / 53.0);
                    if (y > mh && ((x / 97) % 2 == 0 || y > mh + 14)) {
                        int k = (y - mh) * 3;
                        if (k > 90) {
                            k = 90;
                        }
                        rgb = lerp3(0x4a3560u, 0x6b4a55u, k, 90);
                    }
                }
            } else if (y < horizon + 26) {
                rgb = lerp3(0x2d4a2au, 0x16251au, y - horizon, 26);
            } else {
                /* road trapezoid with shoulders and dashed centre line */
                int t = y - (horizon + 26);
                int half = 16 + t * 13 / 10;
                int cx = w / 2 + t * 14 / 158; /* gentle bend to the right */
                int dx = x - cx;
                int adx = dx < 0 ? -dx : dx;
                if (adx <= half) {
                    rgb = lerp3(0x3a3a42u, 0x1b1b20u, (dx + half) * 255 / (2 * half + 1), 255);
                    if (adx > half - 3) {
                        rgb = 0xd8d0b0u; /* edge line */
                    } else if (adx < (half / 22 + 2) && ((t / 14) % 2 == 0)) {
                        rgb = 0xf4d040u; /* dashed centre line */
                    }
                } else if (adx <= half + 16) {
                    rgb = 0x6a5a3au; /* dirt shoulder */
                } else {
                    rgb = lerp3(0x2f6b32u, 0x1c3f24u, (y - horizon) * 200 / h, 200);
                }
            }
            put_px(bits, pitch, x, y, rgb);
        }
    }
}

/* ---- glyph / font helpers ----------------------------------------------------------- */

static void draw_shadow_text(uint32_t hdc, int x, int y, const char *s, uint32_t fg, uint32_t shadow)
{
    uint32_t a[5];
    int len = (int)strlen(s);
    a[0] = hdc;
    a[1] = (uint32_t)(x + 3);
    a[2] = (uint32_t)(y + 3);
    a[3] = 0x10052000u;
    a[4] = (uint32_t)len;
    vt_puts(0x10052000u, s);
    (void)hc(REGD(settextcolor, hle_gdi32_SetTextColor), 2, (uint32_t[]){ hdc, shadow });
    (void)hc(G.textout, 5, a);
    a[1] = (uint32_t)x;
    a[2] = (uint32_t)y;
    (void)hc(G.settextcolor, 2, (uint32_t[]){ hdc, fg });
    (void)hc(G.textout, 5, a);
}

static void make_palette(uint32_t addr)
{
    int i = 0;
    int r;
    int g;
    int b;
    static const int levels[6] = { 0, 51, 102, 153, 204, 255 };
    for (r = 0; r < 6; r++) {
        for (g = 0; g < 6; g++) {
            for (b = 0; b < 6; b++) {
                wr8(addr + (uint32_t)i * 4u + 0u, (uint8_t)levels[r]);
                wr8(addr + (uint32_t)i * 4u + 1u, (uint8_t)levels[g]);
                wr8(addr + (uint32_t)i * 4u + 2u, (uint8_t)levels[b]);
                wr8(addr + (uint32_t)i * 4u + 3u, 0u);
                i++;
            }
        }
    }
    for (; i < 256; i++) {
        int v = (i - 216) * 255 / 39;
        wr8(addr + (uint32_t)i * 4u + 0u, (uint8_t)v);
        wr8(addr + (uint32_t)i * 4u + 1u, (uint8_t)v);
        wr8(addr + (uint32_t)i * 4u + 2u, (uint8_t)v);
        wr8(addr + (uint32_t)i * 4u + 3u, 0u);
    }
}

static void bmi32(uint32_t a, int32_t w, int32_t h)
{
    vt_zero(a, 0x100);
    vt_put32(a + 0, 40);
    vt_put32(a + 4, (uint32_t)w);
    vt_put32(a + 8, (uint32_t)(-h));
    vt_put32(a + 12, 0x00200001u); /* planes=1, bpp=32 */
    vt_put32(a + 16, 0);
}

static uint32_t make_dib(uint32_t hdc, uint32_t bmi, uint32_t bits_out)
{
    uint32_t a[6] = { hdc, bmi, 0, bits_out, 0, 0 };
    return hc(REGD(createdib, hle_gdi32_CreateDIBSection), 6, a);
}

static void select_obj(uint32_t hdc, uint32_t h)
{
    (void)hc(REGD(selectobj, hle_gdi32_SelectObject), 2, (uint32_t[]){ hdc, h });
}

static uint32_t make_font(int height, int weight, const char *face)
{
    uint32_t a[14];
    memset(a, 0, sizeof(a));
    a[0] = (uint32_t)height;
    a[4] = (uint32_t)weight;
    vt_puts(0x10052100u, face);
    a[13] = 0x10052100u;
    return hc(REGD(createfont, hle_gdi32_CreateFontA), 14, a);
}

int main(void)
{
    uint32_t a[16];
    uint32_t hwnd;
    uint32_t root;
    uint32_t pal;
    uint32_t bc;
    uint32_t c4, c8, c0, d0;
    uint32_t a8, a4, s494, a0;
    uint32_t memdc;
    uint32_t scene_hb;
    uint32_t scene_bits;
    uint32_t final_hb;
    uint32_t final_bits;
    uint32_t overlay_hb;
    uint32_t overlay_bits;
    uint32_t dst_dc;
    uint32_t src_dc;
    uint32_t hdc8;
    uint32_t hdc565;
    uint32_t hdcwin;
    uint32_t font_title, font_menu, font_small;
    uint32_t lp;
    uint32_t pitch;
    uint32_t entries = 0x10050200u;
    uint32_t lockdesc = 0x10050300u;
    uint16_t ck[2] = { 0, 0 };
    int x;
    int y;
    const char *outdir = getenv("RR_DEMO_OUT");

    vt_runtime_init();
    C = vt_cpu();
    if (!outdir || !*outdir) {
        outdir = "port/docs/hle/evidence";
    }
    /* Register the HLE entries used below (addresses in 0xF0004xxx). */
    (void)REGD(ddcreate, hle_ddraw_DirectDrawCreate);
    (void)REGD(getstock, hle_gdi32_GetStockObject);
    (void)REGD(creatememdc, hle_gdi32_CreateCompatibleDC);
    (void)REGD(createdib, hle_gdi32_CreateDIBSection);
    (void)REGD(selectobj, hle_gdi32_SelectObject);
    (void)REGD(deleteobj, hle_gdi32_DeleteObject);
    (void)REGD(deletedc, hle_gdi32_DeleteDC);
    (void)REGD(setbkmode, hle_gdi32_SetBkMode);
    (void)REGD(setbkcolor, hle_gdi32_SetBkColor);
    (void)REGD(settextcolor, hle_gdi32_SetTextColor);
    (void)REGD(gettextmetrics, hle_gdi32_GetTextMetricsA);
    (void)REGD(gettextextent, hle_gdi32_GetTextExtentPoint32A);
    (void)REGD(textout, hle_gdi32_TextOutA);
    (void)REGD(stretchdibits, hle_gdi32_StretchDIBits);
    (void)REGD(bitblt, hle_gdi32_BitBlt);
    (void)REGD(createfont, hle_gdi32_CreateFontA);
    (void)REGD(setstretchmode, hle_gdi32_SetStretchBltMode);
    (void)REGD(regclass, hle_user32_RegisterClassA);
    (void)REGD(createwindow, hle_user32_CreateWindowExA);
    (void)REGD(showwindow, hle_user32_ShowWindow);
    (void)REGD(updatewindow, hle_user32_UpdateWindow);
    (void)REGD(getmessage, hle_user32_GetMessageA);
    (void)REGD(peekmessage, hle_user32_PeekMessageA);
    (void)REGD(translatemessage, hle_user32_TranslateMessage);
    (void)REGD(dispatchmessage, hle_user32_DispatchMessageA);
    (void)REGD(sendmessage, hle_user32_SendMessageA);
    (void)REGD(defwindowproc, hle_user32_DefWindowProcA);
    (void)REGD(getclientrect, hle_user32_GetClientRect);
    (void)REGD(getsystemmetrics, hle_user32_GetSystemMetrics);
    (void)REGD(getdc, hle_user32_GetDC);
    (void)REGD(releasedc, hle_user32_ReleaseDC);
    (void)REGD(beginpaint, hle_user32_BeginPaint);
    (void)REGD(endpaint, hle_user32_EndPaint);
    (void)REGD(fillrect, hle_user32_FillRect);
    (void)REGD(invalidaterect, hle_user32_InvalidateRect);
    (void)REGD(drawtexta, hle_user32_DrawTextA);
    (void)REGD(loadcursor, hle_user32_LoadCursorA);
    (void)REGD(setcursor, hle_user32_SetCursor);
    (void)REGD(showcursor, hle_user32_ShowCursor);
    (void)REGD(setfocus, hle_user32_SetFocus);
    (void)REGD(destroywindow, hle_user32_DestroyWindow);
    (void)REGD(postquit, hle_user32_PostQuitMessage);
    (void)REGD(alphablend, hle_msimg32_AlphaBlend);

    /* First dispatch lets the runtime finish its one-time registration, then add the
     * test WndProc as a guest function. */
    VT_CHECK(hc(G.getsystemmetrics, 1, (uint32_t[]){ 0u }) == 640u);
    VT_CHECK(hc(G.getsystemmetrics, 1, (uint32_t[]){ 1u }) == 480u);
    rr_register(0x00420000u, demo_wndproc);

    /* Register "RashRoot" with CS_OWNDC and create the full-screen popup. */
    vt_zero(0x10052200u, 0x80);
    vt_put32(0x10052200u + 0x00u, 0x00004000u);
    vt_put32(0x10052200u + 0x04u, 0x00420000u);
    vt_put32(0x10052200u + 0x1cu, hc(G.getstock, 1, (uint32_t[]){ 5u }));
    vt_put32(0x10052200u + 0x24u, 0x10052240u);
    vt_puts(0x10052240u, "RashRoot");
    VT_CHECK(hc(REGD(regclass, hle_user32_RegisterClassA), 1, (uint32_t[]){ 0x10052200u }) != 0u);
    vt_puts(0x10052280u, "Road Rash");
    memset(a, 0, sizeof(a));
    a[1] = 0x10052240u;
    a[2] = 0x10052280u;
    a[3] = 0x80000000u; /* WS_POPUP */
    a[6] = 640;
    a[7] = 480;
    hwnd = hc(G.createwindow, 12, a);
    VT_CHECK(hwnd >= 0x10000u);
    VT_CHECK(hc(G.showwindow, 2, (uint32_t[]){ hwnd, 1u }) == 0u);
    VT_CHECK(hc(G.showwindow, 2, (uint32_t[]){ hwnd, 1u }) == 1u);
    VT_CHECK(hc(G.loadcursor, 2, (uint32_t[]){ 0u, 0x7f00u }) != 0u);
    VT_CHECK(hc(G.setfocus, 1, (uint32_t[]){ hwnd }) == 0u); /* no previous focus */

    /* DirectDrawCreate(NULL, &dd, NULL) and SetCooperativeLevel(dd, hwnd, DDSCL_NORMAL=8). */
    wr32(0x10052300u, 0u);
    VT_CHECK(hc(G.ddcreate, 3, (uint32_t[]){ 0u, 0x10052300u, 0u }) == 0u);
    root = vt_get32(0x10052300u);
    VT_CHECK(root >= 0xA0000000u && root < 0xB0000000u);
    VT_CHECK(root_call(root, 0x50, 3, (uint32_t[]){ root, hwnd, 8u }) == 0u);
    /* GetCaps: the game reads dwVidMemTotal at +0x3c and expects > 1 MiB */
    vt_zero(0x10052310u, 0x400);
    vt_put32(0x10052310u, 0x13c);
    vt_put32(0x10052310u + 0x13cu, 0x13c);
    VT_CHECK(root_call(root, 0x2c, 3, (uint32_t[]){ root, 0x10052310u, 0x10052310u + 0x13cu }) == 0u);
    VT_CHECK(vt_get32(0x10052310u + 0x3cu) > 0x100000u);

    /* CreatePalette(flags 0x4c, 256 entries, &pal, 0) and SetPalette/SetColorKey on bc. */
    make_palette(0x10050000u);
    VT_CHECK(root_call(root, 0x14, 5, (uint32_t[]){ root, 0x4cu, 0x10050000u, 0x10052304u, 0u }) == 0u);
    pal = vt_get32(0x10052304u);
    VT_CHECK(pal >= 0xA0000000u);

    /* Surface descriptions with the game's DDSURFACEDESC layout (dwSize 0x6c, DDPF at
     * +0x48, DDSCAPS at +0x68). */
    vt_zero(0x10052400u, 0x6c);
    vt_put32(0x10052400u, 0x6c);
    vt_put32(0x10052404u, 0x1007);
    vt_put32(0x10052408u, 480);
    vt_put32(0x1005240cu, 640);
    vt_put32(0x10052448u, 0x20);
    vt_put32(0x1005244cu, 0x60); /* DDPF_PALETTEINDEXED8|DDPF_RGB */
    vt_put32(0x10052454u, 8);
    vt_put32(0x10052468u, 0x840); /* OFFSCREENPLAIN|SYSTEMMEMORY */
    VT_CHECK(root_call(root, 0x18, 4, (uint32_t[]){ root, 0x10052400u, 0x10052308u, 0u }) == 0u);
    bc = vt_get32(0x10052308u);
    VT_CHECK(bc >= 0xA0000000u);
    VT_CHECK(surf_call(bc, 0x7c, 2, (uint32_t[]){ bc, pal }) == 0u); /* SetPalette */
    VT_CHECK(surf_call(bc, 0x74, 3, (uint32_t[]){ bc, 8u, 0x10052320u }) == 0u); /* SetColorKey SRCBLT {0,0} */

    /* Scaled 8bpp surfaces from 0x45f7f0: 360x480 (x2), 64x190, 122x640. */
    vt_put32(0x1005240cu, 360);
    VT_CHECK(root_call(root, 0x18, 4, (uint32_t[]){ root, 0x10052400u, 0x1005230cu, 0u }) == 0u);
    c4 = vt_get32(0x1005230cu);
    VT_CHECK(root_call(root, 0x18, 4, (uint32_t[]){ root, 0x10052400u, 0x10052310u, 0u }) == 0u);
    c8 = vt_get32(0x10052310u);
    vt_put32(0x10052408u, 190);
    vt_put32(0x1005240cu, 64);
    VT_CHECK(root_call(root, 0x18, 4, (uint32_t[]){ root, 0x10052400u, 0x10052314u, 0u }) == 0u);
    c0 = vt_get32(0x10052314u);
    vt_put32(0x10052408u, 640);
    vt_put32(0x1005240cu, 122);
    VT_CHECK(root_call(root, 0x18, 4, (uint32_t[]){ root, 0x10052400u, 0x10052318u, 0u }) == 0u);
    d0 = vt_get32(0x10052318u);
    VT_CHECK(c4 != 0 && c8 != 0 && c0 != 0 && d0 != 0);

    /* RGB565 640x480 surfaces (from 0x45fbc0): a8, a4, 494, a0 */
    vt_zero(0x10052500u, 0x6c);
    vt_put32(0x10052500u, 0x6c);
    vt_put32(0x10052504u, 0x1007);
    vt_put32(0x10052508u, 480);
    vt_put32(0x1005250cu, 640);
    vt_put32(0x10052548u, 0x20);
    vt_put32(0x1005254cu, 0x40); /* DDPF_RGB */
    vt_put32(0x10052554u, 16);
    vt_put32(0x10052558u, 0xf800);
    vt_put32(0x1005255cu, 0x07e0);
    vt_put32(0x10052560u, 0x001f);
    vt_put32(0x10052568u, 0x840);
    VT_CHECK(root_call(root, 0x18, 4, (uint32_t[]){ root, 0x10052500u, 0x1005231cu, 0u }) == 0u);
    a8 = vt_get32(0x1005231cu);
    VT_CHECK(root_call(root, 0x18, 4, (uint32_t[]){ root, 0x10052500u, 0x10052320u, 0u }) == 0u);
    a4 = vt_get32(0x10052320u);
    VT_CHECK(root_call(root, 0x18, 4, (uint32_t[]){ root, 0x10052500u, 0x10052324u, 0u }) == 0u);
    s494 = vt_get32(0x10052324u);
    VT_CHECK(root_call(root, 0x18, 4, (uint32_t[]){ root, 0x10052500u, 0x10052328u, 0u }) == 0u);
    a0 = vt_get32(0x10052328u);
    VT_CHECK(a8 != 0 && a4 != 0 && s494 != 0 && a0 != 0);

    /* Scene DIB (32bpp) painted into guest memory, then BitBlt'ed into the 8bpp surface
     * DC.  This mirrors the game's heavy use of GDI over a surface DC. */
    memdc = hc(REGD(creatememdc, hle_gdi32_CreateCompatibleDC), 1, (uint32_t[]){ 0u });
    bmi32(0x10052600u, 640, 480);
    scene_hb = make_dib(memdc, 0x10052600u, 0x10052330u);
    scene_bits = vt_get32(0x10052330u);
    VT_CHECK(scene_hb != 0 && scene_bits >= 0xB0000000u);
    select_obj(memdc, scene_hb);
    scene_paint(g_mem + scene_bits, 640, 480, 640 * 4);

    VT_CHECK(surf_call(bc, 0x44, 2, (uint32_t[]){ bc, 0x10052340u }) == 0u); /* GetDC */
    hdc8 = vt_get32(0x10052340u);
    VT_CHECK(hdc8 >= 0x01000000u);
    VT_CHECK(hc(G.bitblt, 9, (uint32_t[]){ hdc8, 0, 0, 640, 480, memdc, 0, 0, 0xcc0020u }) == 1u);

    /* RGB565 surface DC: same source blit exercises 32->16 conversion. */
    VT_CHECK(surf_call(a4, 0x44, 2, (uint32_t[]){ a4, 0x10052344u }) == 0u);
    hdc565 = vt_get32(0x10052344u);
    VT_CHECK(hc(G.bitblt, 9, (uint32_t[]){ hdc565, 0, 0, 640, 480, memdc, 0, 0, 0xcc0020u }) == 1u);
    VT_CHECK(surf_call(a4, 0x68, 2, (uint32_t[]){ a4, hdc565 }) == 0u);

    /* Text on the 8bpp surface DC with CreateFontA(72/36/24 px, bold, "Arial Narrow"). */
    font_title = make_font(0x48, 700, "Arial Narrow");
    font_menu = make_font(0x24, 700, "Arial Narrow");
    font_small = make_font(0x18, 400, "Arial Narrow");
    VT_CHECK(font_title != 0 && font_menu != 0 && font_small != 0);
    VT_CHECK(hc(G.setbkmode, 2, (uint32_t[]){ hdc8, 1u }) == 2u);
    select_obj(hdc8, font_title);
    draw_shadow_text(hdc8, 36, 24, "ROAD RASH", 0x00ffffffu, 0x00000000u);
    select_obj(hdc8, font_menu);
    draw_shadow_text(hdc8, 388, 330, "START RACE", 0x00ffff40u, 0x00000000u);
    draw_shadow_text(hdc8, 388, 366, "OPTIONS", 0x00ffffffu, 0x00000000u);
    draw_shadow_text(hdc8, 388, 402, "EXIT", 0x00ffffffu, 0x00000000u);
    select_obj(hdc8, font_small);
    draw_shadow_text(hdc8, 36, 104, "HLE video stack demo - guest-style dispatch", 0x00ffffffffu, 0x00101010u);
    draw_shadow_text(hdc8, 388, 314, "MAIN MENU", 0x00ffc060u, 0x00000000u);
    /* DrawTextA: centered caption box near the top centre */
    {
        uint32_t a5[5];
        vt_puts(0x10052700u, "USER32 + GDI32 + DDRAW");
        vt_put32(0x10052740u, 180);
        vt_put32(0x10052744u, 300);
        vt_put32(0x10052748u, 460);
        vt_put32(0x1005274cu, 324);
        a5[0] = hdc8;
        a5[1] = 0x10052700u;
        a5[2] = 21;
        a5[3] = 0x10052740u;
        a5[4] = 0x00000025u; /* DT_CENTER|DT_VCENTER|DT_SINGLELINE */
        (void)hc(G.drawtexta, 5, a5);
    }
    {
        uint32_t a1[1] = { font_title };
        (void)hc(G.deleteobj, 1, a1);
        a1[0] = font_menu;
        (void)hc(G.deleteobj, 1, a1);
        a1[0] = font_small;
        (void)hc(G.deleteobj, 1, a1);
    }

    /* BltFast between 8bpp surfaces with the source colour key set on bc: copy the scaled
     * surface onto itself (harmless) just to exercise the method through dispatch. */
    VT_CHECK(surf_call(c4, 0x1c, 6, (uint32_t[]){ c4, 0u, 0u, bc, 0u, 0x11u }) == 0u);
    VT_CHECK(surf_call(bc, 0x68, 2, (uint32_t[]){ bc, hdc8 }) == 0u); /* ReleaseDC */

    /* ---- final present path (0x4049A3 / 0x46e630) ---- */
    vt_zero(lockdesc, 0x6c);
    vt_put32(lockdesc, 0x6c);
    VT_CHECK(surf_call(bc, 0x64, 5, (uint32_t[]){ bc, 0u, lockdesc, 1u, 0u }) == 0u);
    lp = vt_get32(lockdesc + 0x24u);
    pitch = vt_get32(lockdesc + 0x10u);
    VT_CHECK(lp >= 0xB0000000u && pitch == 640u);
    /* Palette GetEntries */
    VT_CHECK(vt_call(C, vt_get32(vt_get32(pal) + 0x10u), 5,
                     (uint32_t[]){ pal, 0u, 0u, 256u, entries }, NULL) == 0u);
    /* Final 32bpp top-down DIB for StretchDIBits */
    dst_dc = hc(REGD(creatememdc, hle_gdi32_CreateCompatibleDC), 1, (uint32_t[]){ hwnd });
    bmi32(0x10052800u, 640, 480);
    final_hb = make_dib(dst_dc, 0x10052800u, 0x10052348u);
    final_bits = vt_get32(0x10052348u);
    VT_CHECK(final_hb != 0);
    select_obj(dst_dc, final_hb);
    for (y = 0; y < 480; y++) {
        for (x = 0; x < 640; x++) {
            unsigned idx = g_mem[lp + (uint32_t)(y * (int)pitch + x)];
            uint32_t r = g_mem[entries + idx * 4u + 0u];
            uint32_t g = g_mem[entries + idx * 4u + 1u];
            uint32_t b = g_mem[entries + idx * 4u + 2u];
            put_px(g_mem + final_bits, 640 * 4, x, y, (r << 16) | (g << 8) | b);
        }
    }
    VT_CHECK(surf_call(bc, 0x80, 2, (uint32_t[]){ bc, 0u }) == 0u); /* Unlock */

    /* MSIMG32 AlphaBlend: a translucent gradient banner onto the final DIB. */
    src_dc = hc(G.creatememdc, 1, (uint32_t[]){ hwnd });
    bmi32(0x10052840u, 640, 64);
    overlay_hb = make_dib(src_dc, 0x10052840u, 0x1005234cu);
    overlay_bits = vt_get32(0x1005234cu);
    VT_CHECK(overlay_hb != 0);
    select_obj(src_dc, overlay_hb);
    for (y = 0; y < 64; y++) {
        for (x = 0; x < 640; x++) {
            uint32_t alpha = (uint32_t)(30 + y * 190 / 63);
            uint32_t v = (alpha << 24) | 0x00101830u;
            memcpy(g_mem + overlay_bits + (size_t)y * 640u * 4u + (size_t)x * 4u, &v, 4);
        }
    }
    VT_CHECK(hc(G.alphablend, 11, (uint32_t[]){ dst_dc, 0u, 408u, 640u, 64u, src_dc, 0u, 0u, 640u, 64u,
                                                 (1u << 24) | (255u << 16) }) == 1u);
    /* Caption over the alpha banner, centered in the 640x64 strip */
    {
        uint32_t a5[5];
        font_small = make_font(0x1c, 700, "Arial Narrow");
        select_obj(dst_dc, font_small);
        (void)hc(G.setbkmode, 2, (uint32_t[]){ dst_dc, 1u });
        vt_puts(0x10052900u, "DirectDraw + GDI32 + USER32  -  guest-style HLE demo");
        vt_put32(0x10052940u, 0);
        vt_put32(0x10052944u, 408);
        vt_put32(0x10052948u, 640);
        vt_put32(0x1005294cu, 472);
        (void)hc(G.settextcolor, 2, (uint32_t[]){ dst_dc, 0x00ffffffu });
        a5[0] = dst_dc;
        a5[1] = 0x10052900u;
        a5[2] = 48;
        a5[3] = 0x10052940u;
        a5[4] = 0x00000025u;
        (void)hc(G.drawtexta, 5, a5);
        (void)hc(G.deleteobj, 1, (uint32_t[]){ font_small });
    }

    /* Present: GetDC(root hwnd) -> FillRect(border) -> SetStretchBltMode(3) ->
     * StretchDIBits(SRCCOPY) -> ReleaseDC. The headless platform captures the frame. */
    VT_CHECK(hc(G.getdc, 1, (uint32_t[]){ hwnd }) != 0u);
    hdcwin = gdi_screen_dc();
    vt_put32(0x10052980u, 0);
    vt_put32(0x10052984u, 0);
    vt_put32(0x10052988u, 640);
    vt_put32(0x1005298cu, 480);
    VT_CHECK(hc(G.fillrect, 3, (uint32_t[]){ hdcwin, 0x10052980u, hc(G.getstock, 1, (uint32_t[]){ 4u }) }) == 1u);
    VT_CHECK(hc(G.setstretchmode, 2, (uint32_t[]){ hdcwin, 3u }) == 1u);
    VT_CHECK(hc(G.stretchdibits, 13, (uint32_t[]){ hdcwin, 0u, 0u, 640u, 480u, 0u, 0u, 640u, 480u,
                                                   final_bits, 0x10052800u, 0u, 0xcc0020u }) == 480u);
    VT_CHECK(hc(G.releasedc, 2, (uint32_t[]){ hwnd, hdcwin }) == 1u);

    /* Save the screenshot from the headless platform (BMP and PNG). */
    {
        char path_bmp[600];
        char path_png[600];
        snprintf(path_bmp, sizeof(path_bmp), "%s\\demo_screenshot.bmp", outdir);
        snprintf(path_png, sizeof(path_png), "%s\\demo_screenshot.png", outdir);
        VT_CHECK(rr_video_save_frame(path_bmp) == 1);
        VT_CHECK(rr_video_save_frame(path_png) == 1);
        printf("demo screenshot: %s\n", path_bmp);
        printf("demo screenshot: %s\n", path_png);
    }

    /* Pump: the WndProc should have seen WM_PAINT/WM_SIZE; SendMessage round-trip works. */
    {
        uint32_t msg[7];
        memset(msg, 0, sizeof(msg));
        for (;;) {
            uint32_t a5[5];
            a5[0] = 0x10052a00u;
            a5[1] = 0u;
            a5[2] = 0u;
            a5[3] = 0u;
            a5[4] = 1u;
            if (!hc(G.peekmessage, 5, a5)) {
                break;
            }
            switch (rd32(0x10052a00u + 4u)) {
            case 0x0100u: case 0x0101u: case 0x0102u: case 0x0104u: case 0x0105u: case 0x0106u:
                break;
            default:
                (void)hc(G.translatemessage, 1, (uint32_t[]){ 0x10052a00u });
                (void)hc(G.dispatchmessage, 1, (uint32_t[]){ 0x10052a00u });
                break;
            }
        }
        (void)msg;
    }
    VT_CHECK(hc(G.sendmessage, 4, (uint32_t[]){ hwnd, 0x0400u, 9u, 0u }) == 0u);
    VT_CHECK(vt_get32(WND_REC) >= 2u);
    VT_CHECK(hc(G.destroywindow, 1, (uint32_t[]){ hwnd }) == 1u);
    /* All surfaces/palette are released through their COM Release slots. */
    VT_CHECK(surf_call(a0, 0x08, 1, (uint32_t[]){ a0 }) == 0u);
    VT_CHECK(surf_call(s494, 0x08, 1, (uint32_t[]){ s494 }) == 0u);
    VT_CHECK(surf_call(a4, 0x08, 1, (uint32_t[]){ a4 }) == 0u);
    VT_CHECK(surf_call(a8, 0x08, 1, (uint32_t[]){ a8 }) == 0u);
    VT_CHECK(surf_call(d0, 0x08, 1, (uint32_t[]){ d0 }) == 0u);
    VT_CHECK(surf_call(c0, 0x08, 1, (uint32_t[]){ c0 }) == 0u);
    VT_CHECK(surf_call(c8, 0x08, 1, (uint32_t[]){ c8 }) == 0u);
    VT_CHECK(surf_call(c4, 0x08, 1, (uint32_t[]){ c4 }) == 0u);
    VT_CHECK(surf_call(bc, 0x08, 1, (uint32_t[]){ bc }) == 0u);
    VT_CHECK(vt_call(C, vt_get32(vt_get32(pal) + 8u), 1, (uint32_t[]){ pal }, NULL) == 0u);
    (void)ck;
    printf("demo: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures ? 1 : 0;
}
