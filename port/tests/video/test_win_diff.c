/* Differential test against real Windows GDI (allowed in tests only; HLE modules never
 * call Win32).  For every case the same DIB pixels, DIB headers and GDI calls are run
 * through real gdi32.dll and through the software hle_gdi32_* handlers via dispatch(),
 * then the raw DIB bytes are compared.
 *
 * Formats/ROPs covered are the ones the game uses: 32bpp top-down BI_RGB, 16bpp RGB565
 * BI_BITFIELDS, 8bpp palette DIBs, StretchDIBits and BitBlt with SRCCOPY; plus a few
 * 32bpp ROPs (BLACKNESS, WHITENESS, SRCINVERT, SRCAND, SRCPAINT, DSTINVERT).
 */
#include "support.h"
#include "../../hle/com.h"
#include "../../hle/video_internal.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

extern void hle_gdi32_CreateCompatibleDC(Cpu *c);
extern void hle_gdi32_CreateDIBSection(Cpu *c);
extern void hle_gdi32_SelectObject(Cpu *c);
extern void hle_gdi32_StretchDIBits(Cpu *c);
extern void hle_gdi32_BitBlt(Cpu *c);
extern void hle_gdi32_SetStretchBltMode(Cpu *c);
extern void hle_gdi32_DeleteObject(Cpu *c);
extern void hle_gdi32_DeleteDC(Cpu *c);

static Cpu *C;
struct Api {
    uint32_t creatememdc, createdib, selectobj, stretchdibits, bitblt, setstretchmode, deleteobj, deletedc;
} A;

static uint32_t regx(uint32_t *slot, void (*fn)(Cpu *))
{
    if (!*slot) {
        static uint32_t next = 0xF0005000u;
        rr_register_hle(next, fn, "windiff");
        *slot = next;
        next += 4u;
    }
    return *slot;
}

#define RX(f, s) regx(&A.f, s)

static uint32_t hc(uint32_t fn, unsigned n, const uint32_t *args)
{
    return vt_call(C, fn, n, args, NULL);
}

static uint32_t g_next_addr = 0x10060000u;

static void make_bmi(uint8_t *b, int bpp, int w, int h, int topdown)
{
    memset(b, 0, 0x500);
    *(uint32_t *)(b + 0) = 40;
    *(int32_t *)(b + 4) = w;
    *(int32_t *)(b + 8) = topdown ? -h : h;
    *(uint16_t *)(b + 12) = 1;
    *(uint16_t *)(b + 14) = (uint16_t)bpp;
    *(uint32_t *)(b + 16) = 0;
    if (bpp == 16) {
        *(uint32_t *)(b + 16) = 3; /* BI_BITFIELDS */
        *(uint32_t *)(b + 40) = 0xf800;
        *(uint32_t *)(b + 44) = 0x07e0;
        *(uint32_t *)(b + 48) = 0x001f;
    } else if (bpp <= 8) {
        int n = 1 << bpp;
        int i;
        *(uint32_t *)(b + 32) = (uint32_t)n;
        for (i = 0; i < n; i++) {
            b[40 + i * 4 + 0] = (uint8_t)((i * 29) & 255);
            b[40 + i * 4 + 1] = (uint8_t)((i * 57 + 33) & 255);
            b[40 + i * 4 + 2] = (uint8_t)((i * 91 + 7) & 255);
            b[40 + i * 4 + 3] = 0;
        }
    }
}

static void fill_bits(uint8_t *bits, int bpp, int w, int h, int pitch, int seed)
{
    int x;
    int y;
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            if (bpp == 32) {
                uint32_t v = (((uint32_t)(x * 7 + seed * 13) & 255) << 16)
                           | (((uint32_t)(y * 5 + seed * 29) & 255) << 8)
                           | ((uint32_t)(x * 3 + y * 11 + seed * 3) & 255);
                memcpy(bits + (size_t)y * pitch + (size_t)x * 4, &v, 4);
            } else if (bpp == 16) {
                uint16_t v = (uint16_t)((x * 131 + y * 733 + seed * 999) & 0xffff);
                memcpy(bits + (size_t)y * pitch + (size_t)x * 2, &v, 2);
            } else if (bpp == 8) {
                bits[(size_t)y * pitch + (size_t)x] = (uint8_t)((x * 17 + y * 23 + seed * 7) & 255);
            } else if (bpp == 24) {
                uint8_t *p = bits + (size_t)y * pitch + (size_t)x * 3;
                p[0] = (uint8_t)((x * 5 + seed) & 255);
                p[1] = (uint8_t)((y * 9 + seed * 2) & 255);
                p[2] = (uint8_t)((x + y * 3 + seed * 5) & 255);
            }
        }
    }
}

