/* The look of the port's own screens; see style.h. Build with -DRR_STYLE_PURE for the text functions alone
 * (the tests): the drawing, SDL and the font textures are left out then. */
#if defined(RR_STYLE_PURE) || !defined(RR_HLE_NO_SDL)
#include "style.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../third_party/stb/stb_truetype.h"
#ifndef RR_STYLE_PURE
#include <SDL3/SDL.h>
#include "../hle/hle.h"
#if defined(__clang__) || defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wunused-function"
#endif
#define STB_IMAGE_STATIC
#define STB_IMAGE_IMPLEMENTATION
#define STBI_ONLY_JPEG
#define STBI_NO_STDIO
#include "../third_party/stb/stb_image.h"
#if defined(__clang__) || defined(__GNUC__)
#pragma GCC diagnostic pop
#endif
extern const unsigned char gdi_font_roboto_condensed_bold[];

const SDL_FColor rr_orange = { 1.00f, 0.38f, 0.13f, 1.0f };
const SDL_FColor rr_mint = { 0.84f, 0.97f, 0.91f, 1.0f };
const SDL_FColor rr_yellow = { 0.97f, 0.92f, 0.42f, 1.0f };
const SDL_FColor rr_faint = { 0.58f, 0.68f, 0.66f, 1.0f };

typedef struct {
    const char *file;     /* the game's: plain TrueType files */
    float share;          /* largest size used, of the window height */
    int atlas;            /* side of the texture */
    unsigned char *data;  /* NULL = the bundled font */
    int tried;
    SDL_Texture *tex;
    int px;
    float half_cap;       /* half the height of a capital letter, in pixels of the atlas */
    stbtt_bakedchar glyph[95];
} Face;

static Face g_face[RR_FACES] = {
    { "Text/Badloc.dll", 0.16f, 1024, NULL, 0, NULL, 0, 0, { { 0 } } },
    { "Text/FutB.dll", 0.075f, 512, NULL, 0, NULL, 0, 0, { { 0 } } },
    { "Text/FutD.dll", 0.055f, 512, NULL, 0, NULL, 0, 0, { { 0 } } },
};

#define BACKDROP "Images/Street.rri" /* a JPEG picture */
static SDL_Texture *g_back;
static int g_back_tried;
static int g_height;

static unsigned char *read_game_file(const char *name, size_t *size)
{
    char path[1024];
    void *own = NULL;
    unsigned char *copy = NULL;
    if (hle_resolve_artifact(name, path, sizeof path)) {
        own = SDL_LoadFile(path, size);
    }
    if (own && *size > 0 && (copy = (unsigned char *)malloc(*size)) != NULL) {
        memcpy(copy, own, *size);
    }
    SDL_free(own);
    return copy;
}

static void load_face(Face *f)
{
    size_t size = 0;
    stbtt_fontinfo info;
    f->tried = 1;
    f->data = read_game_file(f->file, &size);
    if (f->data && (size < 1024 || stbtt_GetFontOffsetForIndex(f->data, 0) != 0 || !stbtt_InitFont(&info, f->data, 0))) {
        free(f->data);
        f->data = NULL;
    }
}

static void bake(SDL_Renderer *r, Face *f, int px)
{
    size_t n = (size_t)f->atlas * (size_t)f->atlas;
    unsigned char *mask = (unsigned char *)malloc(n);
    uint32_t *pix = (uint32_t *)malloc(n * 4u);
    const unsigned char *ttf = f->data ? f->data : gdi_font_roboto_condensed_bold;
    size_t i;
    if (f->tex) {
        SDL_DestroyTexture(f->tex);
        f->tex = NULL;
    }
    f->px = px;
    if (mask && pix) {
        int size = px;
        do {
            memset(mask, 0, n);
        } while (stbtt_BakeFontBitmap(ttf, 0, (float)size, mask, f->atlas, f->atlas, 32, 95, f->glyph) <= 0
                 && (size = size * 9 / 10) > 8);
        f->px = size;
        f->half_cap = -f->glyph['H' - 32].yoff * 0.5f;
        for (i = 0; i < n; i++) {
            pix[i] = 0x00ffffffu | (uint32_t)mask[i] << 24;
        }
        f->tex = SDL_CreateTexture(r, SDL_PIXELFORMAT_ARGB8888, SDL_TEXTUREACCESS_STATIC, f->atlas, f->atlas);
        if (f->tex) {
            SDL_UpdateTexture(f->tex, NULL, pix, f->atlas * 4);
            SDL_SetTextureBlendMode(f->tex, SDL_BLENDMODE_BLEND);
            SDL_SetTextureScaleMode(f->tex, SDL_SCALEMODE_LINEAR);
        }
    }
    free(mask);
    free(pix);
}

