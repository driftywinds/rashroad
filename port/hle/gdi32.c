/* GDI32 software implementation over guest DIB/surface memory (owner: video2).
 *
 * All 24 imported GDI functions are implemented here. Pixels are read and written only in
 * guest address space (g_mem + guest address); the host-side tables below never store a
 * host pointer in guest memory. Text uses the game's faces, and Arial or Liberation Sans
 * (Apache-2.0, see port/third_party/fonts) through stb_truetype.
 */
#include "hle.h"
#include "api.h"
#include "video_internal.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <math.h>
#include "../third_party/stb/stb_truetype.h"

#include "gdi_metrics.h"
extern const unsigned char gdi_font_sans[];
extern const unsigned char gdi_font_sans_bold[];
extern const unsigned char gdi_font_mono_bold[];

#define GDIC_MAX 32
#define GDIB_MAX 64
#define GDIF_MAX 32
#define GDIP_MAX 16
#define GDIR_MAX 32

#define GK_DC     1u
#define GK_BITMAP 2u
#define GK_FONT   3u
#define GK_PEN    4u
#define GK_REGION 6u
#define GK_STOCK  0x80u

#define GDI_STOCK_BRUSH(h) (((h) >> 24) == GK_STOCK && (((h) & 0xffffu) <= 5u || ((h) & 0xffffu) == 18u))
#define GDI_STOCK_FONT(h)  (((h) >> 24) == GK_STOCK && ((h) & 0xffffu) >= 10u && ((h) & 0xffffu) <= 17u)

typedef struct GdiDC {
    int in_use;
    uint32_t gen;
    uint32_t h;
    int kind; /* 0 = screen/window, 1 = memory, 2 = DirectDraw surface */
    uint32_t dd_surface;
    uint32_t sel_bitmap;
    uint32_t sel_brush;
    uint32_t sel_pen;
    uint32_t sel_font;
    uint32_t sel_region;
    uint32_t text_color;
    uint32_t bk_color;
    int bk_mode;
    int rop2;
    int stretch_mode;
    int text_align;
    int32_t cur_x;
    int32_t cur_y;
    int has_cur;
    int clip_on;
    int32_t clip_l;
    int32_t clip_t;
    int32_t clip_r;
    int32_t clip_b;
} GdiDC;

typedef struct GdiBitmap {
    int in_use;
    uint32_t gen;
    uint32_t h;
    uint32_t bits_base;
    uint8_t *bits;
    int32_t width;
    int32_t height;
    uint32_t pitch;
    int topdown;
    RrPixelFormat fmt;
    uint8_t pal[256 * 3];
    int have_pal;
    uint32_t alloc_size;
} GdiBitmap;

typedef struct GdiFont {
    int in_use;
    uint32_t gen;
    uint32_t h;
    int32_t height;
    int32_t width;
    int32_t escapement;
    int32_t orientation;
    int32_t weight;
    uint8_t italic;
    uint8_t underline;
    uint8_t strikeout;
    uint8_t charset;
    uint8_t out_prec;
    uint8_t clip_prec;
    uint8_t quality;
    uint8_t pitch_family;
    char face[32];
} GdiFont;

typedef struct GdiPen {
    int in_use;
    uint32_t gen;
    uint32_t h;
    uint32_t style;
    int32_t width;
    uint32_t color; /* internal 0x00RRGGBB */
} GdiPen;

typedef struct GdiRegion {
    int in_use;
    uint32_t gen;
    uint32_t h;
    int32_t l;
    int32_t t;
    int32_t r;
    int32_t b;
} GdiRegion;

typedef struct GdiTarget {
    uint8_t *bits;
    int32_t w;
    int32_t h;
    int32_t pitch;
    RrPixelFormat fmt;
    uint32_t dd_surface;
    const uint8_t *pal;
} GdiTarget;

static GdiDC g_dc[GDIC_MAX];
static GdiBitmap g_bmp[GDIB_MAX];
static GdiFont g_font[GDIF_MAX];
static GdiPen g_pen[GDIP_MAX];
static GdiRegion g_rgn[GDIR_MAX];
static int g_ready;
static int g_scr_w;
static int g_scr_h;
static uint32_t g_scr_bits;
static int g_screen_dirty;
static uint32_t g_scr_gen_counter = 0x100;
static int g_face_logged;

static void gdi_init(void);

/* ---- pixel formats ----------------------------------------------------------------- */

static int mask_shift(uint32_t m)
{
    int s = 0;
    if (!m) {
        return 0;
    }
    while (!(m & 1u)) {
        m >>= 1;
        s++;
    }
    return s;
}

static int mask_bits(uint32_t m)
{
    int n = 0;
    while (m) {
        n += (int)(m & 1u);
        m >>= 1;
    }
    return n;
}

static uint32_t pack_mask(uint32_t m, uint32_t v8)
{
    int s;
    int n;
    uint32_t v;
    if (!m) {
        return 0;
    }
    s = mask_shift(m);
    n = mask_bits(m);
    if (n >= 8) {
        v = v8 >> (n - 8);
    } else {
        /* Windows GDI widens 8-bit channels by truncating the low bits (verified against
         * gdi32.dll: 0x27 -> R5 4 in RGB565, not 5). */
        v = v8 >> (8 - n);
    }
    return (v << s) & m;
}

static uint32_t unpack_mask(uint32_t m, uint32_t px)
{
    int s;
    int n;
    uint32_t v;
    if (!m) {
        return 0;
    }
    s = mask_shift(m);
    n = mask_bits(m);
    v = (px & m) >> s;
    if (n >= 8) {
        return (n > 8) ? (v >> (n - 8)) : v;
    }
    if (n >= 4) {
        /* bit replication (verified against gdi32.dll for RGB565: 5-bit 24 -> 0xc6 = 198,
         * 6-bit 23 -> 0x5d = 93) */
        return (v << (8 - n)) | (v >> (2 * n - 8));
    }
    return (v * 255u + ((1u << n) >> 1)) / ((1u << n) - 1u);
}

uint32_t rr_px_bytes(const RrPixelFormat *fmt)
{
    if (fmt->bitcount <= 8) {
        return 1;
    }
    if (fmt->bitcount == 16) {
        return 2;
    }
    if (fmt->bitcount == 24) {
        return 3;
    }
    return 4;
}

int rr_fmt_is_indexed(const RrPixelFormat *fmt)
{
    return fmt->bitcount <= 8;
}

void rr_fmt_rgb565(RrPixelFormat *fmt)
{
    memset(fmt, 0, sizeof(*fmt));
    fmt->flags = 0x40u;
    fmt->bitcount = 16;
    fmt->rmask = 0xf800u;
    fmt->gmask = 0x07e0u;
    fmt->bmask = 0x001fu;
}

void rr_fmt_bgrx32(RrPixelFormat *fmt)
{
    memset(fmt, 0, sizeof(*fmt));
    fmt->flags = 0x40u;
    fmt->bitcount = 32;
    fmt->rmask = 0x00ff0000u;
    fmt->gmask = 0x0000ff00u;
    fmt->bmask = 0x000000ffu;
}

void rr_fmt_indexed8(RrPixelFormat *fmt)
{
    memset(fmt, 0, sizeof(*fmt));
    fmt->flags = 0x20u;
    fmt->bitcount = 8;
}

/* 32bpp with the usual 00RRGGBB byte order: native and rgb differ only in the top byte. */
static int px_is_xrgb32(const RrPixelFormat *f)
{
    return f->bitcount == 32 && (f->amask == 0u || f->amask == 0xff000000u) &&
           ((f->rmask == 0x00ff0000u && f->gmask == 0x0000ff00u && f->bmask == 0x000000ffu) ||
            (!f->rmask && !f->gmask && !f->bmask));
}

uint32_t rr_px_rgb_to_native(const RrPixelFormat *fmt, uint32_t rgb)
{
    uint32_t r = (rgb >> 16) & 0xffu;
    uint32_t g = (rgb >> 8) & 0xffu;
    uint32_t b = rgb & 0xffu;
    uint32_t rm;
    uint32_t gm;
    uint32_t bm;
    uint32_t am;
    if (fmt->bitcount <= 8) {
        return rgb & 0xffu;
    }
    if (px_is_xrgb32(fmt)) {
        return (rgb & 0xffffffu) | fmt->amask;
    }
    rm = fmt->rmask;
    gm = fmt->gmask;
    bm = fmt->bmask;
    am = fmt->amask;
    if (!rm && !gm && !bm) {
        if (fmt->bitcount == 16) {
            rm = 0x7c00u;
            gm = 0x03e0u;
            bm = 0x001fu;
        } else {
            rm = 0x00ff0000u;
            gm = 0x0000ff00u;
            bm = 0x000000ffu;
        }
    }
    return pack_mask(rm, r) | pack_mask(gm, g) | pack_mask(bm, b) | (am ? pack_mask(am, 0xffu) : 0u);
}

uint32_t rr_px_native_to_rgb(const RrPixelFormat *fmt, uint32_t native)
{
    uint32_t rm;
    uint32_t gm;
    uint32_t bm;
    if (fmt->bitcount <= 8) {
        return native & 0xffu;
    }
    if (px_is_xrgb32(fmt)) {
        return native & 0xffffffu;
    }
    rm = fmt->rmask;
    gm = fmt->gmask;
    bm = fmt->bmask;
    if (!rm && !gm && !bm) {
        if (fmt->bitcount == 16) {
            rm = 0x7c00u;
            gm = 0x03e0u;
            bm = 0x001fu;
        } else {
            rm = 0x00ff0000u;
            gm = 0x0000ff00u;
            bm = 0x000000ffu;
        }
    }
    return (unpack_mask(rm, native) << 16) | (unpack_mask(gm, native) << 8) | unpack_mask(bm, native);
}

/* ---- handle tables ---------------------------------------------------------------- */

static uint32_t next_gen(uint32_t *counter)
{
    *counter = (*counter + 1u) & 0xfffu;
    if (*counter == 0) {
        *counter = 1u;
    }
    return *counter;
}

static uint32_t mk_handle(uint32_t kind, unsigned idx, uint32_t gen)
{
    return (kind << 24) | ((gen & 0xfffu) << 12) | (idx & 0xfffu);
}

static uint32_t stock_handle(int id)
{
    return 0x80000000u | ((uint32_t)id & 0xffffu);
}

static GdiDC *dc_from(uint32_t h)
{
    unsigned i;
    if ((h >> 24) != GK_DC) {
        return NULL;
    }
    i = h & 0xfffu;
    if (i >= GDIC_MAX || !g_dc[i].in_use || g_dc[i].gen != ((h >> 12) & 0xfffu)) {
        return NULL;
    }
    return &g_dc[i];
}

static GdiBitmap *bitmap_from(uint32_t h)
{
    unsigned i;
    if ((h >> 24) != GK_BITMAP) {
        return NULL;
    }
    i = h & 0xfffu;
    if (i >= GDIB_MAX || !g_bmp[i].in_use || g_bmp[i].gen != ((h >> 12) & 0xfffu)) {
        return NULL;
    }
    return &g_bmp[i];
}

static GdiFont *font_from(uint32_t h)
{
    unsigned i;
    if ((h >> 24) != GK_FONT) {
        return NULL;
    }
    i = h & 0xfffu;
    if (i >= GDIF_MAX || !g_font[i].in_use || g_font[i].gen != ((h >> 12) & 0xfffu)) {
        return NULL;
    }
    return &g_font[i];
}

static GdiPen *pen_from(uint32_t h)
{
    unsigned i;
    if ((h >> 24) != GK_PEN) {
        return NULL;
    }
    i = h & 0xfffu;
    if (i >= GDIP_MAX || !g_pen[i].in_use || g_pen[i].gen != ((h >> 12) & 0xfffu)) {
        return NULL;
    }
    return &g_pen[i];
}

static GdiRegion *region_from(uint32_t h)
{
    unsigned i;
    if ((h >> 24) != GK_REGION) {
        return NULL;
    }
    i = h & 0xfffu;
    if (i >= GDIR_MAX || !g_rgn[i].in_use || g_rgn[i].gen != ((h >> 12) & 0xfffu)) {
        return NULL;
    }
    return &g_rgn[i];
}

static uint32_t make_dc(uint32_t gen, int kind, uint32_t dd_surface)
{
    unsigned i;
    for (i = 1; i < GDIC_MAX; i++) {
        if (!g_dc[i].in_use) {
            GdiDC *d = &g_dc[i];
            memset(d, 0, sizeof(*d));
            d->in_use = 1;
            d->gen = gen;
            d->h = mk_handle(GK_DC, i, gen);
            d->kind = kind;
            d->dd_surface = dd_surface;
            d->sel_brush = stock_handle(4);
            d->sel_pen = stock_handle(7);
            d->sel_font = stock_handle(13);
            d->bk_mode = 2;
            d->bk_color = 0x00ffffffu;
            d->text_color = 0;
            d->stretch_mode = 1;
            d->rop2 = 13;
            return d->h;
        }
    }
    return 0;
}

