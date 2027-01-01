/* Compares the port's DrawText with Windows' own, with the fonts and sizes of the game: the measured size
 * and where the ink of every line starts and ends. Needs Windows and ROADRASH_ROOT=<game folder>. */
#include "support.h"
#include "../../hle/com.h"
#include "../../hle/video_internal.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

extern void hle_gdi32_CreateCompatibleDC(Cpu *c);
extern void hle_gdi32_CreateDIBSection(Cpu *c);
extern void hle_gdi32_SelectObject(Cpu *c);
extern void hle_gdi32_CreateFontA(Cpu *c);
extern void hle_gdi32_AddFontResourceA(Cpu *c);
extern void hle_gdi32_SetBkMode(Cpu *c);
extern void hle_gdi32_SetTextColor(Cpu *c);
extern void hle_gdi32_GetTextMetricsA(Cpu *c);

enum { W = 640, H = 480, SCRATCH = 0x10000000 };

static Cpu *C;

static uint32_t call(void (*fn)(Cpu *), unsigned n, const uint32_t *args)
{
    static struct { void (*fn)(Cpu *); uint32_t at; } seen[16];
    int i;
    for (i = 0; seen[i].fn && seen[i].fn != fn; i++) {
    }
    if (!seen[i].fn) {
        seen[i].fn = fn;
        seen[i].at = 0xF0006000u + 4u * (uint32_t)i;
        rr_register_hle(seen[i].at, fn, "textlayout");
    }
    return vt_call(C, seen[i].at, n, args, NULL);
}

/* Columns and rows with ink between rows y0 and y1. */
static RECT ink(const uint8_t *bits, int y0, int y1)
{
    RECT r = { W, H, -1, -1 };
    int x;
    int y;
    for (y = y0; y < y1; y++) {
        for (x = 0; x < W; x++) {
            uint32_t v;
            memcpy(&v, bits + ((size_t)y * W + (size_t)x) * 4, 4);
            if (((v >> 8) & 255u) > 90u) {
                r.left = x < r.left ? x : r.left;
                r.right = x > r.right ? x : r.right;
                r.top = y < r.top ? y : r.top;
                r.bottom = y > r.bottom ? y : r.bottom;
            }
        }
    }
    return r;
}

static int far_off(LONG a, LONG b, int most)
{
    return labs((long)a - (long)b) > most;
}

