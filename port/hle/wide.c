/* Widescreen races.
 *
 * The race renderer projects and culls with one variable, the width of the view in units of a
 * 320x240 picture (0x591c0c; the middle of the road view is half of it). The picture itself is an
 * 8-bit 640x480 surface, which ddraw.c gives RR_WIDE_MARGIN extra columns on both sides.
 *
 *   0x45ac50 (draw one frame)  -> view width 320 + margin, drawing starts at column -margin
 *   0x469770 (sky)             -> the game draws its 640 columns, we continue its ring to the sides
 *   0x467b80 (dash, texts)     -> everything back to 640 columns: the dash stays where it was
 *   0x46e630 (show the frame)  -> the side columns go to the video layer
 *
 * The simulation runs outside of 0x45ac50 and never sees a changed value.
 */
#include <string.h>

#include "../platform/video.h"
#include "../runtime/dispatch.h"
#include "../runtime/guest.h"
#include "../runtime/mem.h"
#include "video_internal.h"
#include "wide.h"
#include "api.h"
#include "dash_tenths.h"
extern void rr_net_race_call(Cpu *c, uint32_t target) __attribute__((weak)); /* net_race.c */
extern void rr_net_fall_call(Cpu *c, uint32_t target) __attribute__((weak)); /* net_fall.c */

void hle_new_game(void); /* comdlg32.c */

#define G_VIEW_UNITS 0x591c0cu
#define G_DRAW_X     0x5cd4b4u
#define G_DRAW_Y     0x5cd4b8u
#define G_PIC_W      0x5a2934u
#define G_CLIP_RIGHT 0x6036c8u
#define G_PICTURE    0x5cd4bcu
#define G_SKY_A      0x5cd4c4u
#define G_SKY_B      0x5cd4c8u
#define G_SKY_RING   0x5ce340u
#define G_SKY_HALF   0x5ce344u
#define G_BIKE       0x5a69ecu /* the bike object; its int32 at +0x44 is the distance the dashboard shows */
#define G_KM_MILES   0x5c4ed0u /* '1' = miles on the dashboard */

static int g_margin;       /* of the frame being drawn; 0 = a normal frame */
static int g_shown_margin; /* of the finished frame */
static uint32_t g_old_units;
static uint32_t g_old_clip;

static DdSurface *picture(void)
{
    DdSurface *s = dd_surface_from_guest(rd32(G_PICTURE));
    return s && s->margin == RR_WIDE_MARGIN ? s : NULL;
}

static void frame_begin(void)
{
    int m = rr_video_wide_margin();
    DdSurface *s;
    uint32_t y;
    g_shown_margin = 0;
    if (g_margin || m <= 0 || rd32(G_PIC_W) != 640u || rd32(G_DRAW_X) != 0u
        || rd32(G_VIEW_UNITS) != 320u || (s = picture()) == NULL) {
        return;
    }
    m = (m > RR_WIDE_MARGIN ? RR_WIDE_MARGIN : m) & ~1;
    for (y = 0; y < s->height; y++) {
        memset(s->bits + (size_t)y * s->pitch - m, 0, (size_t)m);
        memset(s->bits + (size_t)y * s->pitch + s->width, 0, (size_t)m);
    }
    g_margin = m;
    g_old_units = rd32(G_VIEW_UNITS);
    g_old_clip = rd32(G_CLIP_RIGHT);
    wr32(G_VIEW_UNITS, g_old_units + (uint32_t)m); /* m pixels on both sides = m units in all */
    wr32(G_DRAW_X, (uint32_t)-m);
    wr32(G_CLIP_RIGHT, g_old_clip + 2u * (uint32_t)m);
}

static void frame_end(void)
{
    if (g_margin) {
        wr32(G_VIEW_UNITS, g_old_units);
        wr32(G_DRAW_X, 0u);
        wr32(G_CLIP_RIGHT, g_old_clip);
        g_shown_margin = g_margin;
        g_margin = 0;
    }
}