static void gdi_init(void)
{
    if (g_ready) {
        return;
    }
    g_ready = 1;
    g_scr_w = 640;
    g_scr_h = 480;
    {
        const char *ew = getenv("RR_SCREEN_WIDTH");
        const char *eh = getenv("RR_SCREEN_HEIGHT");
        if (ew && atoi(ew) >= 160) {
            g_scr_w = atoi(ew);
        }
        if (eh && atoi(eh) >= 120) {
            g_scr_h = atoi(eh);
        }
    }
    g_scr_bits = com_alloc((uint32_t)g_scr_w * (uint32_t)g_scr_h * 4u);
    if (!g_scr_bits) {
        hle_abort("gdi: screen buffer allocation failed");
    }
    memset(&g_dc[0], 0, sizeof(g_dc[0]));
    g_dc[0].in_use = 1;
    g_dc[0].gen = next_gen(&g_scr_gen_counter);
    g_dc[0].h = mk_handle(GK_DC, 0, g_dc[0].gen);
    g_dc[0].kind = 0;
    g_dc[0].sel_brush = stock_handle(4);
    g_dc[0].sel_pen = stock_handle(7);
    g_dc[0].sel_font = stock_handle(13);
    g_dc[0].bk_mode = 2;
    g_dc[0].bk_color = 0x00ffffffu;
    g_dc[0].stretch_mode = 1;
    g_dc[0].rop2 = 13;
}

uint32_t gdi_screen_dc(void)
{
    gdi_init();
    return g_dc[0].h;
}

uint32_t gdi_screen_width(void)
{
    gdi_init();
    return (uint32_t)g_scr_w;
}

uint32_t gdi_screen_height(void)
{
    gdi_init();
    return (uint32_t)g_scr_h;
}

int gdi_screen_fmt(RrPixelFormat *out)
{
    if (!out) {
        return 0;
    }
    rr_fmt_bgrx32(out);
    return 1;
}

const uint8_t *gdi_screen_pixels(void)
{
    gdi_init();
    return g_mem + g_scr_bits;
}

void gdi_screen_mark_dirty(void)
{
    g_screen_dirty = 1;
}

void gdi_screen_present(void)
{
    gdi_init();
    if (!g_screen_dirty) {
        return;
    }
    if (rr_video_width() <= 0) {
        rr_video_open(g_scr_w, g_scr_h, "Road Rash");
    }
    rr_video_present(g_mem + g_scr_bits, g_scr_w, g_scr_h, g_scr_w * 4, RR_VIDEO_FMT_BGRA32);
    g_screen_dirty = 0;
}

typedef struct UiSaved {
    GdiDC dc;
    uint32_t bytes;
    uint8_t pixels[];
} UiSaved;

/* The game's own faces for the port's dialogs, made on first use. */
static uint32_t ui_font(int face)
{
    static const struct { const char *name; int height; } want[3] = {
        { "Badloc", 50 }, { "Futura Condensed Bold", 25 }, { "Futura Condensed Demi Regular", 24 },
    };
    static uint32_t handle[3];
    unsigned i;
    if (handle[face] && font_from(handle[face])) {
        return handle[face];
    }
    for (i = 0; i < GDIF_MAX; i++) {
        GdiFont *f = &g_font[i];
        if (!f->in_use) {
            memset(f, 0, sizeof(*f));
            f->in_use = 1;
            f->gen = next_gen(&g_scr_gen_counter);
            f->h = mk_handle(GK_FONT, i, f->gen);
            f->height = want[face].height;
            f->weight = 400;
            snprintf(f->face, sizeof(f->face), "%s", want[face].name);
            handle[face] = f->h;
            return f->h;
        }
    }
    return stock_handle(13);
}

void gdi_ui_face(int face)
{
    g_dc[0].sel_font = ui_font(face);
}

/* Multiplies the picture by part/256: the translucent boxes of the game's menus. */
void gdi_ui_shade(int32_t l, int32_t t, int32_t r, int32_t b, int part)
{
    int32_t x;
    int32_t y;
    l = l < 0 ? 0 : l;
    t = t < 0 ? 0 : t;
    r = r > g_scr_w ? g_scr_w : r;
    b = b > g_scr_h ? g_scr_h : b;
    for (y = t; y < b; y++) {
        uint8_t *p = g_mem + g_scr_bits + ((size_t)y * (size_t)g_scr_w + (size_t)(l < r ? l : 0)) * 4u;
        for (x = l; x < r; x++, p += 4) {
            p[0] = (uint8_t)(p[0] * part >> 8);
            p[1] = (uint8_t)(p[1] * part >> 8);
            p[2] = (uint8_t)(p[2] * part >> 8);
        }
    }
    g_screen_dirty = 1;
}

/* The picture as it was at gdi_ui_begin. */
void gdi_ui_restore(const void *saved)
{
    const UiSaved *s = (const UiSaved *)saved;
    if (s && s->bytes == (uint32_t)g_scr_w * (uint32_t)g_scr_h * 4u) {
        memcpy(g_mem + g_scr_bits, s->pixels, s->bytes);
        g_screen_dirty = 1;
    }
}

void *gdi_ui_begin(void)
{
    UiSaved *s;
    uint32_t bytes;
    gdi_init();
    bytes = (uint32_t)g_scr_w * (uint32_t)g_scr_h * 4u;
    s = (UiSaved *)malloc(sizeof(*s) + bytes);
    if (s) {
        s->dc = g_dc[0];
        s->bytes = bytes;
        memcpy(s->pixels, g_mem + g_scr_bits, bytes);
    }
    g_dc[0].sel_font = ui_font(2);
    g_dc[0].clip_on = 0;
    g_dc[0].bk_mode = 1;
    g_dc[0].text_align = 0;
    return s;
}

void gdi_ui_end(void *saved)
{
    UiSaved *s = (UiSaved *)saved;
    if (!s) {
        return;
    }
    g_dc[0] = s->dc;
    if (s->bytes == (uint32_t)g_scr_w * (uint32_t)g_scr_h * 4u) {
        memcpy(g_mem + g_scr_bits, s->pixels, s->bytes);
    }
    free(s);
    g_screen_dirty = 1;
    gdi_screen_present();
}

uint32_t gdi_dc_for_surface(uint32_t surface_host_index)
{
    gdi_init();
    return make_dc(next_gen(&g_scr_gen_counter), 2, surface_host_index);
}

void gdi_dc_forget_surface(uint32_t hdc)
{
    GdiDC *d = dc_from(hdc);
    if (d && d->kind == 2) {
        memset(d, 0, sizeof(*d));
    }
}

uint32_t gdi_begin_paint_dc(void)
{
    gdi_init();
    return g_dc[0].h;
}

void gdi_end_paint_dc(void)
{
    gdi_screen_present();
}

/* ---- targets ----------------------------------------------------------------------- */

static int dc_target(GdiDC *d, GdiTarget *t)
{
    memset(t, 0, sizeof(*t));
    if (d->kind == 0) {
        rr_fmt_bgrx32(&t->fmt);
        t->bits = g_mem + g_scr_bits;
        t->w = g_scr_w;
        t->h = g_scr_h;
        t->pitch = g_scr_w * 4;
        return 1;
    }
    if (d->kind == 2) {
        DdSurface *s = dd_surface_get(d->dd_surface);
        if (!s || !s->in_use || !s->bits) {
            return 0;
        }
        t->bits = s->bits;
        t->w = (int32_t)s->width;
        t->h = (int32_t)s->height;
        t->pitch = (int32_t)s->pitch;
        t->fmt = s->fmt;
        t->dd_surface = d->dd_surface;
        if (!rr_fmt_is_indexed(&s->fmt)) {
            t->pal = NULL;
        }
        return 1;
    }
    if (d->sel_bitmap) {
        GdiBitmap *b = bitmap_from(d->sel_bitmap);
        if (!b || !b->bits) {
            return 0;
        }
        t->bits = b->bits;
        t->w = b->width;
        t->h = b->height;
        t->pitch = (int32_t)b->pitch;
        t->fmt = b->fmt;
        t->pal = b->have_pal ? b->pal : NULL;
        return 1;
    }
    return 0;
}

static uint32_t palette_rgb_at(const uint8_t *pal, unsigned idx)
{
    return ((uint32_t)pal[idx * 3 + 0] << 16) | ((uint32_t)pal[idx * 3 + 1] << 8) | pal[idx * 3 + 2];
}

static unsigned nearest_index_in(const uint8_t *pal, uint32_t rgb)
{
    unsigned i;
    unsigned best = 0;
    long best_d = 0x7fffffffL;
    long r = (long)((rgb >> 16) & 0xffu);
    long g = (long)((rgb >> 8) & 0xffu);
    long b = (long)(rgb & 0xffu);
    for (i = 0; i < 256u; i++) {
        long dr = (long)pal[i * 3 + 0] - r;
        long dg = (long)pal[i * 3 + 1] - g;
        long db = (long)pal[i * 3 + 2] - b;
        long dist = dr * dr + dg * dg + db * db;
        if (dist < best_d) {
            best_d = dist;
            best = i;
            if (dist == 0) {
                break;
            }
        }
    }
    return best;
}

static unsigned target_nearest(GdiTarget *t, uint32_t rgb)
{
    if (t->dd_surface) {
        DdSurface *s = dd_surface_get(t->dd_surface);
        if (s && s->palette_obj) {
            return dd_palette_nearest_rgb(s->palette_obj, rgb);
        }
    }
    if (t->pal) {
        return nearest_index_in(t->pal, rgb);
    }
    {
        uint32_t r = (rgb >> 16) & 0xffu;
        uint32_t g = (rgb >> 8) & 0xffu;
        uint32_t b = rgb & 0xffu;
        return ((r >> 5) << 5) | ((g >> 5) << 2) | (b >> 6);
    }
}

static void target_put_rgb(GdiTarget *t, int32_t x, int32_t y, uint32_t rgb)
{
    uint8_t *p;
    uint32_t v;
    if (x < 0 || y < 0 || x >= t->w || y >= t->h) {
        return;
    }
    p = t->bits + (size_t)y * (size_t)t->pitch + (size_t)x * rr_px_bytes(&t->fmt);
    if (rr_fmt_is_indexed(&t->fmt)) {
        *p = (uint8_t)target_nearest(t, rgb);
        return;
    }
    v = rr_px_rgb_to_native(&t->fmt, rgb);
    if (t->fmt.bitcount == 16) {
        uint16_t w = (uint16_t)v;
        memcpy(p, &w, 2);
    } else if (t->fmt.bitcount == 24) {
        p[0] = (uint8_t)v;
        p[1] = (uint8_t)(v >> 8);
        p[2] = (uint8_t)(v >> 16);
    } else {
        memcpy(p, &v, 4);
    }
}

static uint32_t target_get_rgb(GdiTarget *t, int32_t x, int32_t y)
{
    uint8_t *p;
    uint32_t v = 0;
    if (x < 0 || y < 0 || x >= t->w || y >= t->h) {
        return 0;
    }
    p = t->bits + (size_t)y * (size_t)t->pitch + (size_t)x * rr_px_bytes(&t->fmt);
    if (rr_fmt_is_indexed(&t->fmt)) {
        unsigned idx = *p;
        if (t->dd_surface) {
            DdSurface *s = dd_surface_get(t->dd_surface);
            if (s && s->palette_obj) {
                const uint8_t *pal = dd_palette_host_rgba(s->palette_obj);
                if (pal) {
                    return palette_rgb_at(pal, idx);
                }
            }
        }
        if (t->pal) {
            return palette_rgb_at(t->pal, idx);
        }
        return (idx << 16) | (idx << 8) | idx;
    }
    if (t->fmt.bitcount == 16) {
        uint16_t w;
        memcpy(&w, p, 2);
        v = w;
    } else if (t->fmt.bitcount == 24) {
        v = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16);
    } else {
        memcpy(&v, p, 4);
    }
    return rr_px_native_to_rgb(&t->fmt, v);
}

static void target_put_native(GdiTarget *t, int32_t x, int32_t y, uint32_t native)
{
    uint8_t *p;
    if (x < 0 || y < 0 || x >= t->w || y >= t->h) {
        return;
    }
    p = t->bits + (size_t)y * (size_t)t->pitch + (size_t)x * rr_px_bytes(&t->fmt);
    if (rr_fmt_is_indexed(&t->fmt)) {
        *p = (uint8_t)native;
    } else if (t->fmt.bitcount == 16) {
        uint16_t w = (uint16_t)native;
        memcpy(p, &w, 2);
    } else if (t->fmt.bitcount == 24) {
        p[0] = (uint8_t)native;
        p[1] = (uint8_t)(native >> 8);
        p[2] = (uint8_t)(native >> 16);
    } else {
        memcpy(p, &native, 4);
    }
}

static void dc_clip_box(GdiDC *d, GdiTarget *t, int32_t *l, int32_t *tp, int32_t *r, int32_t *b)
{
    *l = 0;
    *tp = 0;
    *r = t->w;
    *b = t->h;
    if (d->clip_on) {
        if (d->clip_l > *l) {
            *l = d->clip_l;
        }
        if (d->clip_t > *tp) {
            *tp = d->clip_t;
        }
        if (d->clip_r < *r) {
            *r = d->clip_r;
        }
        if (d->clip_b < *b) {
            *b = d->clip_b;
        }
    }
}

/* ---- ROPs -------------------------------------------------------------------------- */

