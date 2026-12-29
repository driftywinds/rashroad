/* DirectDraw software implementation (owner: video2).
 *
 * The game was compiled against the DirectDraw 1/2 layout of IDirectDraw (the one with
 * the extra IUnknown* aggregation parameter on CreateClipper/CreatePalette/CreateSurface)
 * and the standard IDirectDrawSurface/IDirectDrawPalette layouts. Evidence for every
 * implemented slot is in port/docs/hle/VIDEO.md.
 *
 * Surfaces live in the 0xB0000000 guest window through com_alloc(); objects are com_new()
 * guest blocks whose vtable cells point into 0xF1xxxxxx registered entry addresses.
 * No host pointers are stored in guest memory.
 */
#include "hle.h"
#include "api.h"
#include "video_internal.h"
#include "wide.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

#define DD_OK 0u
#define DDERR_INVALIDPARAMS 0x80070057u
#define DDERR_OUTOFMEMORY 0x8876017Cu
#define DDERR_OUTOFVIDEOMEMORY 0x8876021Cu
#define DDERR_GENERIC 0x80004005u
#define DDERR_NOINTERFACE 0x80004002u
#define DDERR_NOTLOCKED 0x88760250u
#define DDERR_SURFACENOTATTACHED 0x887601CCu
#define DDERR_NOCLIPPERATTACHED 0x88760238u
#define DDERR_NOPALETTEATTACHED 0x8876023Cu
#define DDERR_ALREADYINITIALIZED 0x88760005u
#define DDGBS_ISBLTDONE 2u
#define DDGFS_ISFLIPDONE 2u

#define DD_MAX_SURF 64
#define DD_MAX_PAL 16
#define DD_MAX_ROOT 4

typedef struct DdPalette {
    int in_use;
    uint32_t guest_obj;
    uint32_t flags;
    uint8_t entries[256 * 4]; /* PALETTEENTRY: peRed, peGreen, peBlue, peFlags */
    uint8_t rgb[256 * 3];     /* peRed, peGreen, peBlue for GDI/colour-key helpers */
} DdPalette;

typedef struct DdRoot {
    int in_use;
    uint32_t guest_obj;
    uint32_t hwnd;
    uint32_t coop_flags;
    int coop_set;
} DdRoot;

static DdSurface g_surf[DD_MAX_SURF];
static DdPalette g_pal[DD_MAX_PAL];
static DdRoot g_root[DD_MAX_ROOT];

/* host index namespaces used with com_set_destroy(): surfaces 1..64, palettes 0x1001..,
 * roots 0x2001.. */
#define HOST_SURFACE(i) ((uint32_t)(i) + 1u)
#define HOST_PALETTE(i) (0x1000u + (uint32_t)(i) + 1u)
#define HOST_ROOT(i)    (0x2000u + (uint32_t)(i) + 1u)

static uint32_t g_surface_vtable;
static uint32_t g_palette_vtable;
static uint32_t g_root_vtable;
static int g_vtables_ready;

static void dd_ensure_vtables(void);

static DdSurface *surface_by_host(uint32_t host_index)
{
    if (host_index < 1u || host_index > DD_MAX_SURF) {
        return NULL;
    }
    if (!g_surf[host_index - 1u].in_use) {
        return NULL;
    }
    return &g_surf[host_index - 1u];
}

DdSurface *dd_surface_get(uint32_t host_index)
{
    return surface_by_host(host_index);
}

DdSurface *dd_surface_from_guest(uint32_t guest_obj)
{
    unsigned i;
    if (guest_obj < 0x10000u) {
        return NULL;
    }
    for (i = 0; i < DD_MAX_SURF; i++) {
        if (g_surf[i].in_use && g_surf[i].guest_obj == guest_obj) {
            return &g_surf[i];
        }
    }
    return NULL;
}

static DdPalette *palette_from_guest(uint32_t guest_obj)
{
    unsigned i;
    if (guest_obj < 0x10000u) {
        return NULL;
    }
    for (i = 0; i < DD_MAX_PAL; i++) {
        if (g_pal[i].in_use && g_pal[i].guest_obj == guest_obj) {
            return &g_pal[i];
        }
    }
    return NULL;
}

static DdRoot *root_from_guest(uint32_t guest_obj)
{
    unsigned i;
    if (guest_obj < 0x10000u) {
        return NULL;
    }
    for (i = 0; i < DD_MAX_ROOT; i++) {
        if (g_root[i].in_use && g_root[i].guest_obj == guest_obj) {
            return &g_root[i];
        }
    }
    return NULL;
}

static void surface_destroy_cb(uint32_t host_index)
{
    DdSurface *s = surface_by_host(host_index);
    unsigned i;
    if (!s) {
        return;
    }
    for (i = 0; i < DD_MAX_SURF; i++) {
        if (g_surf[i].in_use && g_surf[i].attached == host_index) {
            g_surf[i].attached = 0;
        }
    }
    if (s->dc_count > 0 && s->dc_handle) {
        gdi_dc_forget_surface(s->dc_handle);
    }
    if (s->pixel_base) {
        com_free(s->pixel_base - s->margin);
    }
    memset(s, 0, sizeof(*s));
}

static void palette_destroy_cb(uint32_t host_index)
{
    unsigned i;
    for (i = 0; i < DD_MAX_PAL; i++) {
        if (g_pal[i].in_use && HOST_PALETTE(i) == host_index) {
            memset(&g_pal[i], 0, sizeof(g_pal[i]));
            return;
        }
    }
}

static void root_destroy_cb(uint32_t host_index)
{
    unsigned i;
    for (i = 0; i < DD_MAX_ROOT; i++) {
        if (g_root[i].in_use && HOST_ROOT(i) == host_index) {
            memset(&g_root[i], 0, sizeof(g_root[i]));
            return;
        }
    }
}

/* ---- palette helpers used by GDI and colour-key blits ------------------------------ */

uint32_t dd_palette_obj_lookup_rgb(uint32_t palette_obj, unsigned index, uint32_t *rgb)
{
    DdPalette *p = palette_from_guest(palette_obj);
    if (!p || index >= 256u) {
        return 0;
    }
    if (rgb) {
        *rgb = ((uint32_t)p->rgb[index * 3 + 0] << 16)
             | ((uint32_t)p->rgb[index * 3 + 1] << 8) | p->rgb[index * 3 + 2];
    }
    return 1;
}

