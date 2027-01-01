/* Screen filters; see screenfilter.h.
 * A tube is made of layers: the picture, a texture of the output's size that darkens it (scanlines, colour stripes,
 * corners), the picture again, faint, to make up for the light this takes, and a blurred copy as glow. */
#include "screenfilter.h"
#ifndef RR_HLE_NO_SDL
#include <stdio.h>
#include <string.h>

#define PI 3.14159265f
#define TUBE_LINES 240.0f /* scanlines of a whole picture, also of the 480 lines of the game */
#define BEND_X 0.030f     /* how far the sides and the top of the curved tube bend, 0..1 of half the picture */
#define BEND_Y 0.045f
#define MESH_X 32
#define MESH_Y 24
#define SHARP_MAX 4

typedef struct {
    float lines;   /* how dark the gap between two scanlines is, 0..1 */
    float stripes; /* the same for the colour stripes */
    float corners; /* darker towards the corners */
    float before;  /* the picture again, added before the dark layer: more would bleach bright colours */
    float after;   /* and on top of it */
    float glow;
} Look;

static const Look g_look[RR_FILTER_COUNT] = {
    [RR_FILTER_SCANLINES] = { 0.60f, 0.00f, 0.00f, 0.12f, 0.18f, 0.00f },
    [RR_FILTER_CRT] = { 0.70f, 0.40f, 0.06f, 0.20f, 0.20f, 0.16f },
    [RR_FILTER_CRT_CURVED] = { 0.70f, 0.40f, 0.12f, 0.20f, 0.20f, 0.16f },
};

typedef struct {
    SDL_Texture *big;     /* sharp: the picture enlarged by a whole number */
    SDL_Texture *half;
    SDL_Texture *quarter; /* the glow */
    SDL_Texture *dark;
    int dark_w, dark_h;
    float dark_lines;
    RrFilter dark_filter;
} Slot;

static Slot g_slot[RR_FILTER_SLOTS];
static int g_failed; /* no second message, and no second try until the next renderer */

static void drop(SDL_Texture **t)
{
    if (*t) {
        SDL_DestroyTexture(*t);
        *t = NULL;
    }
}

void rr_filter_forget(void)
{
    int i;
    for (i = 0; i < RR_FILTER_SLOTS; i++) {
        drop(&g_slot[i].big);
        drop(&g_slot[i].half);
        drop(&g_slot[i].quarter);
        drop(&g_slot[i].dark);
    }
    g_failed = 0;
}

static int failed(const char *what)
{
    if (!g_failed) {
        fprintf(stderr, "[rr-video] screen filter off, %s failed: %s\n", what, SDL_GetError());
    }
    g_failed = 1;
    return 0;
}

/* ---- the curve, in -1..1 from the middle ---- */
static void screen_to_picture(float *x, float *y)
{
    float sx = *x;
    float sy = *y;
    *x = sx * (1.0f + BEND_X * sy * sy);
    *y = sy * (1.0f + BEND_Y * sx * sx);
}

static void picture_to_screen(float *x, float *y)
{
    float sx = *x;
    float sy = *y;
    int i;
    for (i = 0; i < 6; i++) { /* the curve is slight: this is exact to far below a pixel */
        float nx = *x / (1.0f + BEND_X * sy * sy);
        sy = *y / (1.0f + BEND_Y * sx * sx);
        sx = nx;
    }
    *x = sx;
    *y = sy;
}

void rr_filter_to_picture(RrFilter filter, float *x, float *y)
{
    if (filter == RR_FILTER_CRT_CURVED) {
        float px = *x * 2.0f - 1.0f;
        float py = *y * 2.0f - 1.0f;
        screen_to_picture(&px, &py);
        *x = (px + 1.0f) * 0.5f;
        *y = (py + 1.0f) * 0.5f;
    }
}

/* ---- textures ---- */
/* A texture to draw into, at least cleared once. */
static int target(SDL_Renderer *r, SDL_Texture **t, int w, int h)
{
    if (*t && (*t)->w == w && (*t)->h == h) {
        return 1;
    }
    drop(t);
    *t = SDL_CreateTexture(r, SDL_PIXELFORMAT_RGBA32, SDL_TEXTUREACCESS_TARGET, w, h);
    return *t != NULL;
}

static int copy_into(SDL_Renderer *r, SDL_Texture *to, SDL_Texture *from, const SDL_FRect *src, SDL_ScaleMode mode)
{
    SDL_SetTextureScaleMode(from, mode);
    SDL_SetTextureBlendMode(from, SDL_BLENDMODE_NONE);
    return SDL_SetRenderTarget(r, to) && SDL_RenderTexture(r, from, src, NULL);
}

static Uint8 shade(float v)
{
    return (Uint8)(SDL_clamp(v, 0.0f, 1.0f) * 255.0f + 0.5f);
}