static uint32_t rop_apply(uint32_t rop, uint32_t src, uint32_t dst, uint32_t pat)
{
    uint32_t tb = (rop >> 16) & 0xffu;
    uint32_t out = 0;
    int i;
    for (i = 0; i < 32; i++) {
        uint32_t p = (pat >> i) & 1u;
        uint32_t s = (src >> i) & 1u;
        uint32_t d = (dst >> i) & 1u;
        if ((tb >> ((p << 2) | (s << 1) | d)) & 1u) {
            out |= 1u << i;
        }
    }
    return out;
}

static int rop_needs_pattern(uint32_t rop)
{
    uint32_t tb = (rop >> 16) & 0xffu;
    return ((tb >> 4) & 0xfu) != (tb & 0xfu);
}

/* ---- simple drawing ---------------------------------------------------------------- */

static int fill_box(GdiTarget *t, int32_t l, int32_t tp, int32_t r, int32_t b, uint32_t rgb)
{
    int32_t x;
    int32_t y;
    uint32_t native = 0;
    int indexed = rr_fmt_is_indexed(&t->fmt);
    if (indexed) {
        native = target_nearest(t, rgb);
    } else {
        native = rr_px_rgb_to_native(&t->fmt, rgb);
    }
    for (y = tp; y < b; y++) {
        for (x = l; x < r; x++) {
            target_put_native(t, x, y, native);
        }
    }
    return 1;
}

static uint32_t stock_brush_rgb(int id)
{
    switch (id) {
    case 0: return 0x00ffffffu;
    case 1: return 0x00c0c0c0u;
    case 2: return 0x00808080u;
    case 3: return 0x00404040u;
    case 4: return 0x00000000u;
    default: return 0;
    }
}

int gdi_fill_rect(uint32_t hdc, const int32_t *rect, uint32_t hbrush)
{
    GdiDC *d = dc_from(hdc);
    GdiTarget t;
    int32_t l;
    int32_t tp;
    int32_t r;
    int32_t b;
    int32_t cl;
    int32_t ct;
    int32_t cr;
    int32_t cb;
    uint32_t rgb;
    int id;
    gdi_init();
    if (!d || !rect || !dc_target(d, &t)) {
        return 0;
    }
    if ((hbrush >> 24) == GK_STOCK) {
        id = (int)(hbrush & 0xffffu);
        if (id == 5) {
            return 1; /* NULL_BRUSH / HOLLOW_BRUSH: nothing to paint */
        }
        if (id == 18) {
            rgb = d->text_color;
        } else if (id >= 0 && id <= 4) {
            rgb = stock_brush_rgb(id);
        } else {
            return 0;
        }
    } else {
        return 0;
    }
    l = rect[0];
    tp = rect[1];
    r = rect[2];
    b = rect[3];
    if (r < l) {
        int32_t tmp = l;
        l = r;
        r = tmp;
    }
    if (b < tp) {
        int32_t tmp = tp;
        tp = b;
        b = tmp;
    }
    dc_clip_box(d, &t, &cl, &ct, &cr, &cb);
    if (l < cl) {
        l = cl;
    }
    if (tp < ct) {
        tp = ct;
    }
    if (r > cr) {
        r = cr;
    }
    if (b > cb) {
        b = cb;
    }
    if (r > l && b > tp) {
        fill_box(&t, l, tp, r, b, rgb);
    }
    if (d->kind == 0) {
        g_screen_dirty = 1;
    }
    return 1;
}

/* ---- blits ------------------------------------------------------------------------- */

static int blt_pixels(GdiDC *dd, GdiDC *sd, int32_t dx, int32_t dy, int32_t w, int32_t h,
                      int32_t sx, int32_t sy, uint32_t rop)
{
    GdiTarget dt;
    GdiTarget st;
    int32_t l;
    int32_t tp;
    int32_t r;
    int32_t b;
    int32_t x;
    int32_t y;
    int32_t cl;
    int32_t ct;
    int32_t cr;
    int32_t cb;
    int need_src = 1;
    int overlap;
    uint32_t *tmp = NULL;
    uint32_t const_rgb = 0;
    int result = 1;

    if (!dc_target(dd, &dt)) {
        return 0;
    }
    if (rop == 0x42u || rop == 0xff0062u) {
        need_src = 0;
        const_rgb = (rop == 0xff0062u) ? 0x00ffffffu : 0u;
    } else if (!sd || !dc_target(sd, &st)) {
        return 0;
    }
    overlap = need_src && sd == dd && st.bits == dt.bits;
    dc_clip_box(dd, &dt, &cl, &ct, &cr, &cb);
    l = dx;
    tp = dy;
    r = dx + w;
    b = dy + h;
    if (l < cl) {
        int32_t k = cl - l;
        l += k;
        sx += k;
        w -= k;
    }
    if (tp < ct) {
        int32_t k = ct - tp;
        tp += k;
        sy += k;
        h -= k;
    }
    if (r > cr) {
        r = cr;
    }
    if (b > cb) {
        b = cb;
    }
    if (need_src) {
        if (sx < 0) {
            int32_t k = -sx;
            l += k;
            sx += k;
        }
        if (sy < 0) {
            int32_t k = -sy;
            tp += k;
            sy += k;
        }
        if (l + (r - l) > 0 && sx + (r - l) > st.w) {
            r = l + (st.w - sx);
        }
        if (tp + (b - tp) > 0 && sy + (b - tp) > st.h) {
            b = tp + (st.h - sy);
        }
    }
    if (r <= l || b <= tp) {
        return 1;
    }
    w = r - l;
    h = b - tp;
    if (overlap) {
        size_t n = (size_t)w * (size_t)h;
        tmp = (uint32_t *)malloc(n * sizeof(uint32_t));
        if (!tmp) {
            return 0;
        }
        for (y = 0; y < h; y++) {
            for (x = 0; x < w; x++) {
                tmp[(size_t)y * (size_t)w + (size_t)x] = target_get_rgb(&st, sx + x, sy + y);
            }
        }
    }
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            uint32_t src = 0;
            uint32_t dst;
            uint32_t out;
            if (!need_src) {
                src = const_rgb;
            } else if (tmp) {
                src = tmp[(size_t)y * (size_t)w + (size_t)x];
            } else {
                src = target_get_rgb(&st, sx + x, sy + y);
            }
            if (rop == 0xcc0020u) {
                target_put_rgb(&dt, l + x, tp + y, src);
            } else {
                dst = target_get_rgb(&dt, l + x, tp + y);
                out = rop_apply(rop, src, dst, 0);
                target_put_rgb(&dt, l + x, tp + y, out & 0xffffffu);
            }
        }
    }
    free(tmp);
    if (dd->kind == 0) {
        g_screen_dirty = 1;
    }
    return result;
}

/* ---- DIB -> DC stretch ------------------------------------------------------------- */

typedef struct DibSrc {
    const uint8_t *bits;
    int32_t w;
    int32_t h;
    int32_t pitch;
    int topdown;
    RrPixelFormat fmt;
    const uint8_t *pal;
    unsigned palcount;
} DibSrc;

static int dib_init(DibSrc *s, uint32_t bits_addr, uint32_t bmi_addr)
{
    uint32_t size;
    int32_t bw;
    int32_t bh;
    uint16_t bpp;
    uint32_t comp;
    uint32_t clrused;
    uint32_t hdr_size;
    uint32_t rowbytes;
    uint64_t total;
    memset(s, 0, sizeof(*s));
    if (bits_addr < 0x10000u || bmi_addr < 0x10000u) {
        return 0;
    }
    size = rd32(bmi_addr);
    bw = (int32_t)rd32(bmi_addr + 4u);
    bh = (int32_t)rd32(bmi_addr + 8u);
    bpp = rd16(bmi_addr + 14u);
    comp = rd32(bmi_addr + 16u);
    clrused = rd32(bmi_addr + 32u);
    (void)size;
    if (bw == 0 || bh == 0) {
        return 0;
    }
    s->w = bw < 0 ? -bw : bw;
    s->h = bh < 0 ? -bh : bh;
    s->topdown = bh < 0;
    s->bits = g_mem + bits_addr;
    s->fmt.bitcount = bpp;
    if (bpp <= 8) {
        s->fmt.flags = (bpp == 8) ? 0x20u : 0u;
        s->pal = g_mem + bmi_addr + (size >= 40u ? size : 40u);
        s->palcount = clrused ? clrused : (1u << bpp);
        if (s->palcount > 256u) {
            s->palcount = 256u;
        }
    } else {
        s->fmt.flags = 0x40u;
        if (comp == 3u) { /* BI_BITFIELDS */
            hdr_size = (size >= 40u) ? size : 40u;
            (void)hdr_size;
            s->fmt.rmask = rd32(bmi_addr + 40u);
            s->fmt.gmask = rd32(bmi_addr + 44u);
            s->fmt.bmask = rd32(bmi_addr + 48u);
            if (bpp == 32u && size >= 108u) {
                s->fmt.amask = rd32(bmi_addr + 52u);
            }
        } else if (comp != 0u) {
            return 0;
        }
        if (bpp == 16u && !s->fmt.rmask && !s->fmt.gmask && !s->fmt.bmask) {
            s->fmt.rmask = 0x7c00u;
            s->fmt.gmask = 0x03e0u;
            s->fmt.bmask = 0x001fu;
        }
        if ((bpp == 24u || bpp == 32u) && !s->fmt.rmask && !s->fmt.gmask && !s->fmt.bmask) {
            s->fmt.rmask = 0x00ff0000u;
            s->fmt.gmask = 0x0000ff00u;
            s->fmt.bmask = 0x000000ffu;
        }
    }
    rowbytes = (((uint32_t)s->w * (uint32_t)bpp + 31u) / 32u) * 4u;
    s->pitch = (int32_t)rowbytes;
    total = (uint64_t)rowbytes * (uint64_t)s->h;
    if (total == 0 || (uint64_t)bits_addr + total > 0xffffffffull) {
        s->pitch = 0;
        return 0;
    }
    return 1;
}

static uint32_t dib_palette_rgb(const DibSrc *s, unsigned idx)
{
    const uint8_t *p;
    if (!s->pal || idx >= s->palcount) {
        return (idx << 16) | (idx << 8) | idx;
    }
    p = s->pal + (size_t)idx * 4u; /* RGBQUAD: blue, green, red, reserved */
    return ((uint32_t)p[2] << 16) | ((uint32_t)p[1] << 8) | p[0];
}

static uint32_t dib_pixel_rgb(const DibSrc *s, int32_t x, int32_t y)
{
    const uint8_t *row = s->bits + (size_t)(s->topdown ? y : (s->h - 1 - y)) * (size_t)s->pitch;
    if (x < 0 || y < 0 || x >= s->w || y >= s->h) {
        return 0;
    }
    if (s->fmt.bitcount == 8u) {
        return dib_palette_rgb(s, row[x]);
    }
    if (s->fmt.bitcount == 4u) {
        unsigned idx = (x & 1) ? (row[x / 2] & 15u) : (row[x / 2] >> 4);
        return dib_palette_rgb(s, idx);
    }
    if (s->fmt.bitcount == 1u) {
        unsigned idx = (row[x / 8] >> (7 - (x & 7))) & 1u;
        return dib_palette_rgb(s, idx);
    }
    if (s->fmt.bitcount == 16u) {
        uint16_t w;
        memcpy(&w, row + x * 2, 2);
        return rr_px_native_to_rgb(&s->fmt, w);
    }
    if (s->fmt.bitcount == 24u) {
        return ((uint32_t)row[x * 3 + 2] << 16) | ((uint32_t)row[x * 3 + 1] << 8) | row[x * 3 + 0];
    }
    {
        uint32_t v;
        memcpy(&v, row + x * 4, 4);
        return rr_px_native_to_rgb(&s->fmt, v);
    }
}

