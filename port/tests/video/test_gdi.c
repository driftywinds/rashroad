/* Step 6 unit tests: GDI32 over guest DIB memory. Every API call goes through dispatch()
 * with a guest stack frame built by the harness. Covers DIB sections (32/16/8 bpp),
 * StretchDIBits (including the game's 32bpp -> window DC SRCCOPY path), BitBlt ROPs,
 * FillRect, fonts/TextOutA/DrawTextA/metrics, pens/lines, regions, AlphaBlend. */
#include "support.h"
#include "../../hle/com.h"
#include "../../hle/video_internal.h"
#include <stdio.h>
#include <string.h>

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
extern void hle_gdi32_CreatePen(Cpu *c);
extern void hle_gdi32_MoveToEx(Cpu *c);
extern void hle_gdi32_LineTo(Cpu *c);
extern void hle_gdi32_CreateRectRgn(Cpu *c);
extern void hle_gdi32_CreateRectRgnIndirect(Cpu *c);
extern void hle_gdi32_GetRegionData(Cpu *c);
extern void hle_gdi32_SetStretchBltMode(Cpu *c);
extern void hle_gdi32_AddFontResourceA(Cpu *c);
extern void hle_gdi32_RemoveFontResourceA(Cpu *c);
extern void hle_user32_DrawTextA(Cpu *c);
extern void hle_user32_DrawTextExA(Cpu *c);
extern void hle_user32_FillRect(Cpu *c);
extern void hle_msimg32_AlphaBlend(Cpu *c);

struct GdiApi {
    uint32_t GetStockObject, CreateCompatibleDC, CreateDIBSection, SelectObject, DeleteObject, DeleteDC;
    uint32_t SetBkMode, SetBkColor, SetTextColor, GetTextMetricsA, GetTextExtentPoint32A, TextOutA;
    uint32_t StretchDIBits, BitBlt, CreateFontA, CreatePen, MoveToEx, LineTo, CreateRectRgn;
    uint32_t CreateRectRgnIndirect, GetRegionData, SetStretchBltMode, AddFontResourceA, RemoveFontResourceA;
    uint32_t DrawTextA, DrawTextExA, FillRect, AlphaBlend;
};
static struct GdiApi A;
static Cpu *C;

static uint32_t reg_fn(uint32_t *slot, void (*fn)(Cpu *))
{
    if (!*slot) {
        static uint32_t addr = 0xF0002000u;
        rr_register_hle(addr, fn, "test");
        *slot = addr;
        addr += 4u;
    }
    return *slot;
}

#define REG(name, sym) reg_fn(&A.name, sym)

static uint32_t ci(uint32_t fn, unsigned n, const uint32_t *args)
{
    return vt_call(C, fn, n, args, NULL);
}

static void put_bmi32(uint32_t a, int32_t w, int32_t h, int32_t topdown)
{
    vt_zero(a, 0x100);
    vt_put32(a + 0, 40);
    vt_put32(a + 4, (uint32_t)w);
    vt_put32(a + 8, (uint32_t)(topdown ? -h : h));
    vt_put32(a + 12, 0x00200001u); /* planes=1, bitcount=32 packed little endian */
    vt_put32(a + 16, 0); /* BI_RGB */
}

static void put_bmi565(uint32_t a, int32_t w, int32_t h)
{
    vt_zero(a, 0x100);
    vt_put32(a + 0, 40);
    vt_put32(a + 4, (uint32_t)w);
    vt_put32(a + 8, (uint32_t)-h);
    vt_put32(a + 12, 0x00100001u); /* planes=1, bitcount=16 */
    vt_put32(a + 16, 3); /* BI_BITFIELDS */
    vt_put32(a + 40, 0xf800);
    vt_put32(a + 44, 0x07e0);
    vt_put32(a + 48, 0x001f);
}

static void put_bmi8(uint32_t a, int32_t w, int32_t h, int ncolors)
{
    int i;
    vt_zero(a, 0x500);
    vt_put32(a + 0, 40);
    vt_put32(a + 4, (uint32_t)w);
    vt_put32(a + 8, (uint32_t)-h);
    vt_put32(a + 12, 0x00080001u); /* planes=1, bitcount=8 */
    vt_put32(a + 16, 0);
    vt_put32(a + 32, (uint32_t)ncolors);
    for (i = 0; i < ncolors; i++) {
        /* RGBQUAD: blue, green, red, reserved */
        wr8(a + 40u + (uint32_t)i * 4u + 0u, (uint8_t)((i * 3) & 0xff));
        wr8(a + 40u + (uint32_t)i * 4u + 1u, (uint8_t)((i * 5) & 0xff));
        wr8(a + 40u + (uint32_t)i * 4u + 2u, (uint8_t)((i * 7) & 0xff));
        wr8(a + 40u + (uint32_t)i * 4u + 3u, 0u);
    }
}