const uint8_t *dd_palette_host_rgba(uint32_t palette_obj)
{
    DdPalette *p = palette_from_guest(palette_obj);
    return p ? p->rgb : NULL;
}

int dd_palette_entries_copy(uint32_t palette_obj, uint8_t out[256 * 4])
{
    DdPalette *p = palette_from_guest(palette_obj);
    if (!p || !out) {
        return 0;
    }
    memcpy(out, p->entries, 256u * 4u);
    return 1;
}

uint32_t dd_palette_nearest_rgb(uint32_t palette_obj, uint32_t rgb)
{
    DdPalette *p = palette_from_guest(palette_obj);
    unsigned i;
    unsigned best = 0;
    long best_d = 0x7fffffffL;
    long r = (long)((rgb >> 16) & 0xffu);
    long g = (long)((rgb >> 8) & 0xffu);
    long b = (long)(rgb & 0xffu);
    if (!p) {
        return ((uint32_t)(r >> 5) << 5) | ((uint32_t)(g >> 5) << 2) | (uint32_t)(b >> 6);
    }
    for (i = 0; i < 256u; i++) {
        long dr = (long)p->rgb[i * 3 + 0] - r;
        long dg = (long)p->rgb[i * 3 + 1] - g;
        long db = (long)p->rgb[i * 3 + 2] - b;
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

void dd_surface_cache_invalidate(void)
{
}

/* ---- surface pixel helpers --------------------------------------------------------- */

static void surface_fill_rect(DdSurface *s, int32_t l, int32_t tp, int32_t r, int32_t b, uint32_t rgb)
{
    int32_t x;
    int32_t y;
    uint32_t bytes = rr_px_bytes(&s->fmt);
    int indexed = rr_fmt_is_indexed(&s->fmt);
    uint32_t native = indexed ? dd_palette_nearest_rgb(s->palette_obj, rgb)
                              : rr_px_rgb_to_native(&s->fmt, rgb);
    if (l < 0) {
        l = 0;
    }
    if (tp < 0) {
        tp = 0;
    }
    if (r > (int32_t)s->width) {
        r = (int32_t)s->width;
    }
    if (b > (int32_t)s->height) {
        b = (int32_t)s->height;
    }
    for (y = tp; y < b; y++) {
        uint8_t *row = s->bits + (size_t)y * (size_t)s->pitch;
        for (x = l; x < r; x++) {
            uint8_t *p = row + (size_t)x * bytes;
            if (bytes == 1) {
                *p = (uint8_t)native;
            } else if (bytes == 2) {
                uint16_t w = (uint16_t)native;
                memcpy(p, &w, 2);
            } else if (bytes == 3) {
                p[0] = (uint8_t)native;
                p[1] = (uint8_t)(native >> 8);
                p[2] = (uint8_t)(native >> 16);
            } else {
                memcpy(p, &native, 4);
            }
        }
    }
}

static uint32_t surface_read_native(const DdSurface *s, const uint8_t *p)
{
    uint32_t bytes = rr_px_bytes(&s->fmt);
    uint32_t v = 0;
    if (bytes == 1) {
        v = *p;
    } else if (bytes == 2) {
        uint16_t w;
        memcpy(&w, p, 2);
        v = w;
    } else if (bytes == 3) {
        v = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16);
    } else {
        memcpy(&v, p, 4);
    }
    return v;
}

static void surface_write_native(DdSurface *s, uint8_t *p, uint32_t v)
{
    uint32_t bytes = rr_px_bytes(&s->fmt);
    if (bytes == 1) {
        *p = (uint8_t)v;
    } else if (bytes == 2) {
        uint16_t w = (uint16_t)v;
        memcpy(p, &w, 2);
    } else if (bytes == 3) {
        p[0] = (uint8_t)v;
        p[1] = (uint8_t)(v >> 8);
        p[2] = (uint8_t)(v >> 16);
    } else {
        memcpy(p, &v, 4);
    }
}

/* ---- return helpers ---------------------------------------------------------------- */

#define DD_ARG(i) hle_arg(c, (i))
#define DD_RET(v, n) do { hle_ret(c, (uint32_t)(v), (unsigned)(n)); return; } while (0)

static void surface_bad_object(uint32_t self)
{
    hle_abort("DirectDraw: invalid surface object %08x", (unsigned)self);
}

/* ---- IUnknown for all three interfaces --------------------------------------------- */

static int iid_equals(uint32_t p, uint32_t d1, uint32_t d2, uint32_t d3, uint32_t d4a, uint32_t d4b)
{
    return rd32(p) == d1 && rd32(p + 4u) == d2 && rd32(p + 8u) == d3
        && rd32(p + 12u) == d4a && rd32(p + 16u) == d4b;
}

static uint32_t dd_query_interface(Cpu *c, uint32_t self, uint32_t own_a)
{
    uint32_t iid = DD_ARG(1);
    uint32_t out = DD_ARG(2);
    int ok = 0;
    if (iid >= 0x10000u) {
        if (iid_equals(iid, 0x6c14db00u + (own_a & 0xffu), 0xa733u, 0x11ceu, 0x200021a5u, 0x60e50bafu)) {
            ok = 1;
        }
        if (iid_equals(iid, 0u, 0u, 0u, 0xc0000000u, 0x00000046u)) {
            ok = 1;
        }
    }
    if (ok) {
        wr32(self + 8u, rd32(self + 8u) + 1u);
        if (out >= 0x10000u) {
            wr32(out, self);
        }
        return DD_OK;
    }
    if (out >= 0x10000u) {
        wr32(out, 0u);
    }
    return DDERR_NOINTERFACE;
}

static void root_qi(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t hr;
    if (!root_from_guest(self)) {
        surface_bad_object(self);
    }
    hr = dd_query_interface(c, self, 0x80u);
    DD_RET(hr, 3);
}

static void surface_qi(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t hr;
    if (!dd_surface_from_guest(self)) {
        surface_bad_object(self);
    }
    hr = dd_query_interface(c, self, 0x81u);
    DD_RET(hr, 3);
}

static void palette_qi(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t hr;
    if (!palette_from_guest(self)) {
        surface_bad_object(self);
    }
    hr = dd_query_interface(c, self, 0x84u);
    DD_RET(hr, 3);
}

/* ---- IDirectDrawPalette ------------------------------------------------------------ */

static void palette_get_entries(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t flags = DD_ARG(1);
    uint32_t base = DD_ARG(2);
    uint32_t num = DD_ARG(3);
    uint32_t out = DD_ARG(4);
    DdPalette *p = palette_from_guest(self);
    uint32_t i;
    if (!p) {
        surface_bad_object(self);
    }
    if ((flags & ~0x3u) != 0) {
        hle_abort("IDirectDrawPalette::GetEntries unsupported flags %08x", (unsigned)flags);
    }
    if (out < 0x10000u) {
        DD_RET(DDERR_INVALIDPARAMS, 5);
    }
    if (base > 256u) {
        base = 256u;
    }
    if (base + num > 256u) {
        num = 256u - base;
    }
    (void)i;
    memcpy(g_mem + out, p->entries + base * 4u, (size_t)num * 4u);
    DD_RET(DD_OK, 5);
}

static void palette_set_entries(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t flags = DD_ARG(1);
    uint32_t base = DD_ARG(2);
    uint32_t num = DD_ARG(3);
    uint32_t in = DD_ARG(4);
    DdPalette *p = palette_from_guest(self);
    uint32_t i;
    if (!p) {
        surface_bad_object(self);
    }
    if ((flags & ~0x3u) != 0) {
        hle_abort("IDirectDrawPalette::SetEntries unsupported flags %08x", (unsigned)flags);
    }
    if (in < 0x10000u) {
        DD_RET(DDERR_INVALIDPARAMS, 5);
    }
    if (base > 256u) {
        base = 256u;
    }
    if (base + num > 256u) {
        num = 256u - base;
    }
    memcpy(p->entries + base * 4u, g_mem + in, (size_t)num * 4u);
    for (i = 0; i < 256u; i++) {
        p->rgb[i * 3 + 0] = p->entries[i * 4 + 0];
        p->rgb[i * 3 + 1] = p->entries[i * 4 + 1];
        p->rgb[i * 3 + 2] = p->entries[i * 4 + 2];
    }
    DD_RET(DD_OK, 5);
}

/* ---- IDirectDraw (DirectDraw 1/2 vtable layout) ------------------------------------ */

static void root_set_cooperative_level(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t hwnd = DD_ARG(1);
    uint32_t flags = DD_ARG(2);
    DdRoot *r = root_from_guest(self);
    if (!r) {
        surface_bad_object(self);
    }
    if (flags != 0x8u) { /* DDSCL_NORMAL only; observed call site 0x461741 pushes 8 */
        hle_abort("IDirectDraw::SetCooperativeLevel unsupported flags %08x (hwnd %08x)",
                  (unsigned)flags, (unsigned)hwnd);
    }
    if (hwnd < 0x10000u) {
        DD_RET(DDERR_INVALIDPARAMS, 3);
    }
    r->hwnd = hwnd;
    r->coop_flags = flags;
    r->coop_set = 1;
    DD_RET(DD_OK, 3);
}

static void root_get_caps(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t drv = DD_ARG(1);
    uint32_t hel = DD_ARG(2);
    DdRoot *r = root_from_guest(self);
    uint32_t ptrs[2];
    unsigned k;
    if (!r) {
        surface_bad_object(self);
    }
    ptrs[0] = drv;
    ptrs[1] = hel;
    for (k = 0; k < 2u; k++) {
        uint32_t p = ptrs[k];
        uint32_t size;
        if (p < 0x10000u) {
            continue;
        }
        size = rd32(p);
        if (size < 0x13cu) {
            size = 0x13cu;
        }
        memset(g_mem + p, 0, size);
        wr32(p, size);
        wr32(p + 4u, 0x0240c640u); /* BLT|BLTSTRETCH|GDI|PALETTE|COLORKEY|NOHARDWARE */
        wr32(p + 0x3cu, 0x00400000u); /* dwVidMemTotal: 4 MiB; game tests > 1 MiB */
        wr32(p + 0x40u, 0x00400000u); /* dwVidMemFree */
    }
    DD_RET(DD_OK, 3);
}

static void root_create_palette(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t flags = DD_ARG(1);
    uint32_t table = DD_ARG(2);
    uint32_t out = DD_ARG(3);
    uint32_t outer = DD_ARG(4);
    DdRoot *r = root_from_guest(self);
    unsigned i;
    if (!r) {
        surface_bad_object(self);
    }
    if (outer != 0u) {
        hle_abort("IDirectDraw::CreatePalette aggregation (outer %08x) is not supported", (unsigned)outer);
    }
    if (out < 0x10000u) {
        DD_RET(DDERR_INVALIDPARAMS, 5);
    }
    for (i = 0; i < DD_MAX_PAL; i++) {
        if (!g_pal[i].in_use) {
            break;
        }
    }
    if (i == DD_MAX_PAL) {
        DD_RET(DDERR_OUTOFMEMORY, 5);
    }
    {
        DdPalette *p = &g_pal[i];
        uint32_t obj;
        unsigned k;
        memset(p, 0, sizeof(*p));
        p->in_use = 1;
        p->flags = flags;
        obj = com_new(g_palette_vtable, HOST_PALETTE(i));
        p->guest_obj = obj;
        com_set_destroy(HOST_PALETTE(i), palette_destroy_cb);
        if (table >= 0x10000u) {
            memcpy(p->entries, g_mem + table, 256u * 4u);
        }
        for (k = 0; k < 256u; k++) {
            p->rgb[k * 3 + 0] = p->entries[k * 4 + 0];
            p->rgb[k * 3 + 1] = p->entries[k * 4 + 1];
            p->rgb[k * 3 + 2] = p->entries[k * 4 + 2];
        }
        wr32(out, obj);
    }
    DD_RET(DD_OK, 5);
}

static int surface_fmt_valid(const RrPixelFormat *f)
{
    if (f->bitcount == 8u) {
        return 1;
    }
    if (f->bitcount == 16u || f->bitcount == 24u || f->bitcount == 32u) {
        return 1;
    }
    return 0;
}

static void root_create_surface(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t desc = DD_ARG(1);
    uint32_t out = DD_ARG(2);
    uint32_t outer = DD_ARG(3);
    DdRoot *r = root_from_guest(self);
    uint32_t flags;
    uint32_t width;
    uint32_t height;
    RrPixelFormat fmt;
    uint32_t caps;
    uint32_t bpp;
    uint64_t total64;
    uint32_t total;
    uint32_t base;
    uint32_t margin = 0;
    unsigned i;
    DdSurface *s;
    uint32_t obj;
    if (!r) {
        surface_bad_object(self);
    }
    if (outer != 0u) {
        hle_abort("IDirectDraw::CreateSurface aggregation (outer %08x) is not supported", (unsigned)outer);
    }
    if (desc < 0x10000u || out < 0x10000u) {
        DD_RET(DDERR_INVALIDPARAMS, 4);
    }
    if (rd32(desc) != 0x6cu) {
        hle_abort("IDirectDraw::CreateSurface: DDSURFACEDESC.dwSize=%u (expected 0x6c)",
                  (unsigned)rd32(desc));
    }
    flags = rd32(desc + 4u);
    height = rd32(desc + 8u);
    width = rd32(desc + 0xcu);
    caps = rd32(desc + 0x68u);
    memset(&fmt, 0, sizeof(fmt));
    if (flags & 0x1000u) { /* DDSD_PIXELFORMAT */
        fmt.flags = rd32(desc + 0x4cu);
        fmt.fourcc = rd32(desc + 0x50u);
        fmt.bitcount = rd32(desc + 0x54u);
        fmt.rmask = rd32(desc + 0x58u);
        fmt.gmask = rd32(desc + 0x5cu);
        fmt.bmask = rd32(desc + 0x60u);
        fmt.amask = rd32(desc + 0x64u);
    } else {
        fmt.bitcount = 8u;
        fmt.flags = 0x20u;
    }
    if (width == 0 || height == 0 || width > 8192u || height > 8192u) {
        DD_RET(DDERR_INVALIDPARAMS, 4);
    }
    if (!surface_fmt_valid(&fmt)) {
        hle_abort("IDirectDraw::CreateSurface: unsupported pixel format flags=%08x bitcount=%u",
                  (unsigned)fmt.flags, (unsigned)fmt.bitcount);
    }
    bpp = fmt.bitcount / 8u;
    if (width == 640u && height == 480u && bpp == 1u) { /* the race picture */
        margin = RR_WIDE_MARGIN;
        rr_wide_install();
    }
    total64 = ((uint64_t)width * (uint64_t)bpp + 2u * margin) * (uint64_t)height;
    if (total64 == 0 || total64 > 0x0fffffffull) {
        DD_RET(DDERR_OUTOFMEMORY, 4);
    }
    total = (uint32_t)total64;
    for (i = 0; i < DD_MAX_SURF; i++) {
        if (!g_surf[i].in_use) {
            break;
        }
    }
    if (i == DD_MAX_SURF) {
        DD_RET(DDERR_OUTOFMEMORY, 4);
    }
    base = com_alloc(total);
    if (!base) {
        DD_RET(DDERR_OUTOFMEMORY, 4);
    }
    s = &g_surf[i];
    memset(s, 0, sizeof(*s));
    s->in_use = 1;
    s->host_index = HOST_SURFACE(i);
    s->width = width;
    s->height = height;
    s->fmt = fmt;
    s->pitch = width * bpp + 2u * margin;
    s->margin = margin;
    s->caps = caps;
    s->pixel_base = base + margin;
    s->bits = g_mem + s->pixel_base;
    obj = com_new(g_surface_vtable, s->host_index);
    s->guest_obj = obj;
    com_set_destroy(s->host_index, surface_destroy_cb);
    wr32(out, obj);
    DD_RET(DD_OK, 4);
}

/* ---- IDirectDrawSurface ------------------------------------------------------------ */

static void surface_get_dc(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t out = DD_ARG(1);
    DdSurface *s = dd_surface_from_guest(self);
    if (!s) {
        surface_bad_object(self);
    }
    if (out < 0x10000u) {
        DD_RET(DDERR_INVALIDPARAMS, 2);
    }
    if (s->dc_count == 0) {
        s->dc_handle = gdi_dc_for_surface(s->host_index);
        if (!s->dc_handle) {
            DD_RET(DDERR_OUTOFMEMORY, 2);
        }
    }
    s->dc_count++;
    wr32(out, s->dc_handle);
    DD_RET(DD_OK, 2);
}

static void surface_release_dc(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t hdc = DD_ARG(1);
    DdSurface *s = dd_surface_from_guest(self);
    if (!s) {
        surface_bad_object(self);
    }
    if (s->dc_count <= 0 || hdc != s->dc_handle) {
        DD_RET(DDERR_INVALIDPARAMS, 2);
    }
    s->dc_count--;
    if (s->dc_count == 0) {
        gdi_dc_forget_surface(s->dc_handle);
        s->dc_handle = 0;
    }
    DD_RET(DD_OK, 2);
}

static void surface_lock(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t rect = DD_ARG(1);
    uint32_t desc = DD_ARG(2);
    uint32_t flags = DD_ARG(3);
    uint32_t hevent = DD_ARG(4);
    DdSurface *s = dd_surface_from_guest(self);
    uint32_t left = 0;
    uint32_t top = 0;
    uint32_t right;
    uint32_t bottom;
    uint32_t bpp;
    uint32_t ptr;
    if (!s) {
        surface_bad_object(self);
    }
    (void)hevent;
    if (!s->bits) {
        DD_RET(DDERR_GENERIC, 5);
    }
    if ((flags & ~0x0001f831u) != 0) {
        hle_abort("IDirectDrawSurface::Lock unsupported flags %08x", (unsigned)flags);
    }
    if (desc < 0x10000u) {
        DD_RET(DDERR_INVALIDPARAMS, 5);
    }
    if (rd32(desc) != 0x6cu) {
        hle_abort("IDirectDrawSurface::Lock: DDSURFACEDESC.dwSize=%u (expected 0x6c)",
                  (unsigned)rd32(desc));
    }
    right = s->width;
    bottom = s->height;
    if (rect >= 0x10000u) {
        int32_t l = (int32_t)rd32(rect);
        int32_t t = (int32_t)rd32(rect + 4u);
        int32_t rr = (int32_t)rd32(rect + 8u);
        int32_t bb = (int32_t)rd32(rect + 12u);
        if (l < 0) {
            l = 0;
        }
        if (t < 0) {
            t = 0;
        }
        if (rr > (int32_t)s->width) {
            rr = (int32_t)s->width;
        }
        if (bb > (int32_t)s->height) {
            bb = (int32_t)s->height;
        }
        if (rr <= l || bb <= t) {
            DD_RET(DDERR_INVALIDPARAMS, 5);
        }
        left = (uint32_t)l;
        top = (uint32_t)t;
        right = (uint32_t)rr;
        bottom = (uint32_t)bb;
    }
    bpp = s->fmt.bitcount / 8u;
    ptr = s->pixel_base + top * s->pitch + left * bpp;
    wr32(desc + 4u, 0x0000180fu); /* CAPS|HEIGHT|WIDTH|PIXELFORMAT|PITCH|LPSURFACE */
    wr32(desc + 8u, bottom - top);
    wr32(desc + 0xcu, right - left);
    wr32(desc + 0x10u, s->pitch);
    wr32(desc + 0x24u, ptr);
    wr32(desc + 0x48u, 0x20u);
    wr32(desc + 0x4cu, s->fmt.flags);
    wr32(desc + 0x50u, s->fmt.fourcc);
    wr32(desc + 0x54u, s->fmt.bitcount);
    wr32(desc + 0x58u, s->fmt.rmask);
    wr32(desc + 0x5cu, s->fmt.gmask);
    wr32(desc + 0x60u, s->fmt.bmask);
    wr32(desc + 0x64u, s->fmt.amask);
    wr32(desc + 0x68u, s->caps);
    s->lock_count++;
    DD_RET(DD_OK, 5);
}

static void surface_unlock(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    DdSurface *s = dd_surface_from_guest(self);
    if (!s) {
        surface_bad_object(self);
    }
    if (s->lock_count == 0) {
        DD_RET(DDERR_NOTLOCKED, 2);
    }
    s->lock_count--;
    DD_RET(DD_OK, 2);
}

static void surface_get_pixel_format(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t out = DD_ARG(1);
    DdSurface *s = dd_surface_from_guest(self);
    if (!s) {
        surface_bad_object(self);
    }
    if (out < 0x10000u) {
        DD_RET(DDERR_INVALIDPARAMS, 2);
    }
    wr32(out + 0u, 0x20u);
    wr32(out + 4u, s->fmt.flags);
    wr32(out + 8u, s->fmt.fourcc);
    wr32(out + 0xcu, s->fmt.bitcount);
    wr32(out + 0x10u, s->fmt.rmask);
    wr32(out + 0x14u, s->fmt.gmask);
    wr32(out + 0x18u, s->fmt.bmask);
    wr32(out + 0x1cu, s->fmt.amask);
    DD_RET(DD_OK, 2);
}

static void surface_get_surface_desc(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t desc = DD_ARG(1);
    DdSurface *s = dd_surface_from_guest(self);
    if (!s) {
        surface_bad_object(self);
    }
    if (desc < 0x10000u) {
        DD_RET(DDERR_INVALIDPARAMS, 2);
    }
    if (rd32(desc) != 0x6cu) {
        DD_RET(DDERR_INVALIDPARAMS, 2);
    }
    wr32(desc + 4u, 0x0000180fu);
    wr32(desc + 8u, s->height);
    wr32(desc + 0xcu, s->width);
    wr32(desc + 0x10u, s->pitch);
    wr32(desc + 0x24u, s->pixel_base);
    wr32(desc + 0x48u, 0x20u);
    wr32(desc + 0x4cu, s->fmt.flags);
    wr32(desc + 0x50u, s->fmt.fourcc);
    wr32(desc + 0x54u, s->fmt.bitcount);
    wr32(desc + 0x58u, s->fmt.rmask);
    wr32(desc + 0x5cu, s->fmt.gmask);
    wr32(desc + 0x60u, s->fmt.bmask);
    wr32(desc + 0x64u, s->fmt.amask);
    wr32(desc + 0x68u, s->caps);
    DD_RET(DD_OK, 2);
}

static void surface_restore(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    if (!dd_surface_from_guest(self)) {
        surface_bad_object(self);
    }
    DD_RET(DD_OK, 1);
}

/* ---- status / query slots (vtable +0x30..+0x78) used by frame and recovery code ------- */

/* IsLost (+0x60): surfaces live in ordinary host memory and are never lost. */
static void surface_is_lost(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    if (!dd_surface_from_guest(self)) {
        surface_bad_object(self);
    }
    DD_RET(DD_OK, 1);
}

/* GetBltStatus (+0x34): the "flags" argument is really a DWORD* receiving the status. */
static void surface_get_blt_status(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t out = DD_ARG(1);
    if (!dd_surface_from_guest(self)) {
        surface_bad_object(self);
    }
    if (out >= 0x10000u) {
        wr32(out, DDGBS_ISBLTDONE); /* every blit completes synchronously */
    }
    DD_RET(DD_OK, 2);
}

/* GetFlipStatus (+0x38): "flags" is a DWORD* receiving DDGFS_ISFLIPDONE. */
static void surface_get_flip_status(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t out = DD_ARG(1);
    if (!dd_surface_from_guest(self)) {
        surface_bad_object(self);
    }
    if (out >= 0x10000u) {
        wr32(out, DDGFS_ISFLIPDONE);
    }
    DD_RET(DD_OK, 2);
}

/* GetCaps (+0x38): surface capabilities word (DDSCAPS) stored in the descriptor. */
static void surface_get_caps(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t out = DD_ARG(1);
    DdSurface *s = dd_surface_from_guest(self);
    if (!s) {
        surface_bad_object(self);
    }
    if (out >= 0x10000u) {
        wr32(out, s->caps);
    }
    DD_RET(DD_OK, 2);
}

/* GetClipper (+0x3c): no clipper is ever attached. */
static void surface_get_clipper(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t out = DD_ARG(1);
    if (!dd_surface_from_guest(self)) {
        surface_bad_object(self);
    }
    if (out >= 0x10000u) {
        wr32(out, 0u);
    }
    DD_RET(DDERR_NOCLIPPERATTACHED, 2);
}

/* GetColorKey (+0x40): returns the source or destination key set by SetColorKey. */
static void surface_get_color_key(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t flags = DD_ARG(1);
    uint32_t out = DD_ARG(2);
    DdSurface *s = dd_surface_from_guest(self);
    if (!s) {
        surface_bad_object(self);
    }
    if ((flags & ~0x0000000au) != 0 || out < 0x10000u) {
        DD_RET(DDERR_INVALIDPARAMS, 3);
    }
    if (flags & 8u) {
        wr32(out, s->has_key ? s->key_lo : 0u);
        wr32(out + 4u, s->has_key ? s->key_hi : 0u);
    }
    if (flags & 2u) {
        wr32(out, s->has_dkey ? s->dkey_lo : 0u);
        wr32(out + 4u, s->has_dkey ? s->dkey_hi : 0u);
    }
    DD_RET(DD_OK, 3);
}

/* GetAttachedSurface (+0x30): only surfaces linked by Flip have an attachment. */
static void surface_get_attached_surface(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t caps = DD_ARG(1);
    uint32_t out = DD_ARG(2);
    DdSurface *s = dd_surface_from_guest(self);
    (void)caps;
    if (!s) {
        surface_bad_object(self);
    }
    if (out >= 0x10000u) {
        wr32(out, 0u);
    }
    if (s->attached != 0u) {
        DdSurface *a = surface_by_host(s->attached);
        if (a && a->in_use && a->guest_obj != 0u) {
            if (out >= 0x10000u) {
                wr32(out, a->guest_obj);
            }
            DD_RET(DD_OK, 3);
        }
    }
    DD_RET(DDERR_SURFACENOTATTACHED, 3);
}

/* GetPalette (+0x50): return the palette passed to SetPalette, if any. */
static void surface_get_palette(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t out = DD_ARG(1);
    DdSurface *s = dd_surface_from_guest(self);
    if (!s) {
        surface_bad_object(self);
    }
    if (out < 0x10000u) {
        DD_RET(DDERR_INVALIDPARAMS, 2);
    }
    if (s->palette_obj != 0u) {
        wr32(out, s->palette_obj);
        DD_RET(DD_OK, 2);
    }
    wr32(out, 0u);
    DD_RET(DDERR_NOPALETTEATTACHED, 2);
}

/* Initialize (+0x5c): surfaces are fully initialized when created. */
static void surface_initialize(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    if (!dd_surface_from_guest(self)) {
        surface_bad_object(self);
    }
    DD_RET(DDERR_ALREADYINITIALIZED, 3);
}

/* SetClipper (+0x70): accepted and ignored (clipping is tracked by GDI/USER32 only). */
static void surface_set_clipper(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    if (!dd_surface_from_guest(self)) {
        surface_bad_object(self);
    }
    DD_RET(DD_OK, 2);
}

/* SetOverlayPosition (+0x78): overlays are not supported; report success as a no-op. */
static void surface_set_overlay_position(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    if (!dd_surface_from_guest(self)) {
        surface_bad_object(self);
    }
    DD_RET(DD_OK, 3);
}

/* AddOverlayDirtyRect (+0x10): overlays are not supported; no-op success. */
static void surface_add_overlay_dirty_rect(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    if (!dd_surface_from_guest(self)) {
        surface_bad_object(self);
    }
    DD_RET(DD_OK, 2);
}

static void surface_set_color_key(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t flags = DD_ARG(1);
    uint32_t ck = DD_ARG(2);
    DdSurface *s = dd_surface_from_guest(self);
    if (!s) {
        surface_bad_object(self);
    }
    if ((flags & ~0x0000001bu) != 0) {
        hle_abort("IDirectDrawSurface::SetColorKey unsupported flags %08x", (unsigned)flags);
    }
    if (flags & 8u) {
        if (ck >= 0x10000u) {
            s->key_lo = rd32(ck);
            s->key_hi = rd32(ck + 4u);
            s->has_key = 1;
        } else {
            s->has_key = 0;
        }
    }
    if (flags & 2u) {
        if (ck >= 0x10000u) {
            s->dkey_lo = rd32(ck);
            s->dkey_hi = rd32(ck + 4u);
            s->has_dkey = 1;
        } else {
            s->has_dkey = 0;
        }
    }
    DD_RET(DD_OK, 3);
}

static void surface_set_palette(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t pal = DD_ARG(1);
    DdSurface *s = dd_surface_from_guest(self);
    if (!s) {
        surface_bad_object(self);
    }
    if (pal != 0u && !palette_from_guest(pal)) {
        DD_RET(DDERR_INVALIDPARAMS, 2);
    }
    s->palette_obj = pal;
    DD_RET(DD_OK, 2);
}

static void surface_blt(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t dstrect = DD_ARG(1);
    uint32_t srcobj = DD_ARG(2);
    uint32_t srcrect = DD_ARG(3);
    uint32_t flags = DD_ARG(4);
    uint32_t fx = DD_ARG(5);
    DdSurface *d = dd_surface_from_guest(self);
    if (!d) {
        surface_bad_object(self);
    }
    if (flags & 0x400u) { /* DDBLT_COLORFILL */
        int32_t l = 0;
        int32_t tp = 0;
        int32_t r = (int32_t)d->width;
        int32_t b = (int32_t)d->height;
        uint32_t colorref;
        uint32_t rgb;
        if ((flags & ~(0x400u | 0x01000000u | 0x200u | 0x08000000u)) != 0) {
            hle_abort("IDirectDrawSurface::Blt unsupported COLORFILL flags %08x", (unsigned)flags);
        }
        if (fx < 0x10000u) {
            DD_RET(DDERR_INVALIDPARAMS, 6);
        }
        if (dstrect >= 0x10000u) {
            l = (int32_t)rd32(dstrect);
            tp = (int32_t)rd32(dstrect + 4u);
            r = (int32_t)rd32(dstrect + 8u);
            b = (int32_t)rd32(dstrect + 12u);
        }
        colorref = rd32(fx + 0x50u);
        rgb = ((colorref & 0xffu) << 16) | (colorref & 0xff00u) | ((colorref >> 16) & 0xffu);
        surface_fill_rect(d, l, tp, r, b, rgb);
        DD_RET(DD_OK, 6);
    }
    if (srcobj == 0u) {
        hle_abort("IDirectDrawSurface::Blt with no source and flags %08x (fx=%08x)",
                  (unsigned)flags, (unsigned)fx);
    }
    {
        DdSurface *s = dd_surface_from_guest(srcobj);
        int32_t l = 0;
        int32_t tp = 0;
        int32_t r = (int32_t)d->width;
        int32_t b = (int32_t)d->height;
        int32_t sl = 0;
        int32_t st = 0;
        int32_t x;
        int32_t y;
        uint32_t dbpp;
        uint32_t sbpp;
        int keyed;
        if (!s) {
            surface_bad_object(srcobj);
        }
        if ((flags & ~(0x01000000u | 0x8000u | 0x200u | 0x08000000u)) != 0) {
            hle_abort("IDirectDrawSurface::Blt unsupported flags %08x", (unsigned)flags);
        }
        if (s->fmt.bitcount != d->fmt.bitcount
            || s->fmt.rmask != d->fmt.rmask || s->fmt.gmask != d->fmt.gmask || s->fmt.bmask != d->fmt.bmask) {
            hle_abort("IDirectDrawSurface::Blt between different pixel formats is not implemented");
        }
        if (dstrect >= 0x10000u) {
            l = (int32_t)rd32(dstrect);
            tp = (int32_t)rd32(dstrect + 4u);
            r = (int32_t)rd32(dstrect + 8u);
            b = (int32_t)rd32(dstrect + 12u);
        }
        if (srcrect >= 0x10000u) {
            sl = (int32_t)rd32(srcrect);
            st = (int32_t)rd32(srcrect + 4u);
        }
        keyed = (flags & 0x8000u) != 0;
        dbpp = d->fmt.bitcount / 8u;
        sbpp = s->fmt.bitcount / 8u;
        for (y = 0; y < b - tp; y++) {
            int32_t sy = st + y;
            int32_t dy = tp + y;
            if (sy < 0 || sy >= (int32_t)s->height || dy < 0 || dy >= (int32_t)d->height) {
                continue;
            }
            for (x = 0; x < r - l; x++) {
                int32_t sx = sl + x;
                int32_t dx = l + x;
                const uint8_t *sp;
                uint8_t *dp;
                uint32_t v;
                if (sx < 0 || sx >= (int32_t)s->width || dx < 0 || dx >= (int32_t)d->width) {
                    continue;
                }
                sp = s->bits + (size_t)sy * (size_t)s->pitch + (size_t)sx * sbpp;
                v = surface_read_native(s, sp);
                if (keyed && s->has_key && v >= s->key_lo && v <= s->key_hi) {
                    continue;
                }
                dp = d->bits + (size_t)dy * (size_t)d->pitch + (size_t)dx * dbpp;
                surface_write_native(d, dp, v);
            }
        }
        DD_RET(DD_OK, 6);
    }
}

static void surface_blt_fast(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    int32_t x = (int32_t)DD_ARG(1);
    int32_t y = (int32_t)DD_ARG(2);
    uint32_t srcobj = DD_ARG(3);
    uint32_t srcrect = DD_ARG(4);
    uint32_t flags = DD_ARG(5);
    DdSurface *d = dd_surface_from_guest(self);
    DdSurface *s = dd_surface_from_guest(srcobj);
    int32_t sl = 0;
    int32_t st = 0;
    int32_t sw;
    int32_t sh;
    int32_t dx0;
    int32_t dy0;
    int32_t dx1;
    int32_t dy1;
    int32_t w;
    int32_t h;
    int32_t row;
    uint32_t bpp;
    int keyed;
    if (!d) {
        surface_bad_object(self);
    }
    if (!s) {
        surface_bad_object(srcobj);
    }
    if ((flags & ~(0x1u | 0x10u | 0x20u)) != 0) {
        hle_abort("IDirectDrawSurface::BltFast unsupported flags %08x", (unsigned)flags);
    }
    if (s->fmt.bitcount != d->fmt.bitcount || s->fmt.rmask != d->fmt.rmask
        || s->fmt.gmask != d->fmt.gmask || s->fmt.bmask != d->fmt.bmask) {
        hle_abort("IDirectDrawSurface::BltFast between different pixel formats is not implemented");
    }
    sw = (int32_t)s->width;
    sh = (int32_t)s->height;
    if (srcrect >= 0x10000u) {
        sl = (int32_t)rd32(srcrect);
        st = (int32_t)rd32(srcrect + 4u);
        sw = (int32_t)rd32(srcrect + 8u) - sl;
        sh = (int32_t)rd32(srcrect + 12u) - st;
    }
    if (sw <= 0 || sh <= 0) {
        DD_RET(DDERR_INVALIDPARAMS, 6);
    }
    if (sl < 0) {
        x -= sl;
        sw += sl;
        sl = 0;
    }
    if (st < 0) {
        y -= st;
        sh += st;
        st = 0;
    }
    if (sl + sw > (int32_t)s->width) {
        sw = (int32_t)s->width - sl;
    }
    if (st + sh > (int32_t)s->height) {
        sh = (int32_t)s->height - st;
    }
    dx0 = x < 0 ? 0 : x;
    dy0 = y < 0 ? 0 : y;
    dx1 = x + sw;
    dy1 = y + sh;
    if (dx1 > (int32_t)d->width) {
        dx1 = (int32_t)d->width;
    }
    if (dy1 > (int32_t)d->height) {
        dy1 = (int32_t)d->height;
    }
    if (dx1 <= dx0 || dy1 <= dy0) {
        DD_RET(DD_OK, 6);
    }
    w = dx1 - dx0;
    h = dy1 - dy0;
    bpp = d->fmt.bitcount / 8u;
    keyed = (flags & 1u) != 0;
    if (keyed && !s->has_key) {
        /* Windows DDraw requires a source colour key; without one nothing is transparent. */
        keyed = 0;
    }
    for (row = 0; row < h; row++) {
        int32_t dy = dy0 + row;
        int32_t sy = st + (dy - y);
        uint8_t *dp = d->bits + (size_t)dy * (size_t)d->pitch + (size_t)dx0 * bpp;
        const uint8_t *sp = s->bits + (size_t)sy * (size_t)s->pitch + (size_t)(sl + (dx0 - x)) * bpp;
        if (!keyed) {
            memcpy(dp, sp, (size_t)w * (size_t)bpp);
        } else {
            int32_t i;
            for (i = 0; i < w; i++) {
                uint32_t v = surface_read_native(s, sp + (size_t)i * bpp);
                if (v >= s->key_lo && v <= s->key_hi) {
                    continue;
                }
                surface_write_native(d, dp + (size_t)i * bpp, v);
            }
        }
    }
    DD_RET(DD_OK, 6);
}

static void surface_flip(Cpu *c)
{
    uint32_t self = DD_ARG(0);
    uint32_t target = DD_ARG(1);
    uint32_t flags = DD_ARG(2);
    DdSurface *s = dd_surface_from_guest(self);
    DdSurface *other = NULL;
    if (!s) {
        surface_bad_object(self);
    }
    if ((flags & ~0x00000029u) != 0) {
        hle_abort("IDirectDrawSurface::Flip unsupported flags %08x", (unsigned)flags);
    }
    if (target != 0u) {
        other = dd_surface_from_guest(target);
        if (!other) {
            surface_bad_object(target);
        }
    } else if (s->attached != 0u) {
        other = surface_by_host(s->attached);
    }
    if (other && other != s && other->pitch == s->pitch
        && other->width == s->width && other->height == s->height) {
        uint32_t tb = s->pixel_base;
        uint8_t *tp = s->bits;
        s->pixel_base = other->pixel_base;
        s->bits = other->bits;
        other->pixel_base = tb;
        other->bits = tp;
    }
    /* A lone surface has nothing to swap: its contents are already what is shown (the
     * visible desktop is painted through GDI StretchDIBits, see VIDEO.md). */
    DD_RET(DD_OK, 3);
}

/* ---- vtable registration ----------------------------------------------------------- */

static const ComFn g_root_fns[21] = {
    [0] = root_qi,
    [1] = com_addref,
    [2] = com_release,
    [5] = root_create_palette,
    [6] = root_create_surface,
    [11] = root_get_caps,
    [20] = root_set_cooperative_level,
};

static const ComFn g_palette_fns[7] = {
    [0] = palette_qi,
    [1] = com_addref,
    [2] = com_release,
    [4] = palette_get_entries,
    [6] = palette_set_entries,
};

static const ComFn g_surface_fns[33] = {
    [0] = surface_qi,
    [1] = com_addref,
    [2] = com_release,
    [5] = surface_blt,
    [7] = surface_blt_fast,
    [4] = surface_add_overlay_dirty_rect,
    [11] = surface_flip,
    [12] = surface_get_attached_surface,
    [13] = surface_get_blt_status,
    [14] = surface_get_caps,
    [15] = surface_get_clipper,
    [16] = surface_get_color_key,
    [17] = surface_get_dc,
    [18] = surface_get_flip_status,
    [20] = surface_get_palette,
    [21] = surface_get_pixel_format,
    [22] = surface_get_surface_desc,
    [23] = surface_initialize,
    [24] = surface_is_lost,
    [25] = surface_lock,
    [26] = surface_release_dc,
    [27] = surface_restore,
    [28] = surface_set_clipper,
    [29] = surface_set_color_key,
    [30] = surface_set_overlay_position,
    [31] = surface_set_palette,
    [32] = surface_unlock,
};

static void dd_ensure_vtables(void)
{
    if (g_vtables_ready) {
        return;
    }
    g_root_vtable = com_make_vtable("IDirectDraw", g_root_fns, 21);
    g_palette_vtable = com_make_vtable("IDirectDrawPalette", g_palette_fns, 7);
    g_surface_vtable = com_make_vtable("IDirectDrawSurface", g_surface_fns, 33);
    g_vtables_ready = 1;
}

/* ---- exported DirectDrawCreate ----------------------------------------------------- */

void hle_ddraw_DirectDrawCreate(Cpu *c)
{
    uint32_t guid = hle_arg(c, 0);
    uint32_t out = hle_arg(c, 1);
    uint32_t outer = hle_arg(c, 2);
    unsigned i;
    uint32_t hr = DD_OK;
    dd_ensure_vtables();
    if (guid != 0u) {
        hle_abort("DirectDrawCreate: explicit device GUID %08x is not supported (out %08x outer %08x)",
                  (unsigned)guid, (unsigned)out, (unsigned)outer);
    }
    if (outer != 0u) {
        hle_abort("DirectDrawCreate: aggregation outer %08x is not supported", (unsigned)outer);
    }
    if (out < 0x10000u) {
        hle_ret(c, DDERR_INVALIDPARAMS, 3);
        return;
    }
    for (i = 0; i < DD_MAX_ROOT; i++) {
        if (!g_root[i].in_use) {
            break;
        }
    }
    if (i == DD_MAX_ROOT) {
        hle_ret(c, DDERR_OUTOFMEMORY, 3);
        return;
    }
    memset(&g_root[i], 0, sizeof(g_root[i]));
    g_root[i].in_use = 1;
    g_root[i].guest_obj = com_new(g_root_vtable, HOST_ROOT(i));
    com_set_destroy(HOST_ROOT(i), root_destroy_cb);
    wr32(out, g_root[i].guest_obj);
    hle_ret(c, hr, 3);
}