static int stretch_dib(GdiDC *d, int32_t xd, int32_t yd, int32_t wd, int32_t hd,
                       int32_t xs, int32_t ys, int32_t ws, int32_t hs, const DibSrc *s, uint32_t rop)
{
    GdiTarget t;
    int32_t cl;
    int32_t ct;
    int32_t cr;
    int32_t cb;
    int32_t x;
    int32_t y;
    int flipx = 0;
    int flipy = 0;
    int fast;
    uint32_t tb;
    if (wd == 0) {
        wd = ws;
    }
    if (hd == 0) {
        hd = hs;
    }
    if (wd == 0 || hd == 0 || ws == 0 || hs == 0) {
        return 0;
    }
    if (wd < 0) {
        xd += wd;
        wd = -wd;
        flipx ^= 1;
    }
    if (hd < 0) {
        yd += hd;
        hd = -hd;
        flipy ^= 1;
    }
    if (ws < 0) {
        xs += ws;
        ws = -ws;
        flipx ^= 1;
    }
    if (hs < 0) {
        ys += hs;
        hs = -hs;
        flipy ^= 1;
    }
    (void)tb;
    if (rop_needs_pattern(rop)) {
        return 0;
    }
    if (!dc_target(d, &t)) {
        return 0;
    }
    dc_clip_box(d, &t, &cl, &ct, &cr, &cb);
    fast = rop == 0xcc0020u && ws == wd && !flipx && px_is_xrgb32(&s->fmt) &&
           px_is_xrgb32(&t.fmt) && !rr_fmt_is_indexed(&t.fmt);
    for (y = 0; y < hd; y++) {
        int32_t yy = yd + y;
        int32_t sy;
        if (yy < ct || yy >= cb) {
            continue;
        }
        /* Windows StretchDIBits samples the source centre: floor((y + 0.5) * hs / hd).
         * Verified against real gdi32.dll for both shrink and non-integer upscale. */
        sy = ys + (int32_t)((((int64_t)y * 2 + 1) * hs) / ((int64_t)hd * 2));
        if (flipy) {
            sy = ys + hs - 1 - (sy - ys);
        }
        if (sy < 0 || sy >= s->h) {
            continue;
        }
        if (fast) {
            /* unscaled xRGB32 copy; same clipping as the general loop below */
            int32_t x0 = 0;
            int32_t x1 = wd;
            const uint8_t *sp;
            uint8_t *dp;
            if (yy < 0 || yy >= t.h) {
                continue;
            }
            if (x0 < cl - xd) x0 = cl - xd;
            if (x0 < -xd) x0 = -xd;
            if (x0 < -xs) x0 = -xs;
            if (x1 > cr - xd) x1 = cr - xd;
            if (x1 > t.w - xd) x1 = t.w - xd;
            if (x1 > s->w - xs) x1 = s->w - xs;
            if (x1 <= x0) {
                continue;
            }
            sp = s->bits + (size_t)(s->topdown ? sy : (s->h - 1 - sy)) * (size_t)s->pitch + (size_t)(xs + x0) * 4u;
            dp = t.bits + (size_t)yy * (size_t)t.pitch + (size_t)(xd + x0) * 4u;
            for (x = x0; x < x1; x++, sp += 4, dp += 4) {
                uint32_t v;
                memcpy(&v, sp, 4);
                v = (v & 0xffffffu) | t.fmt.amask;
                memcpy(dp, &v, 4);
            }
            continue;
        }
        for (x = 0; x < wd; x++) {
            int32_t xx = xd + x;
            int32_t sx;
            uint32_t src;
            if (xx < cl || xx >= cr) {
                continue;
            }
            sx = xs + (int32_t)((((int64_t)x * 2 + 1) * ws) / ((int64_t)wd * 2));
            if (flipx) {
                sx = xs + ws - 1 - (sx - xs);
            }
            if (sx < 0 || sx >= s->w) {
                continue;
            }
            src = dib_pixel_rgb(s, sx, sy);
            if (rop == 0xcc0020u) {
                target_put_rgb(&t, xx, yy, src);
            } else {
                uint32_t dst = target_get_rgb(&t, xx, yy);
                target_put_rgb(&t, xx, yy, rop_apply(rop, src, dst, 0) & 0xffffffu);
            }
        }
    }
    if (d->kind == 0) {
        g_screen_dirty = 1;
    }
    return 1;
}

/* ---- alpha blend (MSIMG32 AlphaBlend core) ----------------------------------------- */

int gdi_alpha_blend(uint32_t hdc_dst, int32_t xd, int32_t yd, int32_t wd, int32_t hd,
                    uint32_t hdc_src, int32_t xs, int32_t ys, int32_t ws, int32_t hs,
                    uint32_t blend)
{
    GdiDC *dd = dc_from(hdc_dst);
    GdiDC *sd = dc_from(hdc_src);
    GdiTarget dt;
    GdiTarget st;
    uint8_t blendop = (uint8_t)(blend & 0xffu);
    uint8_t bflags = (uint8_t)((blend >> 8) & 0xffu);
    uint8_t sca = (uint8_t)((blend >> 16) & 0xffu);
    uint8_t af = (uint8_t)((blend >> 24) & 0xffu);
    int32_t x;
    int32_t y;
    int flipx = 0;
    int flipy = 0;
    gdi_init();
    if (!dd || !sd) {
        return 0;
    }
    if (blendop != 0u) {
        hle_abort("AlphaBlend: unsupported BlendOp %u", (unsigned)blendop);
    }
    if (bflags != 0u) {
        hle_abort("AlphaBlend: unsupported BlendFlags %u", (unsigned)bflags);
    }
    if (af > 1u) {
        hle_abort("AlphaBlend: unsupported AlphaFormat %u", (unsigned)af);
    }
    if (wd == 0 || hd == 0 || ws == 0 || hs == 0) {
        return 0;
    }
    if (wd < 0) {
        xd += wd;
        wd = -wd;
        flipx ^= 1;
    }
    if (hd < 0) {
        yd += hd;
        hd = -hd;
        flipy ^= 1;
    }
    if (ws < 0) {
        xs += ws;
        ws = -ws;
        flipx ^= 1;
    }
    if (hs < 0) {
        ys += hs;
        hs = -hs;
        flipy ^= 1;
    }
    if (!dc_target(dd, &dt) || !dc_target(sd, &st)) {
        return 0;
    }
    for (y = 0; y < hd; y++) {
        int32_t dy = yd + y;
        int32_t sy = ys + (int32_t)(((int64_t)y * hs) / hd);
        if (flipy) {
            sy = ys + hs - 1 - (sy - ys);
        }
        if (dy < 0 || dy >= dt.h) {
            continue;
        }
        for (x = 0; x < wd; x++) {
            int32_t dx = xd + x;
            int32_t sx = xs + (int32_t)(((int64_t)x * ws) / wd);
            uint32_t srgb;
            uint32_t drgb;
            uint32_t a;
            unsigned r;
            unsigned g;
            unsigned b;
            if (flipx) {
                sx = xs + ws - 1 - (sx - xs);
            }
            if (dx < 0 || dx >= dt.w || sx < 0 || sy < 0 || sx >= st.w || sy >= st.h) {
                continue;
            }
            if (dd->clip_on && (dx < dd->clip_l || dx >= dd->clip_r || dy < dd->clip_t || dy >= dd->clip_b)) {
                continue;
            }
            srgb = target_get_rgb(&st, sx, sy);
            a = sca;
            if (af == 1u && st.fmt.bitcount == 32u) {
                const uint8_t *sp = st.bits + (size_t)sy * (size_t)st.pitch + (size_t)sx * 4u;
                a = (uint32_t)(((uint32_t)sp[3] * (uint32_t)sca + 127u) / 255u);
            }
            if (a == 0u) {
                continue;
            }
            if (a >= 255u) {
                target_put_rgb(&dt, dx, dy, srgb);
                continue;
            }
            drgb = target_get_rgb(&dt, dx, dy);
            r = (((srgb >> 16) & 0xffu) * a + ((drgb >> 16) & 0xffu) * (255u - a) + 127u) / 255u;
            g = (((srgb >> 8) & 0xffu) * a + ((drgb >> 8) & 0xffu) * (255u - a) + 127u) / 255u;
            b = ((srgb & 0xffu) * a + (drgb & 0xffu) * (255u - a) + 127u) / 255u;
            target_put_rgb(&dt, dx, dy, (r << 16) | (g << 8) | b);
        }
    }
    if (dd->kind == 0) {
        g_screen_dirty = 1;
    }
    return 1;
}

/* ---- text -------------------------------------------------------------------------- */

/* Faces added with AddFontResourceA. The game's Text/BADLOC.DLL, FUTR.DLL, FUTB.DLL and FUTD.DLL
 * are plain TrueType files; CreateFontA asks for them by full name. */
typedef struct FileFace {
    char full[64];
    char family[64];
    unsigned char *data;
    stbtt_fontinfo info;
} FileFace;
static FileFace g_face[8];
static int g_nfaces;

static void face_name(const stbtt_fontinfo *info, int id, char *out, size_t cap)
{
    int len = 0;
    int i;
    const char *s = stbtt_GetFontNameString(info, &len, 3, 1, 0x409, id); /* UTF-16BE */
    out[0] = 0;
    for (i = 0; s && i + 1 < len && (size_t)(i / 2) + 1u < cap; i += 2) {
        out[i / 2] = s[i] ? '?' : s[i + 1];
        out[i / 2 + 1] = 0;
    }
}

static int name_eq(const char *a, const char *b)
{
    while (*a && *b) {
        char x = *a++;
        char y = *b++;
        if (x >= 'A' && x <= 'Z') {
            x = (char)(x + 32);
        }
        if (y >= 'A' && y <= 'Z') {
            y = (char)(y + 32);
        }
        if (x != y) {
            return 0;
        }
    }
    return *a == *b;
}

static int face_add_file(const char *guest_path)
{
    char host[1024];
    FILE *fp;
    long n;
    FileFace *ff = &g_face[g_nfaces];
    int off;
    int i;
    if (g_nfaces >= 8 || !hle_resolve_artifact(guest_path, host, sizeof(host))) {
        return 0;
    }
    fp = fopen(host, "rb");
    if (!fp) {
        return 0;
    }
    memset(ff, 0, sizeof(*ff));
    fseek(fp, 0, SEEK_END);
    n = ftell(fp);
    fseek(fp, 0, SEEK_SET);
    ff->data = n > 0 ? (unsigned char *)malloc((size_t)n) : NULL;
    if (!ff->data || fread(ff->data, 1, (size_t)n, fp) != (size_t)n) {
        fclose(fp);
        free(ff->data);
        return 0;
    }
    fclose(fp);
    off = stbtt_GetFontOffsetForIndex(ff->data, 0);
    if (off < 0 || !stbtt_InitFont(&ff->info, ff->data, off)) {
        free(ff->data);
        return 0;
    }
    face_name(&ff->info, 4, ff->full, sizeof(ff->full));
    face_name(&ff->info, 1, ff->family, sizeof(ff->family));
    for (i = 0; i < g_nfaces; i++) {
        if (name_eq(g_face[i].full, ff->full)) {
            free(ff->data);
            return 1;
        }
    }
    g_nfaces++;
    return 1;
}

/* NULL when the requested face is not one of the added files. */
static const stbtt_fontinfo *face_find(const char *name)
{
    int i;
    for (i = 0; i < g_nfaces; i++) {
        if (name_eq(g_face[i].full, name)) {
            return &g_face[i].info;
        }
    }
    for (i = 0; i < g_nfaces; i++) {
        if (name_eq(g_face[i].family, name)) {
            return &g_face[i].info;
        }
    }
    return NULL;
}

/* The faces that come with Windows, not with the game. */
enum { SYS_SANS, SYS_SANS_BOLD, SYS_MONO, SYS_MONO_BOLD, SYS_FACES };

static const stbtt_fontinfo *system_face(int which)
{
    static const unsigned char *const bundled[SYS_FACES] = {
        gdi_font_sans, gdi_font_sans_bold, gdi_font_mono_bold, gdi_font_mono_bold
    };
    static stbtt_fontinfo info[SYS_FACES];
    static int ready[SYS_FACES];
    if (ready[which]) {
        return &info[which];
    }
#ifdef _WIN32
    {
        /* The very letters the original game shows on this PC. */
        static const char *const files[SYS_FACES] = { "arial.ttf", "arialbd.ttf", "cour.ttf", "courbd.ttf" };
        const char *windir = getenv("WINDIR");
        char path[512];
        FILE *fp;
        snprintf(path, sizeof(path), "%s\\Fonts\\%s", windir ? windir : "C:\\Windows", files[which]);
        fp = fopen(path, "rb");
        if (fp) {
            long n;
            unsigned char *data;
            fseek(fp, 0, SEEK_END);
            n = ftell(fp);
            fseek(fp, 0, SEEK_SET);
            data = n > 0 ? (unsigned char *)malloc((size_t)n) : NULL;
            ready[which] = data && fread(data, 1, (size_t)n, fp) == (size_t)n &&
                           stbtt_InitFont(&info[which], data, stbtt_GetFontOffsetForIndex(data, 0));
            fclose(fp);
            if (ready[which]) {
                return &info[which];
            }
            free(data);
        }
    }
#endif
    if (!stbtt_InitFont(&info[which], bundled[which], stbtt_GetFontOffsetForIndex(bundled[which], 0))) {
        hle_abort("gdi: bundled font %d failed to initialise", which);
    }
    ready[which] = 1;
    return &info[which];
}

typedef struct FontSetup {
    const stbtt_fontinfo *ttf;
    const GdiMetrics *m; /* exact Windows measurements, or NULL for a size the game does not use */
    const int16_t *kern; /* set by DrawText: TextOut and GetTextExtentPoint32 use none */
    int symbols; /* Wingdings: only its arrows are drawn, see arrow_bitmap */
    float scale;
    int ascent;
    int descent; /* negative */
    int leading;
    int line_height;
    int average; /* unit of tab stops */
    int px;
} FontSetup;

/* Windows takes Arial for a face it does not have: Arial Narrow, MS Sans Serif and Small Fonts here,
 * and Courier New for "New Courier". */