/* lines = scanlines within the height. Both patterns are smooth waves, so that they stay even at any size. */
static int make_dark(SDL_Renderer *r, Slot *s, RrFilter filter, int w, int h, float lines)
{
    const Look *k = &g_look[filter];
    const float pitch = (float)h / lines;              /* pixels from one scanline to the next */
    const float period = SDL_max(3.0f, (float)(int)(pitch * 2.0f / 3.0f + 0.5f)); /* and of a red, green, blue group */
    const float soft = SDL_min(1.0f, pitch * 0.5f);    /* too small for lines: fade them out */
    const int curved = filter == RR_FILTER_CRT_CURVED;
    SDL_Surface *pic;
    float *stripe;
    int x;
    int y;
    if (s->dark && s->dark_w == w && s->dark_h == h && s->dark_filter == filter && s->dark_lines == lines) {
        return 1;
    }
    drop(&s->dark);
    pic = SDL_CreateSurface(w, h, SDL_PIXELFORMAT_RGBA32);
    stripe = (float *)SDL_malloc((size_t)w * 3u * sizeof *stripe);
    if (!pic || !stripe) {
        SDL_DestroySurface(pic);
        SDL_free(stripe);
        return 0;
    }
    for (x = 0; x < w * 3; x++) {
        float at = (float)(x / 3) / period - (float)(x % 3) / 3.0f;
        stripe[x] = 1.0f - k->stripes * (0.5f - 0.5f * SDL_cosf(2.0f * PI * at));
    }
    for (y = 0; y < h; y++) {
        Uint8 *out = (Uint8 *)pic->pixels + (size_t)y * (size_t)pic->pitch;
        float sy = ((float)y + 0.5f) / (float)h * 2.0f - 1.0f;
        float row = 1.0f - k->lines * soft * (0.5f + 0.5f * SDL_cosf(2.0f * PI * (float)y / pitch));
        for (x = 0; x < w; x++, out += 4) {
            float px = ((float)x + 0.5f) / (float)w * 2.0f - 1.0f;
            float py = sy;
            float light = row;
            if (curved) {
                screen_to_picture(&px, &py);
                light = 1.0f - k->lines * soft
                      * (0.5f + 0.5f * SDL_cosf(2.0f * PI * ((py + 1.0f) * 0.5f * (float)h - 0.5f) / pitch));
            }
            if (k->corners > 0.0f) {
                float d = px * px * py * py; /* 1 in the corners, 0 on the middle lines */
                light *= 1.0f - k->corners * (0.35f * (px * px + py * py) + 2.0f * d);
            }
            if (curved) { /* round corners */
                float rad = 0.035f * (float)h;
                float dx = SDL_max(0.0f, SDL_fabsf(px) * (float)w * 0.5f - ((float)w * 0.5f - rad));
                float dy = SDL_max(0.0f, SDL_fabsf(py) * (float)h * 0.5f - ((float)h * 0.5f - rad));
                light *= SDL_clamp(rad - SDL_sqrtf(dx * dx + dy * dy), 0.0f, 1.0f);
            }
            out[0] = shade(light * stripe[x * 3]);
            out[1] = shade(light * stripe[x * 3 + 1]);
            out[2] = shade(light * stripe[x * 3 + 2]);
            out[3] = 255;
        }
    }
    s->dark = SDL_CreateTextureFromSurface(r, pic);
    SDL_DestroySurface(pic);
    SDL_free(stripe);
    if (!s->dark) {
        return 0;
    }
    SDL_SetTextureBlendMode(s->dark, SDL_BLENDMODE_MOD);
    SDL_SetTextureScaleMode(s->dark, SDL_SCALEMODE_NEAREST);
    s->dark_w = w;
    s->dark_h = h;
    s->dark_lines = lines;
    s->dark_filter = filter;
    return 1;
}