/* The sky is a ring of two pictures; turn = the ring position of the left edge, y = its top row. */
static void sky(int32_t turn, int32_t y)
{
    DdSurface *d = picture();
    DdSurface *a = dd_surface_from_guest(rd32(G_SKY_A));
    DdSurface *b = dd_surface_from_guest(rd32(G_SKY_B));
    int32_t ring = (int32_t)rd32(G_SKY_RING);
    int32_t half = (int32_t)rd32(G_SKY_HALF);
    int32_t x;
    int32_t row;
    if (!d || !a || !b || half <= 0 || ring != 2 * half || a->width < (uint32_t)half
        || b->width < (uint32_t)half) {
        return;
    }
    y += (int32_t)rd32(G_DRAW_Y);
    for (x = -g_margin; x < 640 + g_margin; x++) {
        int32_t r;
        const DdSurface *s;
        if (x == 0) {
            x = 640;
        }
        r = (x - turn) % ring;
        r = r < 0 ? r + ring : r;
        s = r < half ? a : b;
        r = r < half ? r : r - half;
        for (row = 0; row < (int32_t)s->height; row++) {
            if (y + row >= 0 && y + row < (int32_t)d->height) {
                d->bits[(ptrdiff_t)(y + row) * (ptrdiff_t)d->pitch + x] = s->bits[(size_t)row * s->pitch + (size_t)r];
            }
        }
    }
}

static void renderer_call(uint32_t target)
{
    Cpu *c = g_cpu;
    if (!c) {
        return;
    }
    switch (target) {
    case 0x45ac50u:
        frame_begin();
        break;
    case 0x469770u:
        if (g_margin) {
            sky((int32_t)c->gpr[1], (int32_t)c->gpr[2]);
            wr32(G_DRAW_X, 0u); /* its own part as always, until the call below */
        }
        break;
    case 0x44ae10u: /* always the first drawing after the sky and the hills */
        if (g_margin) {
            wr32(G_DRAW_X, (uint32_t)-g_margin);
        }
        break;
    case 0x467b80u:
        frame_end();
        break;
    case 0x46e630u: { /* ecx = pixels, edx = pitch, [esp+4] = palette (R, G, B, flags) */
        DdSurface *s = picture();
        if (s && c->gpr[1] == s->pixel_base) {
            rr_video_sides(s->bits, (int)s->pitch, (int)s->width, (int)s->height, g_shown_margin,
                           g_mem + rd32(c->gpr[4] + 4u));
        }
        break;
    }
    case 0x43f990u: { /* the dashboard's distance text (format 0x5059C8 "%02d%c%d"), from 0x45D6D0 only: ecx = format,
         edx = the tenths (the byte 0x5CD3FD), [esp] = 0x45D871, [esp+4] = 10. The original's byte overflows in km
         after 25.5 km: give the formatter the full value the byte was cut from. Counts for both dash sizes and
         with widescreen off; the other caller of the format (0x43AED5) is left alone. */
        uint32_t obj;
        int32_t full, v;
        if (!HLE_GUEST_OK(c->gpr[4], 8u) || rd32(c->gpr[4]) != 0x45d871u) {
            break;
        }
        obj = rd32(G_BIKE);
        if (!obj || !HLE_GUEST_OK(obj + 0x44u, 4u)) {
            break;
        }
        full = rr_dash_tenths((int32_t)rd32(obj + 0x44u), g_mem[G_KM_MILES] == '1');
        v = rr_dash_shown(full, (int32_t)c->gpr[2]);
        if (v >= 0) {
            c->gpr[2] = (uint32_t)v;
        }
        break;
    }
    case 0x4376b0u: /* a character is picked */
        hle_new_game();
        break;
    case 0x442010u:
    case 0x442350u:
    case 0x43a4e0u:
    case 0x43a630u:
    case 0x441170u:
    case 0x441660u:
    case 0x442910u:
        if (rr_net_race_call) {
            rr_net_race_call(c, target);
        }
        break;
    case 0x450170u:
    case 0x453ea0u:
        if (rr_net_fall_call) {
            rr_net_fall_call(c, target);
        }
        break;
    default:
        break;
    }
}

void rr_wide_install(void)
{
    g_margin = 0;
    g_rr_call_hook = renderer_call;
}