static void font_setup(const GdiFont *f, FontSetup *fs)
{
    int height = f && f->height ? f->height : 16;
    int bold = f && f->weight >= 600;
    const char *face = f ? f->face : "";
    int a;
    int d;
    int g;
    int i;
    memset(fs, 0, sizeof(*fs));
    fs->ttf = f ? face_find(f->face) : NULL;
    if (!fs->ttf) {
        int mono = strstr(face, "Courier") != NULL;
        fs->symbols = name_eq(face, "Wingdings");
        fs->ttf = system_face(mono ? (bold ? SYS_MONO_BOLD : SYS_MONO) : bold ? SYS_SANS_BOLD : SYS_SANS);
        face = fs->symbols ? "Wingdings" : mono ? (bold ? "Courier Bold" : "Courier") : bold ? "Arial Bold" : "Arial";
    }
    for (i = 0; i < gdi_metrics_count; i++) {
        if (gdi_metrics[i].height == height && name_eq(gdi_metrics[i].face, face)) {
            fs->m = &gdi_metrics[i];
            fs->px = fs->m->em;
            fs->scale = stbtt_ScaleForMappingEmToPixels(fs->ttf, (float)fs->px);
            fs->ascent = fs->m->ascent;
            fs->descent = -fs->m->descent;
            fs->leading = fs->m->leading;
            fs->average = fs->m->average;
            fs->line_height = fs->ascent - fs->descent;
            return;
        }
    }
    /* GDI: a positive height is the cell height (ascent + descent), a negative one the em. */
    fs->px = height < 0 ? -height : height;
    fs->scale = height < 0 ? stbtt_ScaleForMappingEmToPixels(fs->ttf, (float)fs->px)
                           : stbtt_ScaleForPixelHeight(fs->ttf, (float)fs->px);
    stbtt_GetFontVMetrics(fs->ttf, &a, &d, &g);
    fs->ascent = (int)roundf((float)a * fs->scale);
    fs->descent = (int)roundf((float)d * fs->scale);
    fs->leading = g > 0 ? (int)roundf((float)g * fs->scale) : 0;
    fs->line_height = fs->ascent - fs->descent;
    for (i = 'a'; i <= 'z'; i++) {
        int adv = 0;
        int lsb = 0;
        stbtt_GetCodepointHMetrics(fs->ttf, i, &adv, &lsb);
        fs->average += (int)roundf((float)adv * fs->scale);
    }
    fs->average = (fs->average + 13) / 26;
}

static GdiFont g_default_font = { 0, 1, 0, 16, 0, 0, 0, 400, 0, 0, 0, 0, 0, 0, 0, 0, "Arial" };

static void dc_font(GdiDC *d, GdiFont *tmp, const GdiFont **out)
{
    GdiFont *f = font_from(d->sel_font);
    if (f) {
        *out = f;
        return;
    }
    *tmp = g_default_font;
    if (d->sel_font == stock_handle(10) || d->sel_font == stock_handle(11)
        || d->sel_font == stock_handle(16)) {
        tmp->height = 14;
    }
    *out = tmp;
}

/* GDI "A" entry points receive ANSI text: the game's strings are Windows-1252 (from the
 * language DLL's RT_STRING tables via LoadStringA), so bytes 0x80..0x9F are the CP1252
 * punctuation characters (curly quotes, dashes, bullet, trademark, euro, ...) and
 * 0xA0..0xFF are Latin-1. Map them to Unicode before looking up the glyph; stb_truetype's
 * cmap is Unicode. */
static uint32_t cp1252_to_unicode(unsigned char c)
{
    static const uint16_t c80[32] = {
        0x20ACu, 0x0081u, 0x201Au, 0x0192u, 0x201Eu, 0x2026u, 0x2020u, 0x2021u,
        0x02C6u, 0x2030u, 0x0160u, 0x2039u, 0x0152u, 0x008Du, 0x017Du, 0x008Fu,
        0x0090u, 0x2018u, 0x2019u, 0x201Cu, 0x201Du, 0x2022u, 0x2013u, 0x2014u,
        0x02DCu, 0x2122u, 0x0161u, 0x203Au, 0x0153u, 0x009Du, 0x017Eu, 0x0178u
    };
    if (c >= 0x80u && c < 0xA0u) {
        return c80[c - 0x80u];
    }
    return (uint32_t)c;
}

static uint32_t glyph_cp(const unsigned char **pp)
{
    uint32_t c = cp1252_to_unicode(**pp);
    (*pp)++;
    return c;
}

/* Wingdings 0xE7..0xEA are left, right, up and down arrows (the menu cursor). Drawn here because
 * the bundled face has no such glyphs. Coverage from 4x4 samples of a shaft plus a triangle. */
static unsigned char *arrow_bitmap(int c, int size)
{
    unsigned char *b = (unsigned char *)malloc((size_t)size * (size_t)size);
    int x;
    int y;
    int k;
    for (y = 0; b && y < size; y++) {
        for (x = 0; x < size; x++) {
            int hit = 0;
            for (k = 0; k < 16; k++) {
                float u = ((float)x + ((float)(k & 3) + 0.5f) / 4.0f) / (float)size;
                float v = ((float)y + ((float)(k >> 2) + 0.5f) / 4.0f) / (float)size;
                float a = c == 0xE8 ? u : c == 0xE7 ? 1.0f - u : c == 0xE9 ? 1.0f - v : v;
                float o = fabsf((c == 0xE7 || c == 0xE8 ? v : u) - 0.5f);
                hit += (a < 0.55f && o < 0.12f) || (a >= 0.5f && o < (1.0f - a) * 0.8f);
            }
            b[y * size + x] = (unsigned char)(hit * 255 / 16);
        }
    }
    return b;
}

static int arrow_size(const FontSetup *fs)
{
    return fs->px * 8 / 10 + 1;
}

/* How far character c moves the pen. Windows uses no kerning here. */
static int char_width(const FontSetup *fs, unsigned char c, int arrow, int gi)
{
    int adv = 0;
    int lsb = 0;
    if (c < 32) {
        return 0; /* control characters take no room and show nothing */
    }
    if (fs->m && c >= 32) {
        return fs->m->width[c - 32];
    }
    if (arrow) {
        return arrow_size(fs) + 1;
    }
    stbtt_GetGlyphHMetrics(fs->ttf, gi, &adv, &lsb);
    return (int)roundf((float)adv * fs->scale);
}

static int pair_kern(const FontSetup *fs, unsigned char a, unsigned char b)
{
    const int16_t *k = fs->kern;
    for (; k && *k; k += 3) {
        if (k[0] == a && k[1] == b) {
            return k[2];
        }
    }
    return 0;
}

static int text_width(const GdiFont *f, const FontSetup *fs, const char *s, int n)
{
    const unsigned char *p = (const unsigned char *)s;
    const unsigned char *end = p + (n < 0 ? (int)strlen(s) : n);
    int width = 0;
    (void)f;
    while (p < end) {
        unsigned char c = *p;
        int arrow = fs->symbols && c >= 0xE7 && c <= 0xEA ? c : 0;
        int gi = stbtt_FindGlyphIndex(fs->ttf, (int)glyph_cp(&p));
        if (!gi) {
            gi = stbtt_FindGlyphIndex(fs->ttf, '?');
        }
        width += char_width(fs, c, arrow, gi) + (p < end ? pair_kern(fs, c, *p) : 0);
    }
    return width;
}

/* Draw one line at top-left (x, top). Returns the advance width. */
static int draw_text_run(GdiDC *d, GdiTarget *t, const GdiFont *f, const FontSetup *fs,
                         int32_t x, int32_t top, const char *s, int n, uint32_t fg, uint32_t bg,
                         int opaque)
{
    const unsigned char *p = (const unsigned char *)s;
    const unsigned char *end = p + (n < 0 ? (int)strlen(s) : n);
    int penx = x;
    int baseline = top + fs->ascent;
    int clip_l;
    int clip_t;
    int clip_r;
    int clip_b;
    if (!t) {
        return 0;
    }
    dc_clip_box(d, t, &clip_l, &clip_t, &clip_r, &clip_b);
    if (opaque) {
        int w = text_width(f, fs, s, n);
        int32_t y;
        (void)f;
        for (y = top; y < top + fs->line_height; y++) {
            int32_t xx;
            for (xx = x; xx < x + w; xx++) {
                if (xx >= clip_l && xx < clip_r && y >= clip_t && y < clip_b) {
                    target_put_rgb(t, xx, y, bg);
                }
            }
        }
    }
    while (p < end) {
        unsigned char c = *p;
        int arrow = fs->symbols && c >= 0xE7 && c <= 0xEA ? c : 0;
        int gi = stbtt_FindGlyphIndex(fs->ttf, (int)glyph_cp(&p));
        int adv;
        int gw;
        int gh;
        int gx;
        int gy;
        unsigned char *bitmap;
        int i;
        int j;
        if (!gi) {
            gi = stbtt_FindGlyphIndex(fs->ttf, '?');
        }
        adv = char_width(fs, c, arrow, gi) + (p < end ? pair_kern(fs, c, *p) : 0);
        if (arrow) {
            gw = gh = arrow_size(fs);
            gx = 0;
            gy = -gh;
            bitmap = arrow_bitmap(arrow, gw);
        } else {
            bitmap = stbtt_GetGlyphBitmap(fs->ttf, 0, fs->scale, gi, &gw, &gh, &gx, &gy);
        }
        if (bitmap && gw > 0 && gh > 0 && c >= 32) {
            for (j = 0; j < gh; j++) {
                int32_t py = baseline + gy + j;
                if (py < clip_t || py >= clip_b) {
                    continue;
                }
                for (i = 0; i < gw; i++) {
                    int32_t px = penx + gx + i;
                    unsigned a = bitmap[(size_t)j * (size_t)gw + (size_t)i];
                    if (px < clip_l || px >= clip_r || a == 0) {
                        continue;
                    }
                    if (f->italic) {
                        /* simple shear for italic faces */
                        py = baseline + gy + j;
                        px += (int32_t)((float)(baseline - py) * 0.18f);
                    }
                    if (a == 255) {
                        target_put_rgb(t, px, py, fg);
                    } else {
                        uint32_t dr = target_get_rgb(t, px, py);
                        uint32_t r = (((fg >> 16) & 0xffu) * a + ((dr >> 16) & 0xffu) * (255u - a)) / 255u;
                        uint32_t g = (((fg >> 8) & 0xffu) * a + ((dr >> 8) & 0xffu) * (255u - a)) / 255u;
                        uint32_t b = ((fg & 0xffu) * a + (dr & 0xffu) * (255u - a)) / 255u;
                        target_put_rgb(t, px, py, (r << 16) | (g << 8) | b);
                    }
                }
            }
            stbtt_FreeBitmap(bitmap, NULL);
        }
        if (f->underline || f->strikeout) {
            int32_t ly = f->underline ? (baseline + 2) : (baseline - fs->ascent / 3);
            int32_t yy;
            int32_t xx;
            for (yy = ly; yy < ly + (fs->px >= 24 ? 2 : 1); yy++) {
                for (xx = penx; xx < penx + adv; xx++) {
                    if (xx >= clip_l && xx < clip_r && yy >= clip_t && yy < clip_b) {
                        target_put_rgb(t, xx, yy, fg);
                    }
                }
            }
        }
        penx += adv;
    }
    return penx - x;
}

typedef struct TextLine {
    int off;
    int len;
} TextLine;

static int text_clean_prefix(const char *in, int count, uint32_t flags, char *out, int cap)
{
    int i = 0;
    int o = 0;
    while (i < count && in[i] && o + 1 < cap) {
        char c = in[i];
        if (c == '\r') {
            i++;
            continue;
        }
        if (c == '&' && !(flags & 0x800u)) {
            if (i + 1 < count && in[i + 1] == '&') {
                out[o++] = '&';
                i += 2;
                continue;
            }
            i++;
            if (i < count) {
                out[o++] = in[i++];
            }
            continue;
        }
        out[o++] = c;
        i++;
    }
    out[o] = 0;
    return o;
}

/* Width of a line, and drawing it when t is given. tab = pixels between tab stops counted from the line's start,
 * 0 = tabs are ordinary characters. */
static int text_line(GdiDC *d, GdiTarget *t, const GdiFont *f, const FontSetup *fs, int x, int y,
                     const char *s, int n, int tab, int opaque)
{
    int w = 0;
    int i = 0;
    while (i < n) {
        int k = i;
        while (k < n && !(tab && s[k] == '\t')) {
            k++;
        }
        if (t) {
            draw_text_run(d, t, f, fs, x + w, y, s + i, k - i, d->text_color, d->bk_color, opaque);
        }
        w += text_width(f, fs, s + i, k - i);
        if (k < n) {
            w = (w / tab + 1) * tab;
            k++;
        }
        i = k;
    }
    return w;
}