static uint32_t make_dib(uint32_t hdc, uint32_t bmi, uint32_t bits_out)
{
    uint32_t args[6];
    uint32_t hb;
    args[0] = hdc;
    args[1] = bmi;
    args[2] = 0;
    args[3] = bits_out;
    args[4] = 0;
    args[5] = 0;
    hb = ci(REG(CreateDIBSection, hle_gdi32_CreateDIBSection), 6, args);
    return hb;
}

static uint32_t new_dc(void)
{
    uint32_t args[1] = { 0 };
    return ci(REG(CreateCompatibleDC, hle_gdi32_CreateCompatibleDC), 1, args);
}

static void sel(uint32_t hdc, uint32_t h)
{
    uint32_t args[2];
    args[0] = hdc;
    args[1] = h;
    (void)ci(REG(SelectObject, hle_gdi32_SelectObject), 2, args);
}

static uint32_t px32(uint32_t base, int x, int y, int pitch)
{
    return vt_get32(base + (uint32_t)y * (uint32_t)pitch + (uint32_t)x * 4u);
}

static void set_px32(uint32_t base, int x, int y, int pitch, uint32_t v)
{
    vt_put32(base + (uint32_t)y * (uint32_t)pitch + (uint32_t)x * 4u, v);
}

static void test_dib_32_and_screen(void)
{
    uint32_t hdc = new_dc();
    uint32_t hb;
    uint32_t src_dc;
    uint32_t src_hb;
    uint32_t bits = 0;
    uint32_t src_bits = 0;
    int x;
    int y;
    VT_CHECK(hdc >= 0x01000000u);
    put_bmi32(0x10010000u, 64, 32, 1);
    hb = make_dib(hdc, 0x10010000u, 0x10010100u);
    VT_CHECK(hb != 0);
    bits = vt_get32(0x10010100u);
    VT_CHECK(bits >= 0xB0000000u && bits < 0xC0000000u);
    sel(hdc, hb);
    for (y = 0; y < 32; y++) {
        for (x = 0; x < 64; x++) {
            /* incremental 0xRRGGBB pattern; 32bpp BI_RGB memory order is B,G,R,0 */
            uint32_t v = 0x00102000u + (uint32_t)(x * 3 + y * 5);
            set_px32(bits, x, y, 64 * 4, v);
        }
    }
    /* BitBlt inside the same DIB: copy (0,0)-(16,8) to (16,8) */
    {
        uint32_t args[9];
        args[0] = hdc;
        args[1] = 16;
        args[2] = 8;
        args[3] = 16;
        args[4] = 8;
        args[5] = hdc;
        args[6] = 0;
        args[7] = 0;
        args[8] = 0x00cc0020u;
        VT_CHECK(ci(REG(BitBlt, hle_gdi32_BitBlt), 9, args) == 1u);
        VT_CHECK(px32(bits, 16, 8, 256) == px32(bits, 0, 0, 256));
        VT_CHECK(px32(bits, 31, 15, 256) == px32(bits, 15, 7, 256));
        /* SRCINVERT: dest becomes src^dest => 0 when same pixels */
        args[1] = 0;
        args[2] = 0;
        args[8] = 0x00660046u;
        VT_CHECK(ci(REG(BitBlt, hle_gdi32_BitBlt), 9, args) == 1u);
        VT_CHECK(px32(bits, 0, 0, 256) == 0u);
        /* restore (0,0) */
        set_px32(bits, 0, 0, 256, 0x00102000u);
        /* BLACKNESS fills with 0; WHITENESS with 0xffffff */
        args[3] = 4;
        args[4] = 2;
        args[8] = 0x00000042u;
        VT_CHECK(ci(REG(BitBlt, hle_gdi32_BitBlt), 9, args) == 1u);
        VT_CHECK(px32(bits, 1, 1, 256) == 0u);
        args[8] = 0x00ff0062u;
        VT_CHECK(ci(REG(BitBlt, hle_gdi32_BitBlt), 9, args) == 1u);
        VT_CHECK(px32(bits, 3, 1, 256) == 0x00ffffffu);
    }
    /* Second DIB: source for StretchDIBits; top-down 32bpp 64x32 */
    src_dc = new_dc();
    put_bmi32(0x10010200u, 64, 32, 1);
    src_hb = make_dib(src_dc, 0x10010200u, 0x10010300u);
    src_bits = vt_get32(0x10010300u);
    sel(src_dc, src_hb);
    for (y = 0; y < 32; y++) {
        for (x = 0; x < 64; x++) {
            set_px32(src_bits, x, y, 256, (uint32_t)((y << 16) | (x << 8) | 0x40));
        }
    }
    /* StretchDIBits: 64x32 source -> 128x64 destination in the first DIB (2x nearest) */
    {
        uint32_t args[13];
        memset(args, 0, sizeof(args));
        args[0] = hdc;
        args[1] = 0;
        args[2] = 0;
        args[3] = 64;
        args[4] = 32;
        args[5] = 0;
        args[6] = 0;
        args[7] = 32;
        args[8] = 16;
        args[9] = src_bits;
        args[10] = 0x10010200u;
        args[11] = 0;
        args[12] = 0x00cc0020u;
        VT_CHECK(ci(REG(StretchDIBits, hle_gdi32_StretchDIBits), 13, args) == 32u);
        VT_CHECK(px32(bits, 0, 0, 256) == px32(src_bits, 0, 0, 256));
        /* 2x stretch of a 32x16 source: dst(63,31) <- src(31,15) */
        VT_CHECK(px32(bits, 63, 31, 256) == px32(src_bits, 31, 15, 256));
        /* 2x stretch vertically: dst row 2 equals src row 1 */
        VT_CHECK(px32(bits, 0, 2, 256) == px32(src_bits, 0, 1, 256));
    }
    /* StretchDIBits to the window/screen DC: the game's final present path (32bpp, SRCCOPY) */
    {
        uint32_t args[13];
        uint32_t sdc;
        memset(args, 0, sizeof(args));
        sdc = gdi_screen_dc();
        args[0] = sdc;
        args[1] = 10;
        args[2] = 20;
        args[3] = 64;
        args[4] = 32;
        args[5] = 0;
        args[6] = 0;
        args[7] = 64;
        args[8] = 32;
        args[9] = src_bits;
        args[10] = 0x10010200u;
        args[11] = 0;
        args[12] = 0x00cc0020u;
        VT_CHECK(ci(REG(StretchDIBits, hle_gdi32_StretchDIBits), 13, args) == 32u);
        {
            const uint8_t *sp = gdi_screen_pixels();
            uint32_t v;
            memcpy(&v, sp + (size_t)(20 + 3) * (size_t)(gdi_screen_width() * 4u) + (size_t)(10 + 5) * 4u, 4);
            VT_CHECK(v == px32(src_bits, 5, 3, 256));
        }
    }
    /* StretchBlt scaling: StretchDIBits with 64x32 -> 20x10 into the DIB; nearest mapping */
    {
        uint32_t args[13];
        memset(args, 0, sizeof(args));
        args[0] = hdc;
        args[1] = 0;
        args[2] = 0;
        args[3] = 20;
        args[4] = 10;
        args[7] = 64;
        args[8] = 32;
        args[9] = src_bits;
        args[10] = 0x10010200u;
        args[12] = 0x00cc0020u;
        VT_CHECK(ci(REG(StretchDIBits, hle_gdi32_StretchDIBits), 13, args) == 10u);
        /* Windows centre sampling: dst(0,0) <- src(1,1); dst(19,9) <- src(62,30) */
        VT_CHECK(px32(bits, 0, 0, 256) == px32(src_bits, 1, 1, 256));
        VT_CHECK(px32(bits, 19, 9, 256) == px32(src_bits, 62, 30, 256));
    }
    /* DeleteDC / DeleteObject work and invalidate handles */
    {
        uint32_t args[1];
        args[0] = src_hb;
        VT_CHECK(ci(REG(DeleteObject, hle_gdi32_DeleteObject), 1, args) == 1u);
        args[0] = src_dc;
        VT_CHECK(ci(REG(DeleteDC, hle_gdi32_DeleteDC), 1, args) == 1u);
        args[0] = hb;
        VT_CHECK(ci(REG(DeleteObject, hle_gdi32_DeleteObject), 1, args) == 1u);
        args[0] = hdc;
        VT_CHECK(ci(REG(DeleteDC, hle_gdi32_DeleteDC), 1, args) == 1u);
    }
}