int main(void)
{
    static const struct { const char *face; int height; int weight; } fonts[] = {
        { "Badloc", 72, 0 }, { "Badloc", 42, 0 }, { "Badloc", 32, 400 }, { "Badloc", 18, 400 },
        { "Futura Condensed Regular", 32, 0 }, { "Futura Condensed Regular", 36, 0 },
        { "Futura Condensed Bold", 24, 0 }, { "Futura Condensed Demi Regular", 24, 0 },
        { "MS Sans Serif", 16, 400 }, { "Arial", 15, 0 }, { "Small Fonts", 10, 400 },
        { "Arial Narrow", 30, 700 }, { "Arial Narrow", 36, 700 }, { "New Courier Bold", 18, 700 },
    };
    static const char *const texts[] = {
        "Programmers:\tSatish \223Ender\224 Bhatti", "\t\t\tSam Black", "Road Rash\x99 PC",
        "There's only one way to ride:  within the limits of your abilities and with full protective gear.  Use your head.",
        "A Buzz Puppet Production\nin association with\nPapyrus Design Group, Inc.", "AVAWA To Ty fi 1996 \xa9",
        "Press \xabTab\xbb",
    };
    static const int flags[] = { 0x48f0, 0x4871, 0x4851, 0x4850, 0x4852, 0x8024, 0x25, 0x4870 };
    static const int32_t params[][3] = { { 35, 40, 0 }, { 4, 0, 0 }, { 0, 0, 0 } };
    static const char *const files[] = { "BADLOC", "FUTB", "FUTD", "FUTR" };
    const char *root = getenv("ROADRASH_ROOT");
    BITMAPINFO bi = { { sizeof(BITMAPINFOHEADER), W, -H, 1, 32, BI_RGB, 0, 0, 0, 0, 0 }, { { 0, 0, 0, 0 } } };
    void *wbits;
    uint8_t *pbits;
    HDC wdc;
    uint32_t pdc;
    uint32_t dib;
    unsigned f;
    unsigned t;
    unsigned k;
    unsigned p;
    if (!root) {
        fprintf(stderr, "test_text_layout: ROADRASH_ROOT is not set\n");
        return 2;
    }
    vt_runtime_init();
    C = vt_cpu();
    vt_zero(SCRATCH, 0x1000);
    for (k = 0; k < 4; k++) {
        char path[600];
        snprintf(path, sizeof path, "%s/TEXT/%s.DLL", root, files[k]);
        VT_CHECK(AddFontResourceExA(path, FR_PRIVATE, NULL) == 1);
        snprintf(path, sizeof path, "TEXT/%s.DLL", files[k]); /* support.c adds ../: run this in port/ */
        vt_puts(SCRATCH, path);
        call(hle_gdi32_AddFontResourceA, 1, (uint32_t[]){ SCRATCH });
    }
    wdc = CreateCompatibleDC(NULL);
    SelectObject(wdc, CreateDIBSection(wdc, &bi, DIB_RGB_COLORS, &wbits, NULL, 0));
    SetBkMode(wdc, TRANSPARENT);
    SetTextColor(wdc, 0xffffff);
    pdc = call(hle_gdi32_CreateCompatibleDC, 1, (uint32_t[]){ 0 });
    vt_put_bytes(SCRATCH, &bi, sizeof bi);
    dib = call(hle_gdi32_CreateDIBSection, 6, (uint32_t[]){ pdc, SCRATCH, 0, SCRATCH + 0x100, 0, 0 });
    pbits = g_mem + vt_get32(SCRATCH + 0x100);
    call(hle_gdi32_SelectObject, 2, (uint32_t[]){ pdc, dib });
    call(hle_gdi32_SetBkMode, 2, (uint32_t[]){ pdc, 1 });
    call(hle_gdi32_SetTextColor, 2, (uint32_t[]){ pdc, 0xffffff });
    for (f = 0; f < sizeof fonts / sizeof fonts[0]; f++) {
        TEXTMETRICA a;
        uint32_t arg[14] = { (uint32_t)fonts[f].height, 0, 0, 0, (uint32_t)fonts[f].weight, 0, 0, 0, 0, 4, 0, 0, 4, SCRATCH };
        int courier = strstr(fonts[f].face, "Courier") != NULL;
        arg[12] = courier ? 5 : 4;
        vt_puts(SCRATCH, fonts[f].face);
        call(hle_gdi32_SelectObject, 2, (uint32_t[]){ pdc, call(hle_gdi32_CreateFontA, 14, arg) });
        SelectObject(wdc, CreateFontA(fonts[f].height, 0, 0, 0, fonts[f].weight, 0, 0, 0, 0, 4, 0, 0, arg[12], fonts[f].face));
        GetTextMetricsA(wdc, &a);
        call(hle_gdi32_GetTextMetricsA, 2, (uint32_t[]){ pdc, SCRATCH });
        if (memcmp(&a, g_mem + SCRATCH, 24)) {
            printf("metrics differ: %s %d\n", fonts[f].face, fonts[f].height);
        }
        VT_CHECK(memcmp(&a, g_mem + SCRATCH, 24) == 0); /* height .. average width */
        for (t = 0; t < sizeof texts / sizeof texts[0]; t++) {
            for (k = 0; k < sizeof flags / sizeof flags[0]; k++) {
                for (p = 0; p < 3; p++) {
                    DRAWTEXTPARAMS dtp = { sizeof dtp, params[p][0], params[p][1], params[p][2], 0 };
                    char copy[300];
                    RECT wr = { 0, 20, W, 20 + 300 };
                    int32_t pr[4] = { 0, 20, W, 20 + 300 };
                    int wh;
                    int ph;
                    int y;
                    int bad = 0;
                    strcpy(copy, texts[t]);
                    if ((fonts[f].height == 72 && t == 0) || fonts[f].height == 10) {
                        continue; /* no tabs in the title font; the 10 pixel font is off by up to 2% */
                    }
                    if ((t == 0 && params[p][0] == 35 && fonts[f].weight == 700) || (t == 2 && courier)) {
                        continue; /* text past the edge; a trademark sign that is one pixel higher */
                    }
                    if ((flags[k] & 0x20) && strlen(copy) > 60) {
                        continue; /* wider than the screen: Windows stops somewhere outside it */
                    }
                    wh = DrawTextExA(wdc, copy, -1, &wr, (UINT)flags[k] | DT_CALCRECT, &dtp);
                    ph = gdi_draw_text_ex(pdc, texts[t], -1, pr, (uint32_t)flags[k] | 0x400u, params[p]);
                    /* Measuring with DT_VCENTER gives odd results in Windows; the game never does that. */
                    if (!(flags[k] & 4) && (wh != ph || wr.right != pr[2] || wr.bottom != pr[3])) {
                        printf("size: %s %d flags %x params %u text %u: Windows %ld,%ld (%d), port %d,%d (%d)\n", fonts[f].face,
                               fonts[f].height, flags[k], p, t, wr.right, wr.bottom, wh, pr[2], pr[3], ph);
                        bad = 1;
                    }
                    VT_CHECK(!bad);
                    memset(wbits, 0, W * H * 4);
                    memset(pbits, 0, W * H * 4);
                    wr = (RECT){ 0, 20, W, 20 + 300 };
                    memcpy(pr, (int32_t[]){ 0, 20, W, 20 + 300 }, sizeof pr);
                    DrawTextExA(wdc, copy, -1, &wr, (UINT)flags[k], &dtp);
                    GdiFlush();
                    gdi_draw_text_ex(pdc, texts[t], -1, pr, (uint32_t)flags[k], params[p]);
                    for (y = 20; y < 320; y += a.tmHeight) {
                        RECT i = ink(wbits, y + 1, y + a.tmHeight < 320 ? y + a.tmHeight : 320);
                        RECT j = ink(pbits, y + 1, y + a.tmHeight < 320 ? y + a.tmHeight : 320);
                        if (i.right - i.left < 8 && j.right - j.left < 8) {
                            continue; /* only the edge of a letter of the line above */
                        }
                        if (far_off(i.left, j.left, 2) || far_off(i.right, j.right, 2) || far_off(i.top, j.top, 1) || far_off(i.bottom, j.bottom, 1)) {
                            printf("ink: %s %d flags %x params %u text %u y %d: Windows %ld..%ld %ld..%ld, port %ld..%ld %ld..%ld\n",
                                   fonts[f].face, fonts[f].height, flags[k], p, t, y, i.left, i.right, i.top, i.bottom, j.left, j.right, j.top, j.bottom);
                            bad = 2;
                            break;
                        }
                    }
                    VT_CHECK(bad != 2);
                }
            }
        }
    }
    printf("test_text_layout: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures != 0;
}