/* params: DRAWTEXTPARAMS tab length (characters), left and right margin (pixels), or NULL. */
int32_t gdi_draw_text_ex(uint32_t hdc, const char *text, int32_t count, int32_t *rect,
                         uint32_t flags, const int32_t *params)
{
    GdiDC *d = dc_from(hdc);
    GdiTarget t;
    GdiFont ftmp;
    const GdiFont *f;
    FontSetup fs;
    int n;
    char *buf;
    TextLine *lines = NULL;
    int nlines = 0;
    int cap_lines = 0;
    int i;
    int start;
    int maxw = 0;
    int total_h;
    int32_t l;
    int32_t tp;
    int32_t r;
    int32_t b;
    int has_target;
    int save_clip_on;
    int32_t save_cl;
    int32_t save_ct;
    int32_t save_cr;
    int32_t save_cb;
    int y;
    int result;
    int wlimit;
    int tab = 0;
    int margins = 0;
    gdi_init();
    if (!d || !text || !rect) {
        return 0;
    }
    if (count < 0) {
        count = (int32_t)strlen(text);
    }
    if (count > 65535) {
        count = 65535;
    }
    buf = (char *)malloc((size_t)count * 2u + 16u);
    if (!buf) {
        return 0;
    }
    n = text_clean_prefix(text, (int)count, flags, buf, (int)count * 2 + 16);
    dc_font(d, &ftmp, &f);
    font_setup(f, &fs);
    l = rect[0];
    tp = rect[1];
    r = rect[2];
    b = rect[3];
    if (params) {
        l += params[1];
        r -= params[2];
        margins = params[1] + params[2];
    }
    if (flags & 0x40u) { /* DT_EXPANDTABS; DT_TABSTOP: the caller says how wide */
        tab = (params && (flags & 0x80u) && params[0] > 0 ? params[0] : 8) * (fs.average > 0 ? fs.average : 1);
    }
    fs.kern = fs.m ? fs.m->kern : NULL;
    wlimit = (int)(r - l);
    if (wlimit < 0) {
        wlimit = 0;
    }
    cap_lines = (n / 2) + 8;
    lines = (TextLine *)malloc((size_t)cap_lines * sizeof(TextLine));
    if (!lines) {
        free(buf);
        return 0;
    }
    start = 0;
    i = 0;
    while (i <= n) {
        int is_break;
        int single = (flags & 0x20u) != 0;
        if (i == n) {
            is_break = 1;
        } else if (buf[i] == '\n' && !single) {
            is_break = 1;
        } else if ((flags & 0x10u) && !single && (buf[i] == ' ' || buf[i] == '\t')) {
            /* DT_WORDBREAK: wrap at this space if the next word would not fit on the line. */
            int e = i + 1;
            while (e < n && buf[e] == ' ') {
                e++;
            }
            while (e < n && buf[e] != '\n' && buf[e] != ' ' && buf[e] != '\t') {
                e++;
            }
            is_break = i > start && text_line(d, NULL, f, &fs, 0, 0, buf + start, e - start, tab, 0) > wlimit;
        } else {
            is_break = 0;
        }
        if (is_break) {
            int len = i - start;
            int w;
            if (i < n && buf[i] == ' ') {
                /* Windows wraps behind the last space and counts all of them; in centred and right-aligned
                 * text all but one. */
                while (i + 1 < n && buf[i + 1] == ' ') {
                    i++;
                }
                len = i - start + ((flags & 3u) ? 0 : 1);
            }
            w = text_line(d, NULL, f, &fs, 0, 0, buf + start, len, tab, 0);
            if (w > maxw) {
                maxw = w;
            }
            lines[nlines].off = start;
            lines[nlines].len = len;
            nlines++;
            start = i + 1;
        }
        i++;
    }
    total_h = nlines * fs.line_height;
    if (flags & 0x400u) { /* DT_CALCRECT */
        rect[2] = rect[0] + maxw + margins;
        rect[3] = tp + total_h;
        result = total_h;
        free(lines);
        free(buf);
        return result;
    }
    has_target = dc_target(d, &t);
    save_clip_on = d->clip_on;
    save_cl = d->clip_l;
    save_ct = d->clip_t;
    save_cr = d->clip_r;
    save_cb = d->clip_b;
    if (!(flags & 0x100u)) {
        int32_t cl = rect[0];
        int32_t ct = tp;
        int32_t cr = rect[2];
        int32_t cb = b;
        if (d->clip_on) {
            if (d->clip_l > cl) {
                cl = d->clip_l;
            }
            if (d->clip_t > ct) {
                ct = d->clip_t;
            }
            if (d->clip_r < cr) {
                cr = d->clip_r;
            }
            if (d->clip_b < cb) {
                cb = d->clip_b;
            }
        }
        d->clip_on = 1;
        d->clip_l = cl;
        d->clip_t = ct;
        d->clip_r = cr;
        d->clip_b = cb;
    }
    y = tp;
    if ((flags & 0x20u) && (flags & 0x4u)) {
        y = tp + (((int)(b - tp) - total_h) / 2);
    } else if ((flags & 0x20u) && (flags & 0x8u)) {
        y = (int)b - total_h;
    }
    for (i = 0; i < nlines; i++) {
        int lw = text_line(d, NULL, f, &fs, 0, 0, buf + lines[i].off, lines[i].len, tab, 0);
        int x = (int)l;
        int opaque = d->bk_mode == 2 && has_target;
        if ((flags & 0x1u) && !(flags & 0x20u || flags & 0x10u)) {
            x = (int)l + ((int)(r - l) - lw) / 2;
        } else if (flags & 0x1u) {
            x = (int)l + ((int)(r - l) - lw) / 2;
        } else if (flags & 0x2u) {
            x = (int)r - lw;
        }
        if (has_target) {
            text_line(d, &t, f, &fs, x, y, buf + lines[i].off, lines[i].len, tab, opaque);
        }
        y += fs.line_height;
    }
    d->clip_on = save_clip_on;
    d->clip_l = save_cl;
    d->clip_t = save_ct;
    d->clip_r = save_cr;
    d->clip_b = save_cb;
    if (d->kind == 0) {
        g_screen_dirty = 1;
    }
    result = total_h;
    free(lines);
    free(buf);
    return result;
}

int gdi_text_extent(uint32_t hdc, const char *text, int count, int32_t *size)
{
    GdiDC *d = dc_from(hdc);
    GdiFont tmp;
    const GdiFont *f;
    FontSetup fs;
    int n;
    gdi_init();
    if (!d || !size) {
        return 0;
    }
    n = (count < 0) ? (int)strlen(text) : count;
    dc_font(d, &tmp, &f);
    font_setup(f, &fs);
    size[0] = text_width(f, &fs, text, n);
    size[1] = fs.line_height;
    return 1;
}

/* ---- region helpers ---------------------------------------------------------------- */

static uint32_t region_new(int32_t l, int32_t t, int32_t r, int32_t b)
{
    unsigned i;
    for (i = 0; i < GDIR_MAX; i++) {
        if (!g_rgn[i].in_use) {
            GdiRegion *g = &g_rgn[i];
            g->in_use = 1;
            g->gen = next_gen(&g_scr_gen_counter);
            g->h = mk_handle(GK_REGION, i, g->gen);
            g->l = l;
            g->t = t;
            g->r = r;
            g->b = b;
            return g->h;
        }
    }
    return 0;
}

/* ---- internal helpers used by user32.c --------------------------------------------- */

void gdi_dc_set_clip(uint32_t hdc, int on, int32_t l, int32_t t, int32_t r, int32_t b)
{
    GdiDC *d = dc_from(hdc);
    if (!d) {
        return;
    }
    d->clip_on = on ? 1 : 0;
    d->clip_l = l;
    d->clip_t = t;
    d->clip_r = r;
    d->clip_b = b;
}

void gdi_dc_get_clip(uint32_t hdc, int *on, int32_t *l, int32_t *t, int32_t *r, int32_t *b)
{
    GdiDC *d = dc_from(hdc);
    if (!d) {
        if (on) {
            *on = 0;
        }
        return;
    }
    if (on) {
        *on = d->clip_on;
    }
    if (l) {
        *l = d->clip_l;
    }
    if (t) {
        *t = d->clip_t;
    }
    if (r) {
        *r = d->clip_r;
    }
    if (b) {
        *b = d->clip_b;
    }
}

void gdi_dc_set_text_color(uint32_t hdc, uint32_t rgb)
{
    GdiDC *d = dc_from(hdc);
    if (d) {
        d->text_color = rgb & 0xffffffu;
    }
}

void gdi_dc_set_bk_color(uint32_t hdc, uint32_t rgb)
{
    GdiDC *d = dc_from(hdc);
    if (d) {
        d->bk_color = rgb & 0xffffffu;
    }
}

void gdi_dc_set_bk_mode(uint32_t hdc, int mode)
{
    GdiDC *d = dc_from(hdc);
    if (d) {
        d->bk_mode = mode;
    }
}

void gdi_dc_fill(uint32_t hdc, int32_t l, int32_t t, int32_t r, int32_t b, uint32_t rgb)
{
    GdiDC *d = dc_from(hdc);
    GdiTarget dt;
    int32_t cl;
    int32_t ct;
    int32_t cr;
    int32_t cb;
    gdi_init();
    if (!d || !dc_target(d, &dt)) {
        return;
    }
    dc_clip_box(d, &dt, &cl, &ct, &cr, &cb);
    if (l < cl) {
        l = cl;
    }
    if (t < ct) {
        t = ct;
    }
    if (r > cr) {
        r = cr;
    }
    if (b > cb) {
        b = cb;
    }
    if (r > l && b > t) {
        fill_box(&dt, l, t, r, b, rgb & 0xffffffu);
    }
    if (d->kind == 0) {
        g_screen_dirty = 1;
    }
}

int gdi_region_set(uint32_t hrgn, int32_t l, int32_t t, int32_t r, int32_t b)
{
    GdiRegion *g = region_from(hrgn);
    gdi_init();
    if (!g) {
        return 0;
    }
    g->l = l;
    g->t = t;
    g->r = r;
    g->b = b;
    return 1;
}

int gdi_dc_text(uint32_t hdc, int32_t x, int32_t y, const char *text, int count)
{
    GdiDC *d = dc_from(hdc);
    GdiTarget t;
    GdiFont ftmp;
    const GdiFont *f;
    FontSetup fs;
    gdi_init();
    if (!d) {
        return 0;
    }
    dc_font(d, &ftmp, &f);
    font_setup(f, &fs);
    if (!dc_target(d, &t)) {
        return 0;
    }
    draw_text_run(d, &t, f, &fs, x, y, text, count, d->text_color, d->bk_color, d->bk_mode == 2);
    if (d->kind == 0) {
        g_screen_dirty = 1;
    }
    return 1;
}

/* ---- imports ----------------------------------------------------------------------- */

#define GARG(i) hle_arg(c, (i))

void hle_gdi32_AddFontResourceA(Cpu *c)
{
    uint32_t p = GARG(0);
    char path[512];
    size_t i = 0;
    gdi_init();
    while (i + 1 < sizeof(path) && p >= 0x10000u && rd8(p + (uint32_t)i)) {
        path[i] = (char)rd8(p + (uint32_t)i);
        i++;
    }
    path[i] = 0;
    if (!g_face_logged) {
        g_face_logged = 1;
        hle_log("gdi32: faces not supplied by the game are drawn with Arial or Liberation Sans");
    }
    if (face_add_file(path)) {
        hle_log("AddFontResourceA(\"%s\"): loaded", path);
    } else {
        hle_log("AddFontResourceA(\"%s\"): not a usable TrueType file", path);
    }
    hle_ret(c, 1u, 1);
}

void hle_gdi32_RemoveFontResourceA(Cpu *c)
{
    (void)GARG(0);
    hle_ret(c, 1u, 1);
}

void hle_gdi32_GetStockObject(Cpu *c)
{
    uint32_t which = GARG(0);
    uint32_t r = 0;
    gdi_init();
    if (which <= 5u || which == 18u || which == 19u
        || (which >= 10u && which <= 17u)) {
        r = stock_handle((int)which);
    }
    hle_ret(c, r, 1);
}

void hle_gdi32_CreateCompatibleDC(Cpu *c)
{
    uint32_t src = GARG(0);
    uint32_t r;
    GdiDC *s = dc_from(src);
    gdi_init();
    r = make_dc(next_gen(&g_scr_gen_counter), 1, 0);
    if (r && s) {
        GdiDC *d = dc_from(r);
        d->text_color = s->text_color;
        d->bk_color = s->bk_color;
        d->bk_mode = s->bk_mode;
        d->sel_font = s->sel_font;
    }
    hle_ret(c, r, 1);
}

void hle_gdi32_DeleteDC(Cpu *c)
{
    uint32_t h = GARG(0);
    GdiDC *d = dc_from(h);
    gdi_init();
    if (d && d->kind != 0) {
        memset(d, 0, sizeof(*d));
        hle_ret(c, 1u, 1);
        return;
    }
    hle_ret(c, 0u, 1);
}

void hle_gdi32_DeleteObject(Cpu *c)
{
    uint32_t h = GARG(0);
    GdiBitmap *b = bitmap_from(h);
    GdiFont *f = font_from(h);
    GdiPen *p = pen_from(h);
    GdiRegion *g = region_from(h);
    gdi_init();
    if (b) {
        if (b->bits_base) {
            com_free(b->bits_base);
        }
        memset(b, 0, sizeof(*b));
        hle_ret(c, 1u, 1);
        return;
    }
    if (f) {
        memset(f, 0, sizeof(*f));
        hle_ret(c, 1u, 1);
        return;
    }
    if (p) {
        memset(p, 0, sizeof(*p));
        hle_ret(c, 1u, 1);
        return;
    }
    if (g) {
        memset(g, 0, sizeof(*g));
        hle_ret(c, 1u, 1);
        return;
    }
    if ((h >> 24) == GK_STOCK) {
        hle_ret(c, 1u, 1);
        return;
    }
    hle_ret(c, 0u, 1);
}