static int pitch_of(int bpp, int w)
{
    return ((w * bpp + 31) / 32) * 4;
}

typedef struct {
    HDC dc;
    HBITMAP hb;
    void *bits;
    int pitch;
} RDib;

static RDib real_make(uint8_t *bmi, int bpp, int w, int h)
{
    RDib r;
    memset(&r, 0, sizeof(r));
    r.dc = CreateCompatibleDC(NULL);
    r.hb = CreateDIBSection(r.dc, (BITMAPINFO *)bmi, DIB_RGB_COLORS, &r.bits, NULL, 0);
    SelectObject(r.dc, r.hb);
    r.pitch = pitch_of(bpp, w);
    memset(r.bits, 0, (size_t)r.pitch * (size_t)h);
    return r;
}

static void real_free(RDib *r)
{
    DeleteObject(r->hb);
    DeleteDC(r->dc);
}

typedef struct {
    uint32_t dc;
    uint32_t hb;
    uint32_t bits;
    uint32_t bmi_addr;
    int pitch;
} GDib;

static GDib guest_make(const uint8_t *bmi, int bpp, int w, int h)
{
    GDib g;
    uint32_t outbits;
    memset(&g, 0, sizeof(g));
    g.bmi_addr = g_next_addr;
    g_next_addr += 0x600u;
    vt_zero(g.bmi_addr, 0x500u);
    vt_put_bytes(g.bmi_addr, bmi, 0x500u);
    g.dc = hc(RX(creatememdc, hle_gdi32_CreateCompatibleDC), 1, (uint32_t[]){ 0u });
    g.bits = 0;
    outbits = g.bmi_addr + 0x500u - 0x40u;
    /* bits_out pointer must be in its own 4 bytes; reuse a fixed scratch address */
    outbits = 0x1005f000u;
    vt_zero(outbits, 16u);
    g.hb = hc(RX(createdib, hle_gdi32_CreateDIBSection), 6,
              (uint32_t[]){ g.dc, g.bmi_addr, 0u, outbits, 0u, 0u });
    g.bits = vt_get32(outbits);
    hc(RX(selectobj, hle_gdi32_SelectObject), 2, (uint32_t[]){ g.dc, g.hb });
    g.pitch = pitch_of(bpp, w);
    memset(g_mem + g.bits, 0, (size_t)g.pitch * (size_t)h);
    return g;
}

static void guest_free(GDib *g)
{
    hc(RX(deleteobj, hle_gdi32_DeleteObject), 1, (uint32_t[]){ g->hb });
    hc(RX(deletedc, hle_gdi32_DeleteDC), 1, (uint32_t[]){ g->dc });
}

/* Compare the visible pixels. For 32bpp DIBs the top (alpha/X) byte of a BI_RGB DIB is
 * not defined by GDI, so only the low 24 bits are compared there; all other formats are
 * compared byte for byte including row padding. */
static int cmp_pixels(const char *name, const uint8_t *real_bits, const uint8_t *our_bits,
                      int bpp, int w, int h, int pitch, int *shown)
{
    int x;
    int y;
    vt_checks++;
    if (bpp == 32) {
        for (y = 0; y < h; y++) {
            for (x = 0; x < w; x++) {
                uint32_t a;
                uint32_t b;
                memcpy(&a, real_bits + (size_t)y * pitch + (size_t)x * 4, 4);
                memcpy(&b, our_bits + (size_t)y * pitch + (size_t)x * 4, 4);
                if ((a & 0xffffffu) != (b & 0xffffffu)) {
                    vt_failures++;
                    if (*shown < 6) {
                        fprintf(stderr, "FAIL %s: pixel (%d,%d) real %06x ours %06x\n",
                                name, x, y, a & 0xffffffu, b & 0xffffffu);
                        (*shown)++;
                    }
                    return 1;
                }
            }
        }
        return 0;
    }
    if (memcmp(real_bits, our_bits, (size_t)pitch * (size_t)h) == 0) {
        return 0;
    }
    vt_failures++;
    if (*shown < 6) {
        size_t i;
        for (i = 0; i < (size_t)pitch * (size_t)h; i++) {
            if (real_bits[i] != our_bits[i]) {
                fprintf(stderr, "FAIL %s: first diff at byte %zu (real %02x ours %02x)\n",
                        name, i, real_bits[i], our_bits[i]);
                break;
            }
        }
        (*shown)++;
    }
    return 1;
}