void rr_style_prepare(SDL_Renderer *r, int h)
{
    int i;
    if (h == g_height) {
        return;
    }
    g_height = h;
    for (i = 0; i < RR_FACES; i++) {
        if (!g_face[i].tried) {
            load_face(&g_face[i]);
        }
        bake(r, &g_face[i], (int)SDL_clamp(g_face[i].share * (float)h, 12.0f, 200.0f));
    }
}

void rr_style_forget(void)
{
    int i;
    for (i = 0; i < RR_FACES; i++) {
        if (g_face[i].tex) {
            SDL_DestroyTexture(g_face[i].tex);
            g_face[i].tex = NULL;
        }
    }
    if (g_back) {
        SDL_DestroyTexture(g_back);
        g_back = NULL;
    }
    g_back_tried = 0;
    g_height = 0;
}

/* ---- shapes ---- */
void rr_style_rect(SDL_Renderer *r, RrBox b, SDL_FColor col)
{
    SDL_FRect f = { b.x, b.y, b.w, b.h };
    SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_BLEND);
    SDL_SetRenderDrawColorFloat(r, col.r, col.g, col.b, col.a);
    SDL_RenderFillRect(r, &f);
}

#define SEGMENTS 48

void rr_style_ring(SDL_Renderer *r, float x, float y, float rad, float thick, SDL_FColor col)
{
    SDL_Vertex v[SEGMENTS * 2];
    int idx[SEGMENTS * 6];
    int i;
    memset(v, 0, sizeof v);
    for (i = 0; i < SEGMENTS; i++) {
        float a = (float)i * 2.0f * SDL_PI_F / (float)SEGMENTS;
        int next = (i + 1) % SEGMENTS;
        int *t = &idx[i * 6];
        v[i * 2].position.x = x + SDL_cosf(a) * rad;
        v[i * 2].position.y = y + SDL_sinf(a) * rad;
        v[i * 2 + 1].position.x = x + SDL_cosf(a) * (rad - thick);
        v[i * 2 + 1].position.y = y + SDL_sinf(a) * (rad - thick);
        v[i * 2].color = v[i * 2 + 1].color = col;
        t[0] = i * 2;
        t[1] = t[3] = i * 2 + 1;
        t[2] = t[4] = next * 2;
        t[5] = next * 2 + 1;
    }
    SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_BLEND);
    SDL_RenderGeometry(r, NULL, v, SEGMENTS * 2, idx, SEGMENTS * 6);
}

void rr_style_disc(SDL_Renderer *r, float x, float y, float rad, SDL_FColor col)
{
    rr_style_ring(r, x, y, rad, rad, col);
}
#endif /* !RR_STYLE_PURE: drawing */

/* ---- text that the faces can draw (no SDL needed) ---------------------------------- */
/* The faces are baked with ASCII only (32..126). Text is made safe for them: ASCII stays, every other character
 * becomes one '?' (one per UTF-8 character, not per byte; an invalid byte is one '?'). */

/* Decodes one character of s at *i, which is not 0. Returns its length. cp is 0xfffd for invalid UTF-8. */
static int utf8_get(const unsigned char *s, size_t *i, int *cp)
{
    size_t k = *i;
    int n, need, v;
    if (s[k] < 0x80) {
        *cp = s[k];
        *i = k + 1;
        return 1;
    }
    if (s[k] >= 0xc2 && s[k] < 0xe0) {
        n = 2;
        v = s[k] & 0x1f;
    } else if (s[k] >= 0xe0 && s[k] < 0xf0) {
        n = 3;
        v = s[k] & 0x0f;
    } else if (s[k] >= 0xf0 && s[k] < 0xf5) {
        n = 4;
        v = s[k] & 0x07;
    } else {
        *cp = 0xfffd;
        *i = k + 1;
        return 1;
    }
    for (need = 1; need < n; need++) {
        if ((s[k + need] & 0xc0) != 0x80) {
            break;
        }
        v = v << 6 | (s[k + need] & 0x3f);
    }
    if (need < n || (need == 3 && v < 0x800) || (need == 4 && v < 0x10000) || v > 0x10ffff
        || (v >= 0xd800 && v < 0xe000)) {
        *cp = 0xfffd;
        *i = k + 1;
        return 1;
    }
    *cp = v;
    *i = k + n;
    return n;
}