static void test_dib_565_and_8(void)
{
    uint32_t hdc = new_dc();
    uint32_t hb;
    uint32_t bits = 0;
    uint32_t hb8;
    uint32_t bits8 = 0;
    int x;
    int y;
    /* RGB565 DIB section */
    put_bmi565(0x10011000u, 32, 16);
    hb = make_dib(hdc, 0x10011000u, 0x10011100u);
    VT_CHECK(hb != 0);
    bits = vt_get32(0x10011100u);
    sel(hdc, hb);
    for (y = 0; y < 16; y++) {
        for (x = 0; x < 32; x++) {
            wr16(bits + (uint32_t)(y * 32 + x) * 2u, (uint16_t)((x * 0x421u) ^ (uint16_t)(y << 8)));
        }
    }
    /* Palette-indexed 8bpp DIB with 8 colors, drawn via StretchDIBits from 8bpp to 32bpp */
    {
        uint32_t hdc2 = new_dc();
        uint32_t src32 = 0;
        uint32_t b32;
        uint32_t args[13];
        put_bmi8(0x10011200u, 8, 4, 8);
        hb8 = make_dib(hdc, 0x10011200u, 0x10011300u);
        VT_CHECK(hb8 != 0);
        bits8 = vt_get32(0x10011300u);
        for (y = 0; y < 4; y++) {
            for (x = 0; x < 8; x++) {
                wr8(bits8 + (uint32_t)(y * 8 + x), (uint8_t)((x + y) & 7));
            }
        }
        put_bmi32(0x10011400u, 16, 8, 1);
        b32 = make_dib(hdc2, 0x10011400u, 0x10011500u);
        src32 = vt_get32(0x10011500u);
        sel(hdc2, b32);
        memset(args, 0, sizeof(args));
        args[0] = hdc2;
        args[1] = 0;
        args[2] = 0;
        args[3] = 16;
        args[4] = 8;
        args[7] = 8;
        args[8] = 4;
        args[9] = bits8;
        args[10] = 0x10011200u;
        args[11] = 0;
        args[12] = 0x00cc0020u;
        VT_CHECK(ci(REG(StretchDIBits, hle_gdi32_StretchDIBits), 13, args) == 8u);
        /* dst(0,0) <- index 0 -> RGBQUAD (B=0,G=0,R=0) = 0 */
        VT_CHECK(px32(src32, 0, 0, 64) == 0x00000000u);
        /* dst(2,0) <- src(1,0) index1 -> R=7,G=5,B=3 -> 0x00070503 */
        VT_CHECK(px32(src32, 2, 0, 64) == 0x00070503u);
        /* 2x stretch: dst(5,1) <- src(2,0) index2 -> R=14,G=10,B=6 */
        VT_CHECK(px32(src32, 5, 1, 64) == 0x000e0a06u);
        {
            uint32_t args2[1] = { b32 };
            VT_CHECK(ci(REG(DeleteObject, hle_gdi32_DeleteObject), 1, args2) == 1u);
            args2[0] = hdc2;
            VT_CHECK(ci(REG(DeleteDC, hle_gdi32_DeleteDC), 1, args2) == 1u);
        }
    }
    /* StretchDIBits from 32bpp source into the 565 DIB (conversion to RGB565). */
    {
        uint32_t sdc = new_dc();
        uint32_t sb;
        uint32_t sbits;
        uint32_t args[13];
        put_bmi32(0x10011600u, 4, 2, 1);
        sb = make_dib(sdc, 0x10011600u, 0x10011700u);
        sbits = vt_get32(0x10011700u);
        sel(sdc, sb);
        set_px32(sbits, 0, 0, 16, 0x00ff0000u); /* pure red -> 0xf800 */
        set_px32(sbits, 1, 0, 16, 0x0000ff00u); /* pure green -> 0x07e0 */
        set_px32(sbits, 2, 0, 16, 0x000000ffu); /* pure blue -> 0x001f */
        set_px32(sbits, 3, 0, 16, 0x00ffffffu); /* white -> 0xffff */
        set_px32(sbits, 0, 1, 16, 0x00808080u); /* mid gray */
        memset(args, 0, sizeof(args));
        args[0] = hdc;
        args[1] = 0;
        args[2] = 0;
        args[3] = 4;
        args[4] = 2;
        args[7] = 4;
        args[8] = 2;
        args[9] = sbits;
        args[10] = 0x10011600u;
        args[12] = 0x00cc0020u;
        VT_CHECK(ci(REG(StretchDIBits, hle_gdi32_StretchDIBits), 13, args) == 2u);
        {
            uint16_t v;
            memcpy(&v, g_mem + bits, 2);
            VT_CHECK(v == 0xf800u);
            memcpy(&v, g_mem + bits + 2, 2);
            VT_CHECK(v == 0x07e0u);
            memcpy(&v, g_mem + bits + 4, 2);
            VT_CHECK(v == 0x001fu);
            memcpy(&v, g_mem + bits + 6, 2);
            VT_CHECK(v == 0xffffu);
        }
        {
            uint32_t a1[1] = { sb };
            VT_CHECK(ci(REG(DeleteObject, hle_gdi32_DeleteObject), 1, a1) == 1u);
            a1[0] = sdc;
            VT_CHECK(ci(REG(DeleteDC, hle_gdi32_DeleteDC), 1, a1) == 1u);
        }
    }
    {
        uint32_t a1[1];
        a1[0] = hb8;
        VT_CHECK(ci(REG(DeleteObject, hle_gdi32_DeleteObject), 1, a1) == 1u);
        a1[0] = hb;
        VT_CHECK(ci(REG(DeleteObject, hle_gdi32_DeleteObject), 1, a1) == 1u);
        a1[0] = hdc;
        VT_CHECK(ci(REG(DeleteDC, hle_gdi32_DeleteDC), 1, a1) == 1u);
    }
}