/* Case: StretchDIBits from `sbpp` source DIB to `dbpp` destination DIB. */
static void case_stretch(const char *name, int sbpp, int sw, int sh, int dbpp, int dw, int dh,
                         int xd, int yd, int wd, int hd, int xs, int ys, int ws, int hs, uint32_t rop)
{
    uint8_t sbmi[0x500];
    uint8_t dbmi[0x500];
    RDib rs;
    RDib rd;
    GDib gs;
    GDib gd;
    int shown = 0;
    make_bmi(sbmi, sbpp, sw, sh, 1);
    make_bmi(dbmi, dbpp, dw, dh, 1);
    rs = real_make(sbmi, sbpp, sw, sh);
    rd = real_make(dbmi, dbpp, dw, dh);
    gs = guest_make(sbmi, sbpp, sw, sh);
    gd = guest_make(dbmi, dbpp, dw, dh);
    fill_bits(rs.bits, sbpp, sw, sh, rs.pitch, 3);
    fill_bits(rd.bits, dbpp, dw, dh, rd.pitch, 5);
    fill_bits(g_mem + gs.bits, sbpp, sw, sh, gs.pitch, 3);
    fill_bits(g_mem + gd.bits, dbpp, dw, dh, gd.pitch, 5);
    SetStretchBltMode(rd.dc, COLORONCOLOR);
    (void)hc(RX(setstretchmode, hle_gdi32_SetStretchBltMode), 2, (uint32_t[]){ gd.dc, 3u });
    StretchDIBits(rd.dc, xd, yd, wd, hd, xs, ys, ws, hs, rs.bits, (BITMAPINFO *)sbmi, DIB_RGB_COLORS, rop);
    (void)hc(RX(stretchdibits, hle_gdi32_StretchDIBits), 13,
             (uint32_t[]){ gd.dc, (uint32_t)xd, (uint32_t)yd, (uint32_t)wd, (uint32_t)hd,
                           (uint32_t)xs, (uint32_t)ys, (uint32_t)ws, (uint32_t)hs, gs.bits,
                           gs.bmi_addr, 0u, rop });
    cmp_pixels(name, rd.bits, g_mem + gd.bits, dbpp, dw, dh, rd.pitch, &shown);
    real_free(&rs);
    real_free(&rd);
    guest_free(&gs);
    guest_free(&gd);
}

/* Case: BitBlt between two DIB DCs of the same bpp. */
static void case_blt(const char *name, int bpp, int w, int h, int xd, int yd, int ww, int hh,
                     int xs, int ys, uint32_t rop)
{
    uint8_t sbmi[0x500];
    uint8_t dbmi[0x500];
    RDib rs;
    RDib rd;
    GDib gs;
    GDib gd;
    int shown = 0;
    make_bmi(sbmi, bpp, w, h, 1);
    make_bmi(dbmi, bpp, w, h, 1);
    rs = real_make(sbmi, bpp, w, h);
    rd = real_make(dbmi, bpp, w, h);
    gs = guest_make(sbmi, bpp, w, h);
    gd = guest_make(dbmi, bpp, w, h);
    fill_bits(rs.bits, bpp, w, h, rs.pitch, 7);
    fill_bits(rd.bits, bpp, w, h, rd.pitch, 11);
    fill_bits(g_mem + gs.bits, bpp, w, h, gs.pitch, 7);
    fill_bits(g_mem + gd.bits, bpp, w, h, gd.pitch, 11);
    BitBlt(rd.dc, xd, yd, ww, hh, rs.dc, xs, ys, (DWORD)rop);
    (void)hc(RX(bitblt, hle_gdi32_BitBlt), 9,
             (uint32_t[]){ gd.dc, (uint32_t)xd, (uint32_t)yd, (uint32_t)ww, (uint32_t)hh,
                           gs.dc, (uint32_t)xs, (uint32_t)ys, rop });
    cmp_pixels(name, rd.bits, g_mem + gd.bits, bpp, w, h, rd.pitch, &shown);
    real_free(&rs);
    real_free(&rd);
    guest_free(&gs);
    guest_free(&gd);
}