void hle_gdi32_CreatePen(Cpu *c)
{
    uint32_t style = GARG(0);
    int32_t width = (int32_t)GARG(1);
    uint32_t color = GARG(2);
    unsigned i;
    gdi_init();
    if (style > 6u) {
        hle_abort("CreatePen: unsupported style %u", (unsigned)style);
    }
    for (i = 0; i < GDIP_MAX; i++) {
        if (!g_pen[i].in_use) {
            GdiPen *p = &g_pen[i];
            p->in_use = 1;
            p->gen = next_gen(&g_scr_gen_counter);
            p->h = mk_handle(GK_PEN, i, p->gen);
            p->style = style;
            p->width = width > 0 ? width : 1;
            p->color = ((color & 0xffu) << 16) | (color & 0xff00u) | ((color >> 16) & 0xffu);
            hle_ret(c, p->h, 3);
            return;
        }
    }
    hle_ret(c, 0u, 3);
}

void hle_gdi32_CreateRectRgn(Cpu *c)
{
    int32_t l = (int32_t)GARG(0);
    int32_t t = (int32_t)GARG(1);
    int32_t r = (int32_t)GARG(2);
    int32_t b = (int32_t)GARG(3);
    gdi_init();
    hle_ret(c, region_new(l, t, r, b), 4);
}

void hle_gdi32_CreateRectRgnIndirect(Cpu *c)
{
    uint32_t p = GARG(0);
    uint32_t r = 0;
    gdi_init();
    if (p >= 0x10000u) {
        r = region_new((int32_t)rd32(p), (int32_t)rd32(p + 4u), (int32_t)rd32(p + 8u), (int32_t)rd32(p + 12u));
    }
    hle_ret(c, r, 1);
}

void hle_gdi32_GetRegionData(Cpu *c)
{
    uint32_t hrgn = GARG(0);
    uint32_t count = GARG(1);
    uint32_t out = GARG(2);
    GdiRegion *g = region_from(hrgn);
    uint32_t need = 32u + 16u;
    gdi_init();
    if (!g) {
        hle_ret(c, 0u, 3);
        return;
    }
    if (!out || count < need) {
        hle_ret(c, need, 3);
        return;
    }
    wr32(out, need);
    wr32(out + 4u, 1u); /* RDH_RECTANGLES */
    wr32(out + 8u, 1u);
    wr32(out + 12u, 16u);
    wr32(out + 16u, (uint32_t)g->l);
    wr32(out + 20u, (uint32_t)g->t);
    wr32(out + 24u, (uint32_t)g->r);
    wr32(out + 28u, (uint32_t)g->b);
    wr32(out + 32u, (uint32_t)g->l);
    wr32(out + 36u, (uint32_t)g->t);
    wr32(out + 40u, (uint32_t)g->r);
    wr32(out + 44u, (uint32_t)g->b);
    hle_ret(c, need, 3);
}

void hle_gdi32_SelectObject(Cpu *c)
{
    uint32_t hdc = GARG(0);
    uint32_t h = GARG(1);
    GdiDC *d = dc_from(hdc);
    GdiFont *f = font_from(h);
    GdiPen *p = pen_from(h);
    GdiBitmap *b = bitmap_from(h);
    uint32_t old = 0;
    gdi_init();
    if (!d) {
        hle_ret(c, 0u, 2);
        return;
    }
    if (f) {
        old = d->sel_font;
        d->sel_font = h;
        hle_ret(c, old, 2);
        return;
    }
    if (p) {
        old = d->sel_pen;
        d->sel_pen = h;
        hle_ret(c, old, 2);
        return;
    }
    if (b) {
        old = d->sel_bitmap;
        d->sel_bitmap = h;
        hle_ret(c, old, 2);
        return;
    }
    if (h && (h >> 24) == GK_STOCK) {
        int id = (int)(h & 0xffffu);
        if (id <= 5 || id == 18 || id == 19) {
            old = d->sel_brush;
            d->sel_brush = h;
            hle_ret(c, old, 2);
            return;
        }
        if (id >= 6 && id <= 8) {
            old = d->sel_pen;
            d->sel_pen = h;
            hle_ret(c, old, 2);
            return;
        }
        if (id >= 10 && id <= 17) {
            old = d->sel_font;
            d->sel_font = h;
            hle_ret(c, old, 2);
            return;
        }
    }
    {
        GdiRegion *g = region_from(h);
        if (g) {
            d->clip_on = 1;
            d->clip_l = g->l;
            d->clip_t = g->t;
            d->clip_r = g->r;
            d->clip_b = g->b;
            hle_ret(c, 1u, 2);
            return;
        }
    }
    hle_ret(c, 0u, 2);
}

void hle_gdi32_CreateDIBSection(Cpu *c)
{
    uint32_t hdc = GARG(0);
    uint32_t bmi_addr = GARG(1);
    uint32_t usage = GARG(2);
    uint32_t bits_out = GARG(3);
    uint32_t hsection = GARG(4);
    uint32_t offset = GARG(5);
    uint32_t size;
    int32_t bw;
    int32_t bh;
    uint16_t bpp;
    uint32_t comp;
    uint32_t clrused;
    uint32_t w;
    uint32_t h;
    uint32_t rowbytes;
    uint32_t total;
    RrPixelFormat fmt;
    unsigned i;
    uint32_t base;
    GdiBitmap *bm;

    gdi_init();
    (void)hdc;
    if (bmi_addr < 0x10000u || usage != 0u) {
        hle_abort("CreateDIBSection: bad args bmi=%08x usage=%u section=%08x offset=%u",
                  (unsigned)bmi_addr, (unsigned)usage, (unsigned)hsection, (unsigned)offset);
    }
    if (hsection != 0u) {
        hle_abort("CreateDIBSection: file mapping section %08x is not supported", (unsigned)hsection);
    }
    size = rd32(bmi_addr);
    bw = (int32_t)rd32(bmi_addr + 4u);
    bh = (int32_t)rd32(bmi_addr + 8u);
    bpp = rd16(bmi_addr + 14u);
    comp = rd32(bmi_addr + 16u);
    clrused = rd32(bmi_addr + 32u);
    if (bw == 0 || bh == 0) {
        hle_ret(c, 0u, 6);
        return;
    }
    w = (uint32_t)(bw < 0 ? -bw : bw);
    h = (uint32_t)(bh < 0 ? -bh : bh);
    memset(&fmt, 0, sizeof(fmt));
    fmt.bitcount = bpp;
    if (bpp <= 8u) {
        fmt.flags = (bpp == 8u) ? 0x20u : 0u;
    } else {
        fmt.flags = 0x40u;
        if (comp == 3u) {
            fmt.rmask = rd32(bmi_addr + 40u);
            fmt.gmask = rd32(bmi_addr + 44u);
            fmt.bmask = rd32(bmi_addr + 48u);
            if (bpp == 32u && size >= 108u) {
                fmt.amask = rd32(bmi_addr + 52u);
                fmt.flags |= 1u;
            }
        } else if (comp != 0u) {
            hle_abort("CreateDIBSection: unsupported compression %u", (unsigned)comp);
        }
        if (bpp == 16u && !fmt.rmask && !fmt.gmask && !fmt.bmask) {
            fmt.rmask = 0x7c00u;
            fmt.gmask = 0x03e0u;
            fmt.bmask = 0x001fu;
        }
        if ((bpp == 24u || bpp == 32u) && !fmt.rmask && !fmt.gmask && !fmt.bmask) {
            fmt.rmask = 0x00ff0000u;
            fmt.gmask = 0x0000ff00u;
            fmt.bmask = 0x000000ffu;
        }
    }
    if (bpp != 1u && bpp != 4u && bpp != 8u && bpp != 16u && bpp != 24u && bpp != 32u) {
        hle_abort("CreateDIBSection: unsupported bit count %u", (unsigned)bpp);
    }
    rowbytes = (((uint32_t)w * (uint32_t)bpp + 31u) / 32u) * 4u;
    total = rowbytes * h;
    base = com_alloc(total);
    if (!base) {
        hle_ret(c, 0u, 6);
        return;
    }
    for (i = 0; i < GDIB_MAX; i++) {
        if (!g_bmp[i].in_use) {
            break;
        }
    }
    if (i == GDIB_MAX) {
        com_free(base);
        hle_ret(c, 0u, 6);
        return;
    }
    bm = &g_bmp[i];
    memset(bm, 0, sizeof(*bm));
    bm->in_use = 1;
    bm->gen = next_gen(&g_scr_gen_counter);
    bm->h = mk_handle(GK_BITMAP, i, bm->gen);
    bm->bits_base = base;
    bm->bits = g_mem + base;
    bm->width = (int32_t)w;
    bm->height = (int32_t)h;
    bm->pitch = rowbytes;
    bm->topdown = bh < 0;
    bm->fmt = fmt;
    bm->alloc_size = total;
    if (bpp <= 8u) {
        uint32_t ncolors = clrused ? clrused : (1u << bpp);
        uint32_t at = bmi_addr + (size >= 40u ? size : 40u);
        uint32_t k;
        if (ncolors > 256u) {
            ncolors = 256u;
        }
        for (k = 0; k < ncolors; k++) {
            bm->pal[k * 3 + 0] = rd8(at + k * 4u + 2u);
            bm->pal[k * 3 + 1] = rd8(at + k * 4u + 1u);
            bm->pal[k * 3 + 2] = rd8(at + k * 4u + 0u);
        }
        for (; k < 256u; k++) {
            bm->pal[k * 3 + 0] = (uint8_t)k;
            bm->pal[k * 3 + 1] = (uint8_t)k;
            bm->pal[k * 3 + 2] = (uint8_t)k;
        }
        bm->have_pal = 1;
    }
    if (bits_out >= 0x10000u) {
        wr32(bits_out, base);
    }
    hle_ret(c, bm->h, 6);
}

void hle_gdi32_CreateFontA(Cpu *c)
{
    int32_t height = (int32_t)GARG(0);
    int32_t width = (int32_t)GARG(1);
    int32_t escapement = (int32_t)GARG(2);
    int32_t orientation = (int32_t)GARG(3);
    int32_t weight = (int32_t)GARG(4);
    uint32_t italic = GARG(5);
    uint32_t underline = GARG(6);
    uint32_t strikeout = GARG(7);
    uint32_t charset = GARG(8);
    uint32_t outprec = GARG(9);
    uint32_t clipprec = GARG(10);
    uint32_t quality = GARG(11);
    uint32_t pitchfam = GARG(12);
    uint32_t face = GARG(13);
    unsigned i;
    GdiFont *f;
    gdi_init();
    for (i = 0; i < GDIF_MAX; i++) {
        if (!g_font[i].in_use) {
            break;
        }
    }
    if (i == GDIF_MAX) {
        hle_ret(c, 0u, 14);
        return;
    }
    f = &g_font[i];
    memset(f, 0, sizeof(*f));
    f->in_use = 1;
    f->gen = next_gen(&g_scr_gen_counter);
    f->h = mk_handle(GK_FONT, i, f->gen);
    f->height = height;
    f->width = width;
    f->escapement = escapement;
    f->orientation = orientation;
    f->weight = weight;
    f->italic = (uint8_t)(italic != 0);
    f->underline = (uint8_t)(underline != 0);
    f->strikeout = (uint8_t)(strikeout != 0);
    f->charset = (uint8_t)charset;
    f->out_prec = (uint8_t)outprec;
    f->clip_prec = (uint8_t)clipprec;
    f->quality = (uint8_t)quality;
    f->pitch_family = (uint8_t)pitchfam;
    if (face >= 0x10000u) {
        unsigned k;
        for (k = 0; k + 1 < sizeof(f->face); k++) {
            uint8_t ch = rd8(face + k);
            f->face[k] = (char)ch;
            if (!ch) {
                break;
            }
        }
    }
    hle_ret(c, f->h, 14);
}

void hle_gdi32_SetTextColor(Cpu *c)
{
    uint32_t hdc = GARG(0);
    uint32_t color = GARG(1);
    GdiDC *d = dc_from(hdc);
    uint32_t old = 0;
    gdi_init();
    if (d) {
        old = d->text_color;
        d->text_color = ((color & 0xffu) << 16) | (color & 0xff00u) | ((color >> 16) & 0xffu);
        old = ((old & 0xffu) << 16) | (old & 0xff00u) | ((old >> 16) & 0xffu);
    }
    hle_ret(c, old, 2);
}

void hle_gdi32_SetBkColor(Cpu *c)
{
    uint32_t hdc = GARG(0);
    uint32_t color = GARG(1);
    GdiDC *d = dc_from(hdc);
    uint32_t old = 0;
    gdi_init();
    if (d) {
        uint32_t oldrgb = d->bk_color;
        old = ((oldrgb & 0xffu) << 16) | (oldrgb & 0xff00u) | ((oldrgb >> 16) & 0xffu);
        d->bk_color = ((color & 0xffu) << 16) | (color & 0xff00u) | ((color >> 16) & 0xffu);
    }
    hle_ret(c, old, 2);
}