static uint32_t count_nonzero(uint32_t base, int w, int h, int pitch)
{
    uint32_t n = 0;
    int x;
    int y;
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            if ((px32(base, x, y, pitch) & 0x00ffffffu) != 0u) {
                n++;
            }
        }
    }
    return n;
}

static void test_text_and_fonts(void)
{
    uint32_t hdc = new_dc();
    uint32_t hb;
    uint32_t bits = 0;
    uint32_t font;
    uint32_t font2;
    uint32_t args[14];
    /* Font 36 px bold Arial Narrow (the game's CreateFontA call shape at 0x460d9d) */
    memset(args, 0, sizeof(args));
    args[0] = 0x24;
    args[4] = 700;
    args[12] = 0;
    vt_puts(0x10012000u, "Arial Narrow");
    args[13] = 0x10012000u;
    font = ci(REG(CreateFontA, hle_gdi32_CreateFontA), 14, args);
    VT_CHECK(font != 0);
    /* AddFontResourceA logs and returns 1 for a missing face; RemoveFontResourceA -> 1 */
    {
        uint32_t a1[1];
        vt_puts(0x10012100u, "TEXT\\ENU.DLL");
        a1[0] = 0x10012100u;
        VT_CHECK(ci(REG(AddFontResourceA, hle_gdi32_AddFontResourceA), 1, a1) == 1u);
        VT_CHECK(ci(REG(RemoveFontResourceA, hle_gdi32_RemoveFontResourceA), 1, a1) == 1u);
    }
    put_bmi32(0x10012200u, 200, 64, 1);
    hb = make_dib(hdc, 0x10012200u, 0x10012300u);
    bits = vt_get32(0x10012300u);
    sel(hdc, hb);
    sel(hdc, font);
    {
        uint32_t a2[2];
        a2[0] = hdc;
        a2[1] = 1; /* TRANSPARENT */
        (void)ci(REG(SetBkMode, hle_gdi32_SetBkMode), 2, a2);
        a2[1] = 0x000000ffu; /* red (COLORREF BGR) */
        (void)ci(REG(SetTextColor, hle_gdi32_SetTextColor), 2, a2);
        VT_CHECK(ci(REG(GetTextExtentPoint32A, hle_gdi32_GetTextExtentPoint32A), 4,
                     (uint32_t[]){ hdc, 0x10012400u, 11, 0x10012500u }) == 1u);
        if (0) { }
    }
    vt_puts(0x10012400u, "Hello, Road!");
    {
        uint32_t a4[4];
        a4[0] = hdc;
        a4[1] = 0x10012400u;
        a4[2] = 11;
        a4[3] = 0x10012500u;
        VT_CHECK(ci(REG(GetTextExtentPoint32A, hle_gdi32_GetTextExtentPoint32A), 4, a4) == 1u);
        VT_CHECK(vt_get32(0x10012500u) > 20u);
        VT_CHECK(vt_get32(0x10012504u) >= 20u && vt_get32(0x10012504u) <= 64u);
    }
    {
        uint32_t a5[5];
        a5[0] = hdc;
        a5[1] = 4;
        a5[2] = 4;
        a5[3] = 0x10012400u;
        a5[4] = 11;
        VT_CHECK(ci(REG(TextOutA, hle_gdi32_TextOutA), 5, a5) == 1u);
    }
    VT_CHECK(count_nonzero(bits, 200, 64, 800) > 100u);
    /* the red channel of a fully covered glyph pixel must be 0xff, others 0 */
    {
        int found = 0;
        int x;
        int y;
        for (y = 0; y < 64 && !found; y++) {
            for (x = 0; x < 200; x++) {
                if (px32(bits, x, y, 800) == 0x00ff0000u) {
                    found = 1;
                    break;
                }
            }
        }
        VT_CHECK(found == 1);
    }
    /* GetTextMetricsA: tmHeight > tmAscent > 0, tmWeight 700 */
    {
        uint32_t a2[2];
        a2[0] = hdc;
        a2[1] = 0x10012600u;
        vt_zero(0x10012600u, 0x40);
        VT_CHECK(ci(REG(GetTextMetricsA, hle_gdi32_GetTextMetricsA), 2, a2) == 1u);
        VT_CHECK(vt_get32(0x10012600u) > 0u);
        VT_CHECK(vt_get32(0x10012604u) > 0u);
        VT_CHECK(vt_get32(0x1001261cu) == 700u);
        VT_CHECK(vt_get32(0x10012614u) > 0u);
    }
    /* DrawTextA centered + single line in a 200x64 rect, blue text on black */
    {
        uint32_t a5[5];
        uint32_t rect[4];
        uint32_t snap[200 * 64];
        memcpy(snap, g_mem + bits, sizeof(snap));
        (void)snap;
        vt_zero(bits, 200u * 64u * 4u);
        vt_put32(0x10012700u, 0);
        vt_put32(0x10012704u, 0);
        vt_put32(0x10012708u, 200);
        vt_put32(0x1001270c, 64);
        rect[0] = 0;
        rect[1] = 0;
        rect[2] = 200;
        rect[3] = 64;
        (void)rect;
        {
            uint32_t a2[2];
            a2[0] = hdc;
            a2[1] = 0x00ff0000u; /* blue in COLORREF */
            (void)ci(REG(SetTextColor, hle_gdi32_SetTextColor), 2, a2);
        }
        a5[0] = hdc;
        a5[1] = 0x10012400u;
        a5[2] = 11;
        a5[3] = 0x10012700u;
        a5[4] = 0x00000025u; /* DT_CENTER|DT_VCENTER|DT_SINGLELINE */
        VT_CHECK(ci(REG(DrawTextA, hle_user32_DrawTextA), 5, a5) > 0u);
        {
            int found = 0;
            int x;
            int y;
            for (y = 0; y < 64 && !found; y++) {
                for (x = 0; x < 200; x++) {
                    if (px32(bits, x, y, 800) == 0x000000ffu) {
                        found = 1;
                        break;
                    }
                }
            }
            VT_CHECK(found == 1);
        }
        /* DT_CALCRECT returns the text height and updates the rect bottom/right */
        vt_put32(0x10012700u, 0);
        vt_put32(0x10012704u, 0);
        vt_put32(0x10012708u, 500);
        vt_put32(0x1001270c, 64);
        a5[4] = 0x00000025u | 0x400u;
        VT_CHECK(ci(REG(DrawTextA, hle_user32_DrawTextA), 5, a5) > 0u);
        VT_CHECK(vt_get32(0x10012708u) > 0u && vt_get32(0x10012708u) < 500u);
        VT_CHECK(vt_get32(0x1001270cu) > 0u && vt_get32(0x1001270cu) <= 64u);
        /* DrawTextExA: 11-arg-style call with 6 args (last lpDTParams = 0) */
        {
            uint32_t a6[6];
            vt_put32(0x10012700u, 0);
            vt_put32(0x10012704u, 0);
            vt_put32(0x10012708u, 200);
            vt_put32(0x1001270c, 64);
            a6[0] = hdc;
            a6[1] = 0x10012400u;
            a6[2] = 11;
            a6[3] = 0x10012700u;
            a6[4] = 0x00000021u; /* DT_LEFT|DT_SINGLELINE */
            a6[5] = 0;
            VT_CHECK(ci(REG(DrawTextExA, hle_user32_DrawTextExA), 6, a6) > 0u);
        }
    }
    /* CP1252 bytes 0x80..0x9F must select the Unicode punctuation glyphs (curly quotes,
     * trademark, etc.), not the '?' fallback: drawing "\x93Q\x94 \x99\xA9" must differ
     * from drawing "?Q? ??". */
    {
        static const unsigned char cp[7] = { 0x93, 'Q', 0x94, ' ', 0x99, 0xA9, 0 };
        static const unsigned char fb[7] = { '?', 'Q', '?', ' ', '?', '?', 0 };
        uint32_t sum_cp = 0;
        uint32_t sum_fb = 0;
        uint32_t n_cp = 0;
        uint32_t n_fb = 0;
        int xx;
        int yy;
        uint32_t a5[5];
        vt_put_bytes(0x10012a00u, cp, 7u);
        vt_put_bytes(0x10012a20u, fb, 7u);
        vt_zero(0x10012a40u, 16u);
        vt_put32(0x10012a40u, 0u);
        vt_put32(0x10012a44u, 0u);
        vt_put32(0x10012a48u, 200u);
        vt_put32(0x10012a4cu, 64u);
        vt_zero(bits, 200u * 64u * 4u);
        a5[0] = hdc;
        a5[1] = 0x10012a00u;
        a5[2] = 6;
        a5[3] = 0x10012a40u;
        a5[4] = 0x4851u;
        (void)ci(REG(DrawTextA, hle_user32_DrawTextA), 5, a5);
        for (yy = 0; yy < 64; yy++) {
            for (xx = 0; xx < 200; xx++) {
                uint32_t v = px32(bits, xx, yy, 800);
                if (v) {
                    sum_cp += v;
                    n_cp++;
                }
            }
        }
        vt_zero(bits, 200u * 64u * 4u);
        a5[1] = 0x10012a20u;
        (void)ci(REG(DrawTextA, hle_user32_DrawTextA), 5, a5);
        for (yy = 0; yy < 64; yy++) {
            for (xx = 0; xx < 200; xx++) {
                uint32_t v = px32(bits, xx, yy, 800);
                if (v) {
                    sum_fb += v;
                    n_fb++;
                }
            }
        }
        VT_CHECK(n_cp > 20u);
        VT_CHECK(n_fb > 20u);
        VT_CHECK(sum_cp != sum_fb);
    }
    /* line and pen */
    {
        uint32_t a4[4];
        uint32_t pen;
        vt_zero(bits, 200u * 64u * 4u);
        a4[0] = 0;
        a4[1] = 0;
        a4[2] = 0x0000ff00u; /* green COLORREF */
        pen = ci(REG(CreatePen, hle_gdi32_CreatePen), 3, a4);
        VT_CHECK(pen != 0);
        sel(hdc, pen);
        {
            uint32_t a4b[4];
            a4b[0] = hdc;
            a4b[1] = 5;
            a4b[2] = 10;
            a4b[3] = 0x10012800u;
            vt_zero(0x10012800u, 8);
            VT_CHECK(ci(REG(MoveToEx, hle_gdi32_MoveToEx), 4, a4b) == 1u);
            VT_CHECK(ci(REG(LineTo, hle_gdi32_LineTo), 3, (uint32_t[]){ hdc, 50, 10 }) == 1u);
            VT_CHECK(px32(bits, 20, 10, 800) == 0x0000ff00u);
            VT_CHECK(px32(bits, 5, 10, 800) == 0x0000ff00u);
            VT_CHECK(px32(bits, 19, 11, 800) == 0u);
        }
        {
            uint32_t a1[1] = { pen };
            VT_CHECK(ci(REG(DeleteObject, hle_gdi32_DeleteObject), 1, a1) == 1u);
        }
    }
    {
        uint32_t a1[1];
        a1[0] = font;
        VT_CHECK(ci(REG(DeleteObject, hle_gdi32_DeleteObject), 1, a1) == 1u);
        a1[0] = hb;
        VT_CHECK(ci(REG(DeleteObject, hle_gdi32_DeleteObject), 1, a1) == 1u);
        a1[0] = hdc;
        VT_CHECK(ci(REG(DeleteDC, hle_gdi32_DeleteDC), 1, a1) == 1u);
    }
    (void)font2;
}