int main(void)
{
    vt_runtime_init();
    C = vt_cpu();
    /* Trigger runtime registration once before touching guest DIBs. */
    (void)RX(creatememdc, hle_gdi32_CreateCompatibleDC);
    (void)RX(createdib, hle_gdi32_CreateDIBSection);
    (void)RX(selectobj, hle_gdi32_SelectObject);
    (void)RX(stretchdibits, hle_gdi32_StretchDIBits);
    (void)RX(bitblt, hle_gdi32_BitBlt);
    (void)RX(setstretchmode, hle_gdi32_SetStretchBltMode);
    (void)RX(deleteobj, hle_gdi32_DeleteObject);
    (void)RX(deletedc, hle_gdi32_DeleteDC);
    /* The game's final present: 32bpp top-down source, SRCCOPY, to a 32bpp destination. */
    case_stretch("32->32 SRCCOPY 2x", 32, 32, 24, 32, 64, 48, 0, 0, 64, 48, 0, 0, 32, 24, 0x00cc0020u);
    case_stretch("32->32 SRCCOPY 1:1 offset", 32, 32, 24, 32, 40, 30, 4, 2, 24, 18, 2, 3, 24, 18, 0x00cc0020u);
    case_stretch("32->32 SRCCOPY shrink", 32, 32, 24, 32, 16, 12, 0, 0, 16, 12, 0, 0, 32, 24, 0x00cc0020u);
    case_stretch("32->32 BLACKNESS", 32, 32, 24, 32, 32, 24, 0, 0, 32, 24, 0, 0, 32, 24, 0x00000042u);
    case_stretch("32->32 WHITENESS", 32, 32, 24, 32, 32, 24, 0, 0, 32, 24, 0, 0, 32, 24, 0x00ff0062u);
    /* RGB565 (BI_BITFIELDS) source -> 32bpp, the format the game's a8/a4/etc. use. */
    case_stretch("16->32 SRCCOPY", 16, 32, 24, 32, 32, 24, 0, 0, 32, 24, 0, 0, 32, 24, 0x00cc0020u);
    case_stretch("16->32 SRCCOPY stretch", 16, 24, 18, 32, 40, 30, 3, 2, 30, 20, 0, 0, 24, 18, 0x00cc0020u);
    /* 32bpp source -> RGB565 destination (GDI conversion). */
    case_stretch("32->16 SRCCOPY", 32, 32, 24, 16, 32, 24, 0, 0, 32, 24, 0, 0, 32, 24, 0x00cc0020u);
    case_stretch("32->16 SRCCOPY stretch", 32, 24, 18, 16, 40, 30, 3, 2, 30, 20, 0, 0, 24, 18, 0x00cc0020u);
    /* 8bpp palette DIBs. */
    case_stretch("8->32 SRCCOPY stretch", 8, 24, 18, 32, 40, 30, 3, 2, 30, 20, 0, 0, 24, 18, 0x00cc0020u);
    case_stretch("32->8 SRCCOPY stretch", 32, 24, 18, 8, 40, 30, 3, 2, 30, 20, 0, 0, 24, 18, 0x00cc0020u);
    /* BitBlt: the game uses SRCCOPY only. */
    case_blt("BitBlt 32 SRCCOPY same DC region", 32, 48, 32, 8, 6, 24, 16, 2, 3, 0x00cc0020u);
    case_blt("BitBlt 16 SRCCOPY", 16, 48, 32, 8, 6, 24, 16, 2, 3, 0x00cc0020u);
    case_blt("BitBlt 32 SRCINVERT", 32, 32, 24, 0, 0, 32, 24, 0, 0, 0x00660046u);
    case_blt("BitBlt 32 SRCAND", 32, 32, 24, 0, 0, 32, 24, 0, 0, 0x008800c6u);
    case_blt("BitBlt 32 SRCPAINT", 32, 32, 24, 0, 0, 32, 24, 0, 0, 0x00ee0086u);
    case_blt("BitBlt 32 DSTINVERT", 32, 32, 24, 0, 0, 32, 24, 0, 0, 0x00550009u);
    case_blt("BitBlt 32 BLACKNESS", 32, 32, 24, 0, 0, 32, 24, 0, 0, 0x00000042u);
    case_blt("BitBlt 32 WHITENESS", 32, 32, 24, 0, 0, 32, 24, 0, 0, 0x00ff0062u);
    printf("test_win_diff: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures ? 1 : 0;
}