size_t rr_style_safe(const char *in, char *out, size_t cap)
{
    const unsigned char *s = (const unsigned char *)in;
    size_t i = 0, o = 0;
    int cp;
    while (s[i] && o + 1 < cap) {
        utf8_get(s, &i, &cp);
        out[o++] = (char)(cp >= 0 && cp < 0x80 ? cp : '?');
    }
    out[o] = 0;
    return o;
}

/* ---- the banner's layout, without SDL ---- */
/* The banner is drawn in at most two lines: line 1 is the text up to its first space, line 2 the rest. Too wide
 * for one line: the break moves to the last space at which line 1 fits into the room. Still too wide: both lines
 * shrink to fit, never below 60 %. When no space leaves a line 1 that fits, the first word is cut where it fits.
 * The text is made safe for the faces first; it is ASCII then and one byte is one character. */
void rr_style_fit_banner(const char *in, float normal, float room, float (*width_fn)(const char *, float),
                         RrBannerFit *out)
{
    size_t n, brk = 0, k;
    float w1, s;
    out->lines = 1;
    out->scale = 1.0f;
    out->brk = 0;
    rr_style_safe(in ? in : "", out->text, sizeof out->text);
    n = strlen(out->text);
    if (width_fn(out->text, normal) <= room) {
        return;
    }
    for (k = 0; k < n; k++) { /* the last space whose line 1 fits (text after it) */
        char c;
        if (out->text[k] != ' ' || out->text[k + 1] == 0) {
            continue;
        }
        c = out->text[k];
        out->text[k] = 0;
        if (width_fn(out->text, normal) <= room) {
            brk = k;
        }
        out->text[k] = c;
    }
    out->lines = 2;
    if (brk) {
        out->brk = brk; /* line 1 = text[0..brk), line 2 = text[brk + 1..) */
        w1 = width_fn(out->text + brk + 1, normal);
    } else {
        k = 1;
        while (k < n - 1) {
            char c = out->text[k];
            int fits;
            out->text[k] = 0;
            fits = width_fn(out->text, normal) <= room;
            out->text[k] = c;
            if (!fits) {
                break;
            }
            k++;
        }
        out->brk = k; /* the cut: line 1 = text[0..k), line 2 = text[k..) (nothing is lost) */
        w1 = width_fn(out->text + k, normal);
    }
    if (w1 > room) {
        s = room / w1;
        out->scale = s < 0.6f ? 0.6f : s;
    }
}
#ifndef RR_STYLE_PURE
float rr_style_width(RrFace face, const char *s, float size)
{
    const Face *f = &g_face[face];
    float w = 0.0f;
    for (; *s; s++) {
        if (*s >= 32 && *s < 127) {
            w += f->glyph[*s - 32].xadvance;
        }
    }
    return f->px ? w * size / (float)f->px : 0.0f;
}

float rr_style_text_width(RrFace face, const char *s, float size)
{
    char buf[512];
    rr_style_safe(s, buf, sizeof buf);
    return rr_style_width(face, buf, size);
}

static void run(SDL_Renderer *r, Face *f, const char *s, float x, float base, float scale)
{
    for (; *s; s++) {
        const stbtt_bakedchar *g;
        SDL_FRect src;
        SDL_FRect dst;
        if (*s < 32 || *s >= 127) { /* rr_style_safe has already replaced what the faces lack */
            continue;
        }
        g = &f->glyph[*s - 32];
        src.x = (float)g->x0;
        src.y = (float)g->y0;
        src.w = (float)(g->x1 - g->x0);
        src.h = (float)(g->y1 - g->y0);
        dst.x = x + g->xoff * scale;
        dst.y = base + g->yoff * scale;
        dst.w = src.w * scale;
        dst.h = src.h * scale;
        SDL_RenderTexture(r, f->tex, &src, &dst);
        x += g->xadvance * scale;
    }
}