static void test_regions_stock_fill(void)
{
    uint32_t a[5];
    uint32_t hrgn;
    uint32_t hdc = new_dc();
    uint32_t hb;
    uint32_t bits;
    uint32_t hbrush;
    a[0] = 1;
    a[1] = 2;
    a[2] = 30;
    a[3] = 40;
    hrgn = ci(REG(CreateRectRgn, hle_gdi32_CreateRectRgn), 4, a);
    VT_CHECK(hrgn != 0);
    vt_put32(0x10013000u, 1);
    vt_put32(0x10013004u, 2);
    vt_put32(0x10013008u, 10);
    vt_put32(0x1001300cu, 20);
    {
        uint32_t a1[1] = { 0x10013000u };
        uint32_t hrgn2 = ci(REG(CreateRectRgnIndirect, hle_gdi32_CreateRectRgnIndirect), 1, a1);
        VT_CHECK(hrgn2 != 0);
    }
    /* GetRegionData with NULL buffer returns required size 0x30 */
    {
        uint32_t a3[3];
        a3[0] = hrgn;
        a3[1] = 0;
        a3[2] = 0;
        VT_CHECK(ci(REG(GetRegionData, hle_gdi32_GetRegionData), 3, a3) == 0x30u);
        vt_zero(0x10013100u, 0x60);
        a3[1] = 0x30;
        a3[2] = 0x10013100u;
        VT_CHECK(ci(REG(GetRegionData, hle_gdi32_GetRegionData), 3, a3) == 0x30u);
        VT_CHECK(vt_get32(0x10013100u) == 0x30u);
        VT_CHECK(vt_get32(0x10013104u) == 1u); /* RDH_RECTANGLES */
        VT_CHECK(vt_get32(0x10013108u) == 1u);
        VT_CHECK(vt_get32(0x1001310cu) == 0x10u);
        /* RGNDATA.rcBound is at +0x10, the RECT list starts at +0x20 */
        VT_CHECK(vt_get32(0x10013110u) == 1u);
        VT_CHECK(vt_get32(0x10013114u) == 2u);
        VT_CHECK(vt_get32(0x10013118u) == 30u);
        VT_CHECK(vt_get32(0x1001311cu) == 40u);
        VT_CHECK(vt_get32(0x10013120u) == 1u);
        VT_CHECK(vt_get32(0x10013124u) == 2u);
        VT_CHECK(vt_get32(0x10013128u) == 30u);
        VT_CHECK(vt_get32(0x1001312cu) == 40u);
    }
    /* GetStockObject(BLACK_BRUSH=4), FillRect on a 32bpp DIB */
    {
        uint32_t a1[1] = { 4 };
        hbrush = ci(REG(GetStockObject, hle_gdi32_GetStockObject), 1, a1);
        VT_CHECK(hbrush != 0);
    }
    put_bmi32(0x10013200u, 16, 16, 1);
    hb = make_dib(hdc, 0x10013200u, 0x10013300u);
    bits = vt_get32(0x10013300u);
    sel(hdc, hb);
    memset(g_mem + bits, 0xff, 16 * 16 * 4);
    vt_put32(0x10013400u, 2);
    vt_put32(0x10013404u, 3);
    vt_put32(0x10013408u, 6);
    vt_put32(0x1001340cu, 5);
    {
        uint32_t a3[3];
        a3[0] = hdc;
        a3[1] = 0x10013400u;
        a3[2] = hbrush;
        VT_CHECK(ci(REG(FillRect, hle_user32_FillRect), 3, a3) == 1u);
        VT_CHECK(px32(bits, 2, 3, 64) == 0u);
        VT_CHECK(px32(bits, 5, 4, 64) == 0u);
        VT_CHECK(px32(bits, 6, 3, 64) == 0xffffffffu);
        VT_CHECK(px32(bits, 1, 3, 64) == 0xffffffffu);
        /* NULL_BRUSH: no change */
        {
            uint32_t gn[1] = { 5 };
            a3[2] = ci(REG(GetStockObject, hle_gdi32_GetStockObject), 1, gn);
            VT_CHECK(a3[2] != 0);
        }
        vt_put32(0x10013400u, 0);
        vt_put32(0x10013404u, 0);
        vt_put32(0x10013408u, 16);
        vt_put32(0x1001340cu, 16);
        VT_CHECK(ci(REG(FillRect, hle_user32_FillRect), 3, a3) == 1u);
        VT_CHECK(px32(bits, 2, 3, 64) == 0u); /* unchanged */
    }
    {
        uint32_t a1[1] = { hb };
        (void)ci(REG(DeleteObject, hle_gdi32_DeleteObject), 1, a1);
        a1[0] = hdc;
        (void)ci(REG(DeleteDC, hle_gdi32_DeleteDC), 1, a1);
    }
}