/* ---- drawing ---- */
/* One layer of the picture, bent for the curved tube. */
static void layer(SDL_Renderer *r, SDL_Texture *t, SDL_FRect src, SDL_FRect dst, int curved, SDL_BlendMode mode, float a)
{
    static SDL_Vertex v[(MESH_X + 1) * (MESH_Y + 1)];
    static int index[MESH_X * MESH_Y * 6];
    int n = 0;
    int x;
    int y;
    SDL_SetTextureBlendMode(t, mode);
    SDL_SetTextureScaleMode(t, SDL_SCALEMODE_LINEAR);
    if (!curved) {
        SDL_SetTextureAlphaModFloat(t, a);
        SDL_RenderTexture(r, t, &src, &dst);
        SDL_SetTextureAlphaModFloat(t, 1.0f);
        return;
    }
    for (y = 0; y <= MESH_Y; y++) {
        for (x = 0; x <= MESH_X; x++) {
            SDL_Vertex *p = &v[y * (MESH_X + 1) + x];
            float u = (float)x / (float)MESH_X;
            float w = (float)y / (float)MESH_Y;
            float sx = u * 2.0f - 1.0f;
            float sy = w * 2.0f - 1.0f;
            picture_to_screen(&sx, &sy);
            p->position.x = dst.x + (sx + 1.0f) * 0.5f * dst.w;
            p->position.y = dst.y + (sy + 1.0f) * 0.5f * dst.h;
            p->tex_coord.x = (src.x + u * src.w) / (float)t->w;
            p->tex_coord.y = (src.y + w * src.h) / (float)t->h;
            p->color.r = p->color.g = p->color.b = 1.0f;
            p->color.a = a;
            if (x < MESH_X && y < MESH_Y) {
                int at = y * (MESH_X + 1) + x;
                index[n++] = at;
                index[n++] = at + 1;
                index[n++] = at + MESH_X + 1;
                index[n++] = at + 1;
                index[n++] = at + MESH_X + 2;
                index[n++] = at + MESH_X + 1;
            }
        }
    }
    SDL_RenderGeometry(r, t, v, (MESH_X + 1) * (MESH_Y + 1), index, n);
}

static int draw_sharp(SDL_Renderer *r, Slot *s, SDL_Texture *picture, SDL_FRect src, SDL_FRect dst)
{
    int times = SDL_clamp((int)SDL_ceilf(dst.h / src.h - 0.001f), 1, SHARP_MAX);
    SDL_Texture *was = SDL_GetRenderTarget(r);
    int ok;
    if (!target(r, &s->big, (int)src.w * times, (int)src.h * times)) {
        return failed("a texture");
    }
    ok = copy_into(r, s->big, picture, &src, SDL_SCALEMODE_NEAREST);
    SDL_SetRenderTarget(r, was);
    if (!ok) {
        return failed("drawing into a texture");
    }
    SDL_SetTextureBlendMode(s->big, SDL_BLENDMODE_NONE);
    SDL_SetTextureScaleMode(s->big, SDL_SCALEMODE_LINEAR);
    return SDL_RenderTexture(r, s->big, NULL, &dst);
}

int rr_filter_draw(SDL_Renderer *r, int slot, RrFilter filter, SDL_Texture *picture, SDL_FRect src, SDL_FRect dst)
{
    const int curved = filter == RR_FILTER_CRT_CURVED;
    Slot *s = &g_slot[slot];
    const Look *k;
    if (filter <= RR_FILTER_OFF || filter >= RR_FILTER_COUNT || g_failed || src.w < 8.0f || src.h < 8.0f
        || dst.w < 8.0f || dst.h < 8.0f) {
        return 0;
    }
    src.w = SDL_floorf(src.w);
    src.h = SDL_floorf(src.h);
    dst.w = SDL_floorf(dst.w + 0.5f); /* the dark layer must meet the screen's pixels one to one */
    dst.h = SDL_floorf(dst.h + 0.5f);
    dst.x = SDL_floorf(dst.x + 0.5f);
    dst.y = SDL_floorf(dst.y + 0.5f);
    if (filter == RR_FILTER_SHARP) {
        return draw_sharp(r, s, picture, src, dst);
    }
    k = &g_look[filter];
    if (!make_dark(r, s, filter, (int)dst.w, (int)dst.h, TUBE_LINES * src.h / (float)picture->h)) {
        return failed("a texture");
    }
    if (k->glow > 0.0f) {
        SDL_Texture *was = SDL_GetRenderTarget(r);
        int ok = target(r, &s->half, (int)src.w / 2, (int)src.h / 2) && target(r, &s->quarter, (int)src.w / 4, (int)src.h / 4)
              && copy_into(r, s->half, picture, &src, SDL_SCALEMODE_LINEAR)
              && copy_into(r, s->quarter, s->half, NULL, SDL_SCALEMODE_LINEAR);
        SDL_SetRenderTarget(r, was);
        if (!ok) {
            return failed("drawing into a texture");
        }
    }
    layer(r, picture, src, dst, curved, SDL_BLENDMODE_NONE, 1.0f);
    layer(r, picture, src, dst, curved, SDL_BLENDMODE_ADD, k->before);
    SDL_RenderTexture(r, s->dark, NULL, &dst);
    layer(r, picture, src, dst, curved, SDL_BLENDMODE_ADD, k->after);
    SDL_SetTextureBlendMode(picture, SDL_BLENDMODE_NONE);
    if (k->glow > 0.0f) {
        SDL_FRect all = { 0.0f, 0.0f, (float)s->quarter->w, (float)s->quarter->h };
        layer(r, s->quarter, all, dst, curved, SDL_BLENDMODE_ADD, k->glow);
    }
    return 1;
}
#endif