/* s is what rr_style_safe made of the text. */
static void draw_safe(SDL_Renderer *r, RrFace face, const char *s, float x, float mid, float size, SDL_FColor col)
{
    Face *f = &g_face[face];
    float scale;
    float drop = SDL_max(1.0f, size * 0.045f);
    if (!f->tex) {
        return;
    }
    scale = size / (float)f->px;
    mid += f->half_cap * scale;
    SDL_SetTextureColorModFloat(f->tex, 0.0f, 0.0f, 0.0f);
    SDL_SetTextureAlphaModFloat(f->tex, col.a * 0.9f);
    run(r, f, s, x + drop, mid + drop, scale);
    SDL_SetTextureColorModFloat(f->tex, col.r, col.g, col.b);
    SDL_SetTextureAlphaModFloat(f->tex, col.a);
    run(r, f, s, x, mid, scale);
}

void rr_style_text(SDL_Renderer *r, RrFace face, const char *s, float x, float mid, float size, SDL_FColor col)
{
    draw_safe(r, face, s, x, mid, size, col);
}

void rr_style_utext(SDL_Renderer *r, RrFace face, const char *s, float x, float mid, float size, SDL_FColor col)
{
    char buf[512];
    rr_style_safe(s, buf, sizeof buf);
    draw_safe(r, face, buf, x, mid, size, col);
}

void rr_style_arrow(SDL_Renderer *r, float x, float mid, float size)
{
    int pass;
    for (pass = 0; pass < 2; pass++) { /* shadow, arrow */
        float d = pass ? 0.0f : size * 0.09f;
        SDL_FColor col = { pass ? 1.0f : 0.0f, pass ? 1.0f : 0.0f, 0.0f, 1.0f };
        RrBox shaft = { x + d, mid - size * 0.09f + d, size * 0.6f, size * 0.18f };
        SDL_Vertex v[3];
        memset(v, 0, sizeof v);
        v[0].position.x = x + size + d;
        v[0].position.y = mid + d;
        v[1].position.x = v[2].position.x = x + size * 0.5f + d;
        v[1].position.y = mid - size * 0.36f + d;
        v[2].position.y = mid + size * 0.36f + d;
        v[0].color = v[1].color = v[2].color = col;
        rr_style_rect(r, shaft, col);
        SDL_RenderGeometry(r, NULL, v, 3, NULL, 0);
    }
}

/* ---- backdrop ---- */
static void load_backdrop(SDL_Renderer *r)
{
    size_t size = 0;
    unsigned char *file = read_game_file(BACKDROP, &size);
    int w = 0;
    int h = 0;
    int n = 0;
    unsigned char *pix = file ? stbi_load_from_memory(file, (int)size, &w, &h, &n, 4) : NULL;
    g_back_tried = 1;
    if (pix) {
        g_back = SDL_CreateTexture(r, SDL_PIXELFORMAT_RGBA32, SDL_TEXTUREACCESS_STATIC, w, h);
        if (g_back) {
            SDL_UpdateTexture(g_back, NULL, pix, w * 4);
            SDL_SetTextureScaleMode(g_back, SDL_SCALEMODE_LINEAR);
            SDL_SetTextureColorModFloat(g_back, 0.42f, 0.42f, 0.42f);
        }
        stbi_image_free(pix);
    }
    free(file);
}

void rr_style_backdrop(SDL_Renderer *r, int w, int h)
{
    RrBox all = { 0.0f, 0.0f, (float)w, (float)h };
    const SDL_FColor night = { 0.05f, 0.03f, 0.13f, 1.0f };
    float tw = 0.0f;
    float th = 0.0f;
    if (!g_back && !g_back_tried) {
        load_backdrop(r);
    }
    rr_style_rect(r, all, night);
    if (g_back && SDL_GetTextureSize(g_back, &tw, &th)) {
        float s = SDL_max((float)w / tw, (float)h / th); /* fills the window, keeps its shape */
        SDL_FRect dst = { ((float)w - tw * s) * 0.5f, ((float)h - th * s) * 0.5f, tw * s, th * s };
        SDL_RenderTexture(r, g_back, NULL, &dst);
    }
}
#endif /* !RR_STYLE_PURE */

#endif /* RR_STYLE_PURE || !RR_HLE_NO_SDL */