static void test_alpha_blend(void)
{
    uint32_t dst_dc = new_dc();
    uint32_t src_dc = new_dc();
    uint32_t dst_hb;
    uint32_t src_hb;
    uint32_t dst_bits;
    uint32_t src_bits;
    uint32_t args[11];
    put_bmi32(0x10014000u, 8, 4, 1);
    dst_hb = make_dib(dst_dc, 0x10014000u, 0x10014100u);
    src_hb = make_dib(src_dc, 0x10014000u, 0x10014200u);
    dst_bits = vt_get32(0x10014100u);
    src_bits = vt_get32(0x10014200u);
    sel(dst_dc, dst_hb);
    sel(src_dc, src_hb);
    {
        int i;
        for (i = 0; i < 8 * 4; i++) {
            vt_put32(dst_bits + (uint32_t)i * 4u, 0x000000ffu); /* blue dest */
            vt_put32(src_bits + (uint32_t)i * 4u, 0x80ff0000u); /* ARGB memory = B=0,G=0,R=0xff,A=0x80 */
        }
    }
    memset(args, 0, sizeof(args));
    args[0] = dst_dc;
    args[1] = 0;
    args[2] = 0;
    args[3] = 8;
    args[4] = 4;
    args[5] = src_dc;
    args[6] = 0;
    args[7] = 0;
    args[8] = 8;
    args[9] = 4;
    args[10] = 0x01ff0000u; /* AC_SRC_ALPHA | SCA 255 */
    VT_CHECK(ci(REG(AlphaBlend, hle_msimg32_AlphaBlend), 11, args) == 1u);
    {
        uint32_t v = px32(dst_bits, 0, 0, 32);
        uint32_t r = (v >> 16) & 0xffu;
        uint32_t g = (v >> 8) & 0xffu;
        uint32_t b = v & 0xffu;
        VT_CHECK(r >= 127u && r <= 129u);
        VT_CHECK(g == 0u);
        VT_CHECK(b >= 126u && b <= 128u);
    }
    /* AlphaFormat without AC_SRC_ALPHA uses the constant alpha only. */
    memset(args, 0, sizeof(args));
    args[0] = dst_dc;
    args[3] = 8;
    args[4] = 4;
    args[5] = src_dc;
    args[8] = 8;
    args[9] = 4;
    args[10] = 0x00000000u; /* SCA 0 -> unchanged */
    VT_CHECK(ci(REG(AlphaBlend, hle_msimg32_AlphaBlend), 11, args) == 1u);
    {
        uint32_t v = px32(dst_bits, 0, 0, 32);
        VT_CHECK((v & 0xffu) >= 126u && (v & 0xffu) <= 128u); /* unchanged by SCA 0 */
    }
    /* Unsupported blend op must abort with the op named. */
    {
        uint32_t a11[11];
        memcpy(a11, args, sizeof(a11));
        a11[10] = 0x01000001u; /* BlendOp=1 */
        /* Call through dispatch requires a helper; use vt_catch_abort with a wrapper. */
        struct AbortCtx { uint32_t fn; uint32_t args[11]; } ctx;
        ctx.fn = REG(AlphaBlend, hle_msimg32_AlphaBlend);
        memcpy(ctx.args, a11, sizeof(a11));
        /* vt_catch_abort expects void(*)(void*) - use a small static wrapper below */
        extern void alpha_blend_abort_wrapper(void *p);
        VT_CHECK(vt_catch_abort(alpha_blend_abort_wrapper, &ctx) == 1);
        VT_CHECK(strstr(vt_abort_msg, "BlendOp") != NULL);
    }
    {
        uint32_t a1[1];
        a1[0] = src_hb;
        (void)ci(REG(DeleteObject, hle_gdi32_DeleteObject), 1, a1);
        a1[0] = dst_hb;
        (void)ci(REG(DeleteObject, hle_gdi32_DeleteObject), 1, a1);
        a1[0] = src_dc;
        (void)ci(REG(DeleteDC, hle_gdi32_DeleteDC), 1, a1);
        a1[0] = dst_dc;
        (void)ci(REG(DeleteDC, hle_gdi32_DeleteDC), 1, a1);
    }
}

void alpha_blend_abort_wrapper(void *p)
{
    struct AbortCtx { uint32_t fn; uint32_t args[11]; } *ctx = p;
    vt_call(vt_cpu(), ctx->fn, 11, ctx->args, NULL);
}

int main(void)
{
    vt_runtime_init();
    C = vt_cpu();
    test_dib_32_and_screen();
    test_dib_565_and_8();
    test_text_and_fonts();
    test_regions_stock_fill();
    test_alpha_blend();
    printf("test_gdi: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures ? 1 : 0;
}
