/* Shared internal contract of the video HLE modules (owner: video2).
 *
 * Included by ddraw.c, gdi32.c, user32.c, msimg32.c, comctl32.c and the tests. Host
 * pointers live only in these host-side structures; guest memory is accessed exclusively
 * through hle.h/mem.h helpers or g_mem + guest address.
 */
#ifndef RR_VIDEO_INTERNAL_H
#define RR_VIDEO_INTERNAL_H
#include "hle.h"
#include "com.h"
#include "../platform/video.h"
#include <stdint.h>
#include <stddef.h>

/* DirectDraw / GDI pixel format, field names follow DDPIXELFORMAT. */
typedef struct RrPixelFormat {
    uint32_t flags;
    uint32_t fourcc;
    uint32_t bitcount;
    uint32_t rmask;
    uint32_t gmask;
    uint32_t bmask;
    uint32_t amask;
} RrPixelFormat;

#define RR_FMT_8   0u
#define RR_FMT_16  1u
#define RR_FMT_24  2u
#define RR_FMT_32  3u

uint32_t rr_px_bytes(const RrPixelFormat *fmt);
uint32_t rr_px_rgb_to_native(const RrPixelFormat *fmt, uint32_t rgb);
uint32_t rr_px_native_to_rgb(const RrPixelFormat *fmt, uint32_t native);
int rr_fmt_is_indexed(const RrPixelFormat *fmt);
void rr_fmt_rgb565(RrPixelFormat *fmt);
void rr_fmt_bgrx32(RrPixelFormat *fmt);
void rr_fmt_indexed8(RrPixelFormat *fmt);

/* ---- DirectDraw surfaces and palettes (ddraw.c) ------------------------------------ */

typedef struct DdSurface {
    int in_use;
    uint32_t host_index;
    uint32_t guest_obj;
    uint32_t width;
    uint32_t height;
    uint32_t pitch;
    RrPixelFormat fmt;
    uint32_t pixel_base;   /* guest address of the pixel block (0xB0000000 region) */
    uint8_t *bits;         /* g_mem + pixel_base, host view only */
    uint32_t margin;       /* hidden bytes left and right of every row, inside the pitch (wide.h) */
    uint32_t caps;
    uint32_t palette_obj;  /* guest DirectDraw palette COM object, 0 if none */
    int has_key;
    uint32_t key_lo;
    uint32_t key_hi;
    int has_dkey;
    uint32_t dkey_lo;
    uint32_t dkey_hi;
    uint32_t lock_count;
    int32_t dc_count;
    uint32_t dc_handle;
    uint32_t attached;     /* host index of attached surface (flip chain), 0 if none */
} DdSurface;

DdSurface *dd_surface_get(uint32_t host_index);
uint32_t dd_palette_obj_lookup_rgb(uint32_t palette_obj, unsigned index, uint32_t *rgb);
uint32_t dd_palette_nearest_rgb(uint32_t palette_obj, uint32_t rgb);
int dd_palette_entries_copy(uint32_t palette_obj, uint8_t out[256 * 4]);
const uint8_t *dd_palette_host_rgba(uint32_t palette_obj);
DdSurface *dd_surface_from_guest(uint32_t guest_obj);
void dd_surface_cache_invalidate(void);

/* ---- GDI services used by ddraw.c and user32.c (gdi32.c) --------------------------- */

uint32_t gdi_screen_dc(void);
uint32_t gdi_screen_width(void);
uint32_t gdi_screen_height(void);
int gdi_screen_fmt(RrPixelFormat *out);
const uint8_t *gdi_screen_pixels(void);
void gdi_screen_mark_dirty(void);
/* Queues a message for a window, as PostMessage does (user32.c). */
void user32_post(uint32_t hwnd, uint32_t msg, uint32_t wp, uint32_t lp);
void gdi_screen_present(void);
/* Save the screen and its DC state before drawing a modal over it (modal.c), and put both back. */
void *gdi_ui_begin(void);
void gdi_ui_end(void *saved);
enum { UI_TITLE, UI_BOLD, UI_BODY };
void gdi_ui_face(int face);
void gdi_ui_restore(const void *saved);
void gdi_ui_shade(int32_t l, int32_t t, int32_t r, int32_t b, int part);
void rr_script_note_text(const char *s, int n); /* platform/video_sdl3.c: text seen by test scripts */
/* Create a DC that draws straight into a DirectDraw surface's guest pixels. */
uint32_t gdi_dc_for_surface(uint32_t surface_host_index);
/* Delete a DC created by gdi_dc_for_surface (called from IDirectDrawSurface::ReleaseDC). */
void gdi_dc_forget_surface(uint32_t hdc);

/* Fill a DC from a user32 window: the single desktop/window DC is the screen DC. */
uint32_t gdi_begin_paint_dc(void);
void gdi_end_paint_dc(void);

/* DrawText helpers shared with user32 (DrawTextA/DrawTextExA live in USER32). */
int32_t gdi_draw_text_ex(uint32_t hdc, const char *text, int32_t count, int32_t *rect,
                        uint32_t flags, const int32_t *params);
int gdi_text_extent(uint32_t hdc, const char *text, int count, int32_t *size);
int gdi_fill_rect(uint32_t hdc, const int32_t *rect, uint32_t hbrush);
int gdi_alpha_blend(uint32_t hdc_dst, int32_t xd, int32_t yd, int32_t wd, int32_t hd, uint32_t hdc_src, int32_t xs, int32_t ys, int32_t ws, int32_t hs, uint32_t blend);
void gdi_dc_set_clip(uint32_t hdc, int on, int32_t l, int32_t t, int32_t r, int32_t b);
void gdi_dc_get_clip(uint32_t hdc, int *on, int32_t *l, int32_t *t, int32_t *r, int32_t *b);
void gdi_dc_set_text_color(uint32_t hdc, uint32_t rgb);
void gdi_dc_set_bk_color(uint32_t hdc, uint32_t rgb);
void gdi_dc_set_bk_mode(uint32_t hdc, int mode);
void gdi_dc_fill(uint32_t hdc, int32_t l, int32_t t, int32_t r, int32_t b, uint32_t rgb);
int gdi_region_set(uint32_t hrgn, int32_t l, int32_t t, int32_t r, int32_t b);
int gdi_dc_text(uint32_t hdc, int32_t x, int32_t y, const char *text, int count);

#endif