void hle_gdi32_SetBkMode(Cpu *c)
{
    uint32_t hdc = GARG(0);
    uint32_t mode = GARG(1);
    GdiDC *d = dc_from(hdc);
    int old = 0;
    gdi_init();
    if (d) {
        old = d->bk_mode;
        d->bk_mode = (int)mode;
    }
    hle_ret(c, (uint32_t)old, 2);
}

void hle_gdi32_SetStretchBltMode(Cpu *c)
{
    uint32_t hdc = GARG(0);
    uint32_t mode = GARG(1);
    GdiDC *d = dc_from(hdc);
    int old = 0;
    gdi_init();
    if (d) {
        old = d->stretch_mode;
        d->stretch_mode = (int)mode;
    }
    hle_ret(c, (uint32_t)old, 2);
}

void hle_gdi32_BitBlt(Cpu *c)
{
    uint32_t hdc = GARG(0);
    int32_t x = (int32_t)GARG(1);
    int32_t y = (int32_t)GARG(2);
    int32_t w = (int32_t)GARG(3);
    int32_t h = (int32_t)GARG(4);
    uint32_t hsrc = GARG(5);
    int32_t xs = (int32_t)GARG(6);
    int32_t ys = (int32_t)GARG(7);
    uint32_t rop = GARG(8);
    GdiDC *dd = dc_from(hdc);
    GdiDC *sd = dc_from(hsrc);
    int r = 0;
    gdi_init();
    if (!dd) {
        hle_ret(c, 0u, 9);
        return;
    }
    if (rop_needs_pattern(rop)) {
        hle_abort("BitBlt: ROP %08x requires a pattern (not implemented)", (unsigned)rop);
    }
    r = blt_pixels(dd, (rop == 0x42u || rop == 0xff0062u) ? NULL : sd, x, y, w, h, xs, ys, rop);
    hle_ret(c, (uint32_t)r, 9);
}

static char *guest_string_copy(uint32_t addr, int32_t count, char *stack_buf, size_t cap)
{
    char *out = stack_buf;
    int32_t i;
    size_t limit = cap - 1u;
    if (addr < 0x10000u) {
        stack_buf[0] = 0;
        return out;
    }
    if (count >= 0 && (size_t)count + 1u > cap) {
        out = (char *)malloc((size_t)count + 1u);
        if (!out) {
            stack_buf[0] = 0;
            return stack_buf;
        }
        limit = (size_t)count;
    }
    if (count < 0) {
        for (i = 0; (size_t)i < limit; i++) {
            char ch = (char)rd8(addr + (uint32_t)i);
            out[i] = ch;
            if (!ch) {
                return out;
            }
        }
        out[limit] = 0;
        return out;
    }
    for (i = 0; i < count && (size_t)i < limit; i++) {
        out[i] = (char)rd8(addr + (uint32_t)i);
    }
    out[i] = 0;
    return out;
}

void hle_gdi32_StretchDIBits(Cpu *c)
{
    uint32_t hdc = GARG(0);
    int32_t xd = (int32_t)GARG(1);
    int32_t yd = (int32_t)GARG(2);
    int32_t wd = (int32_t)GARG(3);
    int32_t hd = (int32_t)GARG(4);
    int32_t xs = (int32_t)GARG(5);
    int32_t ys = (int32_t)GARG(6);
    int32_t ws = (int32_t)GARG(7);
    int32_t hs = (int32_t)GARG(8);
    uint32_t bits = GARG(9);
    uint32_t bmi = GARG(10);
    uint32_t usage = GARG(11);
    uint32_t rop = GARG(12);
    GdiDC *d = dc_from(hdc);
    DibSrc src;
    int ok;
    gdi_init();
    if (!d) {
        hle_ret(c, 0u, 13);
        return;
    }
    if (usage != 0u) {
        hle_abort("StretchDIBits: unsupported color usage %u (args bits=%08x bmi=%08x rop=%08x)",
                  (unsigned)usage, (unsigned)bits, (unsigned)bmi, (unsigned)rop);
    }
    if (!dib_init(&src, bits, bmi)) {
        hle_ret(c, 0u, 13);
        return;
    }
    if (ws == 0) {
        ws = src.w;
    }
    if (hs == 0) {
        hs = src.h;
    }
    if (wd == 0) {
        wd = ws;
    }
    if (hd == 0) {
        hd = hs;
    }
    if (rop_needs_pattern(rop)) {
        hle_abort("StretchDIBits: ROP %08x needs a pattern (args bits=%08x bmi=%08x)",
                  (unsigned)rop, (unsigned)bits, (unsigned)bmi);
    }
    ok = stretch_dib(d, xd, yd, wd, hd, xs, ys, ws, hs, &src, rop);
    if (!ok) {
        hle_ret(c, 0u, 13);
        return;
    }
    if (d->kind == 0) {
        g_screen_dirty = 1;
    }
    hle_ret(c, (uint32_t)hd, 13);
}

void hle_gdi32_TextOutA(Cpu *c)
{
    uint32_t hdc = GARG(0);
    int32_t x = (int32_t)GARG(1);
    int32_t y = (int32_t)GARG(2);
    uint32_t str = GARG(3);
    int32_t count = (int32_t)GARG(4);
    GdiDC *d = dc_from(hdc);
    GdiTarget t;
    GdiFont ftmp;
    const GdiFont *f;
    FontSetup fs;
    char small[512];
    char *buf;
    int n;
    gdi_init();
    if (!d) {
        hle_ret(c, 0u, 5);
        return;
    }
    buf = guest_string_copy(str, count, small, sizeof(small));
    n = (count < 0) ? (int)strlen(buf) : count;
    if (n < 0) {
        n = 0;
    }
    dc_font(d, &ftmp, &f);
    font_setup(f, &fs);
    if (dc_target(d, &t)) {
        draw_text_run(d, &t, f, &fs, x, y, buf, n, d->text_color, d->bk_color, d->bk_mode == 2);
        if (d->kind == 0) {
            g_screen_dirty = 1;
        }
    }
    if (buf != small) {
        free(buf);
    }
    hle_ret(c, 1u, 5);
}

void hle_gdi32_GetTextExtentPoint32A(Cpu *c)
{
    uint32_t hdc = GARG(0);
    uint32_t str = GARG(1);
    int32_t count = (int32_t)GARG(2);
    uint32_t size_ptr = GARG(3);
    char small[512];
    char *buf;
    int32_t size[2];
    gdi_init();
    buf = guest_string_copy(str, count, small, sizeof(small));
    size[0] = 0;
    size[1] = 0;
    if (size_ptr >= 0x10000u) {
        gdi_text_extent(hdc, buf, count, size);
        wr32(size_ptr, (uint32_t)size[0]);
        wr32(size_ptr + 4u, (uint32_t)size[1]);
        if (buf != small) {
            free(buf);
        }
        hle_ret(c, 1u, 4);
        return;
    }
    if (buf != small) {
        free(buf);
    }
    hle_ret(c, 0u, 4);
}

void hle_gdi32_GetTextMetricsA(Cpu *c)
{
    uint32_t hdc = GARG(0);
    uint32_t tm = GARG(1);
    GdiDC *d = dc_from(hdc);
    GdiFont ftmp;
    const GdiFont *f;
    FontSetup fs;
    int maxw = 0;
    int cp;
    gdi_init();
    if (!d || tm < 0x10000u) {
        hle_ret(c, 0u, 2);
        return;
    }
    dc_font(d, &ftmp, &f);
    font_setup(f, &fs);
    for (cp = 32; cp < 127; cp++) {
        int adv = 0;
        int lsb = 0;
        int gi = stbtt_FindGlyphIndex(fs.ttf, cp);
        stbtt_GetGlyphHMetrics(fs.ttf, gi, &adv, &lsb);
        adv = (int)roundf((float)adv * fs.scale);
        if (adv > maxw) {
            maxw = adv;
        }
    }
    if (fs.m) {
        maxw = fs.m->widest;
    }
    memset(g_mem + tm, 0, 0x38u);
    wr32(tm + 0x00u, (uint32_t)(fs.ascent - fs.descent));
    wr32(tm + 0x04u, (uint32_t)fs.ascent);
    wr32(tm + 0x08u, (uint32_t)(-fs.descent));
    wr32(tm + 0x0cu, (uint32_t)(fs.m ? fs.line_height - fs.px : 0));
    wr32(tm + 0x10u, (uint32_t)fs.leading);
    wr32(tm + 0x14u, (uint32_t)fs.average);
    wr32(tm + 0x18u, (uint32_t)maxw);
    wr32(tm + 0x1cu, (uint32_t)f->weight);
    wr32(tm + 0x20u, 0u);
    wr32(tm + 0x24u, 96u);
    wr32(tm + 0x28u, 96u);
    wr8(tm + 0x2cu, 0x20u);
    wr8(tm + 0x2du, 0x7eu);
    wr8(tm + 0x2eu, (uint8_t)'?');
    wr8(tm + 0x2fu, (uint8_t)' ');
    wr8(tm + 0x30u, f->italic);
    wr8(tm + 0x31u, f->underline);
    wr8(tm + 0x32u, f->strikeout);
    wr8(tm + 0x33u, 0x24u);
    wr8(tm + 0x34u, f->charset);
    hle_ret(c, 1u, 2);
}

static void line_draw_pixel(GdiTarget *t, GdiDC *d, int32_t l, int32_t tp, int32_t r, int32_t b,
                            int32_t x, int32_t y, uint32_t rgb)
{
    (void)d;
    if (x < l || x >= r || y < tp || y >= b) {
        return;
    }
    target_put_rgb(t, x, y, rgb);
}

void hle_gdi32_MoveToEx(Cpu *c)
{
    uint32_t hdc = GARG(0);
    int32_t x = (int32_t)GARG(1);
    int32_t y = (int32_t)GARG(2);
    uint32_t oldp = GARG(3);
    GdiDC *d = dc_from(hdc);
    gdi_init();
    if (!d) {
        hle_ret(c, 0u, 4);
        return;
    }
    if (oldp >= 0x10000u) {
        wr32(oldp, (uint32_t)d->cur_x);
        wr32(oldp + 4u, (uint32_t)d->cur_y);
    }
    d->cur_x = x;
    d->cur_y = y;
    d->has_cur = 1;
    hle_ret(c, 1u, 4);
}

void hle_gdi32_LineTo(Cpu *c)
{
    uint32_t hdc = GARG(0);
    int32_t x1 = (int32_t)GARG(1);
    int32_t y1 = (int32_t)GARG(2);
    GdiDC *d = dc_from(hdc);
    GdiTarget t;
    GdiPen *p = NULL;
    uint32_t rgb = 0;
    int32_t width = 1;
    int skip = 0;
    int32_t x0;
    int32_t y0;
    int32_t l;
    int32_t tp;
    int32_t r;
    int32_t b;
    int32_t cl;
    int32_t ct;
    int32_t cr;
    int32_t cb;
    int32_t dx;
    int32_t dy;
    int32_t sx;
    int32_t sy;
    int32_t err;
    int32_t e2;
    int32_t hw;
    int32_t i;
    int32_t j;
    gdi_init();
    if (!d) {
        hle_ret(c, 0u, 3);
        return;
    }
    if (!dc_target(d, &t)) {
        hle_ret(c, 0u, 3);
        return;
    }
    if ((d->sel_pen >> 24) == GK_STOCK) {
        int id = (int)(d->sel_pen & 0xffffu);
        if (id == 8) {
            skip = 1;
        } else if (id == 6) {
            rgb = 0x00ffffffu;
        } else if (id == 7) {
            rgb = 0;
        } else {
            skip = 1;
        }
    } else {
        p = pen_from(d->sel_pen);
        if (!p) {
            skip = 1;
        } else {
            if (p->style == 5u) {
                skip = 1;
            }
            rgb = p->color;
            width = p->width > 0 ? p->width : 1;
        }
    }
    x0 = d->has_cur ? d->cur_x : 0;
    y0 = d->has_cur ? d->cur_y : 0;
    if (!skip) {
        dc_clip_box(d, &t, &cl, &ct, &cr, &cb);
        l = cl;
        tp = ct;
        r = cr;
        b = cb;
        hw = width / 2;
        dx = x1 >= x0 ? x1 - x0 : x0 - x1;
        dy = y1 >= y0 ? y1 - y0 : y0 - y1;
        sx = x0 < x1 ? 1 : -1;
        sy = y0 < y1 ? 1 : -1;
        err = dx - dy;
        for (;;) {
            for (i = -hw; i <= width - 1 - hw; i++) {
                for (j = -hw; j <= width - 1 - hw; j++) {
                    line_draw_pixel(&t, d, l, tp, r, b, x0 + i, y0 + j, rgb);
                }
            }
            if (x0 == x1 && y0 == y1) {
                break;
            }
            e2 = err * 2;
            if (e2 > -dy) {
                err -= dy;
                x0 += sx;
            }
            if (e2 < dx) {
                err += dx;
                y0 += sy;
            }
        }
        if (d->kind == 0) {
            g_screen_dirty = 1;
        }
    }
    d->cur_x = x1;
    d->cur_y = y1;
    d->has_cur = 1;
    hle_ret(c, skip ? 0u : 1u, 3);
}
