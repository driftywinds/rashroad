/* The port's options button and panel; see options.h. */
#include "options.h"
#ifndef RR_HLE_NO_SDL
#include <SDL3/SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../hle/hle.h"
#include "../hle/api.h"
#include "../hle/audio_mix.h"
#include "../third_party/stb/stb_truetype.h"

extern const unsigned char gdi_font_roboto_condensed_bold[];

typedef enum { KIND_TOGGLE, KIND_PAGE, KIND_SLIDER } Kind;
enum { PAGE_MAIN, PAGE_VOLUME };

typedef struct {
    const char *key;   /* name in the settings file, NULL = nothing to store */
    const char *label;
    const char *hint;
    int page;          /* where the row is */
    Kind kind;
    int value;         /* the default until the file is read; toggle 0/1, slider 0..100, or the page to open */
} Row;

static Row g_rows[RR_OPT_COUNT] = {
    { "widescreen", "Widescreen", "Stretch the picture to fill the whole screen", PAGE_MAIN, KIND_TOGGLE, 0 },
    { NULL, "Volume", "Master, music and game sounds", PAGE_MAIN, KIND_PAGE, PAGE_VOLUME },
    { "volume_master", "Master", "", PAGE_VOLUME, KIND_SLIDER, 100 },
    { "volume_music", "Music", "", PAGE_VOLUME, KIND_SLIDER, 100 },
    { "volume_sounds", "Game sounds", "", PAGE_VOLUME, KIND_SLIDER, 100 },
};

#define SETTINGS_FILE "port_options.txt"
/* The button starts left of the picture on a phone, beside DISMOUNT. In window heights. */
#define BUTTON_X 0.30f
#define BUTTON_Y 0.09f
#define BUTTON_R 0.055f
#define DRAG_START 0.03f

enum { HIT_NONE = -1, HIT_OUTSIDE = -2, HIT_PANEL = -3, HIT_DONE = -4, HIT_BACK = -5 }; /* 0.. = row */

typedef struct { float x, y, w, h; } Box;

static int g_loaded;
static int g_moved;            /* the player has placed the button */
static float g_px, g_py;       /* its centre, 0..1 of the window */
static int g_w, g_h, g_left, g_right;
static float g_alpha;
static int g_open;
static int g_page;
static int g_dirty;
static int g_held;             /* a pointer is pressed on the button or panel */
static uint64_t g_held_id;
static int g_held_hit;
static int g_dragging;
static float g_down_x, g_down_y;

static SDL_Texture *g_atlas;
static int g_atlas_px;
static stbtt_bakedchar g_glyphs[95];
#define ATLAS 512

/* ---- settings file ---- */
static void apply_volume(void)
{
    rr_audio_set_volumes(g_rows[RR_OPT_MASTER].value, g_rows[RR_OPT_MUSIC].value, g_rows[RR_OPT_SOUNDS].value);
}

static void load(void)
{
    char path[1024];
    char line[128];
    FILE *f;
    if (g_loaded) {
        return;
    }
    g_loaded = 1;
    if (!hle_path_private(SETTINGS_FILE, path, sizeof path) || (f = fopen(path, "r")) == NULL) {
        return;
    }
    while (fgets(line, sizeof line, f)) {
        char *eq = strchr(line, '=');
        int i;
        float x;
        float y;
        if (!eq) {
            continue;
        }
        *eq++ = 0;
        if (strcmp(line, "button") == 0 && sscanf(eq, "%f %f", &x, &y) == 2
            && x >= 0.0f && x <= 1.0f && y >= 0.0f && y <= 1.0f) {
            g_moved = 1;
            g_px = x;
            g_py = y;
        }
        for (i = 0; i < RR_OPT_COUNT; i++) {
            if (g_rows[i].key && strcmp(line, g_rows[i].key) == 0) {
                int max = g_rows[i].kind == KIND_SLIDER ? 100 : 1;
                int v = atoi(eq);
                g_rows[i].value = v < 0 ? 0 : v > max ? max : v;
            }
        }
    }
    fclose(f);
    apply_volume();
}

static void save(void)
{
    char path[1024];
    FILE *f;
    int i;
    if (!hle_path_private(SETTINGS_FILE, path, sizeof path) || (f = fopen(path, "w")) == NULL) {
        hle_log("options: cannot write %s", SETTINGS_FILE);
        return;
    }
    for (i = 0; i < RR_OPT_COUNT; i++) {
        if (g_rows[i].key) {
            fprintf(f, "%s=%d\n", g_rows[i].key, g_rows[i].value);
        }
    }
    if (g_moved) {
        fprintf(f, "button=%.4f %.4f\n", (double)g_px, (double)g_py);
    }
    fclose(f);
}

int rr_options_get(RrOption option)
{
    load();
    return g_rows[option].value;
}

/* ---- places ---- */
void rr_options_layout(int w, int h, int left, int right, float alpha)
{
    load();
    g_w = w;
    g_h = h;
    g_left = left;
    g_right = right;
    g_alpha = alpha;
}

static void button_place(float *x, float *y, float *r)
{
    float h = (float)g_h;
    float lo;
    float hi;
    *r = BUTTON_R * h;
    *x = g_moved ? g_px * (float)g_w : (float)g_left + BUTTON_X * h;
    *y = g_moved ? g_py * h : BUTTON_Y * h;
    lo = (float)g_left + *r;
    hi = (float)(g_w - g_right) - *r;
    *x = *x > hi ? hi : *x;
    *x = *x < lo ? lo : *x;
    *y = *y > h - *r ? h - *r : *y;
    *y = *y < *r ? *r : *y;
}

/* All panel sizes follow the unit, so it fits both a phone and a narrow window. */
static float unit(void)
{
    float u = (float)g_h / 100.0f;
    float by_width = (float)(g_w - g_left - g_right) / 104.0f;
    return u < by_width ? u : by_width;
}

/* Which place row i has on its page; for RR_OPT_COUNT, how many rows the open page has. */
static int row_place(int i)
{
    int page = i < RR_OPT_COUNT ? g_rows[i].page : g_page;
    int n = 0;
    int k;
    for (k = 0; k < i; k++) {
        n += g_rows[k].page == page;
    }
    return n;
}

static Box panel_box(void)
{
    float u = unit();
    Box b;
    b.w = 96.0f * u;
    b.h = (34.0f + 18.0f * (float)row_place(RR_OPT_COUNT)) * u;
    b.x = (float)g_left + ((float)(g_w - g_left - g_right) - b.w) * 0.5f;
    b.y = ((float)g_h - b.h) * 0.5f;
    return b;
}

static Box row_box(int i)
{
    float u = unit();
    Box p = panel_box();
    Box b;
    b.x = p.x + 4.0f * u;
    b.y = p.y + (15.0f + 18.0f * (float)row_place(i)) * u;
    b.w = p.w - 8.0f * u;
    b.h = 16.0f * u;
    return b;
}

static Box done_box(void)
{
    float u = unit();
    Box p = panel_box();
    Box b;
    b.w = 26.0f * u;
    b.h = 11.0f * u;
    b.x = p.x + p.w - b.w - 4.0f * u;
    b.y = p.y + p.h - b.h - 4.0f * u;
    return b;
}

static Box back_box(void)
{
    Box b = done_box();
    b.x = panel_box().x + 4.0f * unit();
    return b;
}

static Box track_box(int i)
{
    float u = unit();
    Box b = row_box(i);
    b.x += 5.0f * u;
    b.w -= 10.0f * u;
    b.y += 10.3f * u;
    b.h = 1.6f * u;
    return b;
}

static int in_box(Box b, float x, float y)
{
    return x >= b.x && x < b.x + b.w && y >= b.y && y < b.y + b.h;
}

static int panel_hit(float x, float y)
{
    int i;
    if (!in_box(panel_box(), x, y)) {
        return HIT_OUTSIDE;
    }
    if (in_box(done_box(), x, y)) {
        return HIT_DONE;
    }
    if (g_page != PAGE_MAIN && in_box(back_box(), x, y)) {
        return HIT_BACK;
    }
    for (i = 0; i < RR_OPT_COUNT; i++) {
        if (g_rows[i].page == g_page && in_box(row_box(i), x, y)) {
            return i;
        }
    }
    return HIT_PANEL;
}

/* ---- input ---- */
int rr_options_hit(float x, float y)
{
    float bx;
    float by;
    float r;
    float dx;
    float dy;
    if (g_open) {
        return 1;
    }
    if (g_alpha <= 0.0f || g_w <= 0) {
        return 0;
    }
    button_place(&bx, &by, &r);
    dx = x * (float)g_w - bx;
    dy = y * (float)g_h - by;
    return dx * dx + dy * dy <= r * r * 1.3f; /* a little larger than drawn */
}

int rr_options_is_open(void)
{
    return g_open;
}

void rr_options_close(void)
{
    g_open = 0;
    g_page = PAGE_MAIN;
    g_held = 0;
    g_dirty = 1;
}

void rr_options_back(void)
{
    if (g_page == PAGE_MAIN) {
        rr_options_close();
    } else {
        g_page = PAGE_MAIN;
        g_held = 0;
        g_dirty = 1;
    }
}

static void slide(int i, float px)
{
    Box t = track_box(i);
    float v = (px - t.x) / t.w * 100.0f;
    g_rows[i].value = v < 0.0f ? 0 : v > 100.0f ? 100 : (int)(v + 0.5f);
    apply_volume();
    g_dirty = 1;
}

int rr_options_take_dirty(void)
{
    int d = g_dirty;
    g_dirty = 0;
    return d;
}

int rr_options_pointer(RrTouchKind kind, uint64_t id, float x, float y)
{
    float px = x * (float)g_w;
    float py = y * (float)g_h;
    if (kind == RR_TOUCH_DOWN) {
        if (!rr_options_hit(x, y)) {
            return 0;
        }
        if (!g_held) {
            g_held = 1;
            g_held_id = id;
            g_held_hit = g_open ? panel_hit(px, py) : HIT_NONE;
            g_dragging = 0;
            g_down_x = px;
            g_down_y = py;
            g_dirty = 1;
            if (g_held_hit >= 0 && g_rows[g_held_hit].kind == KIND_SLIDER) {
                slide(g_held_hit, px);
            }
        }
        return 1;
    }
    if (!g_held || g_held_id != id) {
        return g_open;
    }
    if (g_open && g_held_hit >= 0 && g_rows[g_held_hit].kind == KIND_SLIDER) {
        slide(g_held_hit, px); /* the finger may leave the row */
        if (kind == RR_TOUCH_UP) {
            g_held = 0;
            save();
        }
        return 1;
    }
    if (!g_open) {
        float dx = px - g_down_x;
        float dy = py - g_down_y;
        float far = DRAG_START * (float)g_h;
        if (dx * dx + dy * dy > far * far) {
            g_dragging = 1;
        }
        if (g_dragging) {
            float r;
            g_moved = 1;
            g_px = x;
            g_py = y;
            button_place(&px, &py, &r); /* keep it on the screen */
            g_px = px / (float)g_w;
            g_py = py / (float)g_h;
            g_dirty = 1;
        }
    }
    if (kind == RR_TOUCH_UP) {
        g_held = 0;
        g_dirty = 1;
        if (g_dragging) {
            g_dragging = 0;
            save();
        } else if (!g_open) {
            g_open = 1;
            g_page = PAGE_MAIN;
        } else if (panel_hit(px, py) == g_held_hit) {
            if (g_held_hit >= 0 && g_rows[g_held_hit].kind == KIND_PAGE) {
                g_page = g_rows[g_held_hit].value;
            } else if (g_held_hit >= 0) {
                g_rows[g_held_hit].value = !g_rows[g_held_hit].value;
                save();
            } else if (g_held_hit == HIT_BACK) {
                rr_options_back();
            } else if (g_held_hit == HIT_DONE || g_held_hit == HIT_OUTSIDE) {
                rr_options_close();
            }
        }
    }
    return 1;
}

/* ---- drawing ---- */
#define CORNER 8

static SDL_FColor rgba(float r, float g, float b, float a)
{
    SDL_FColor c = { r, g, b, a };
    return c;
}

/* A box with round corners; a radius of half the size makes a disc or a pill. */
static void fill_round(SDL_Renderer *r, Box b, float rad, SDL_FColor col)
{
    SDL_Vertex v[4 * (CORNER + 1) + 1];
    int idx[4 * (CORNER + 1) * 3];
    const int n = 4 * (CORNER + 1);
    int i;
    int c;
    memset(v, 0, sizeof v);
    v[n].position.x = b.x + b.w * 0.5f;
    v[n].position.y = b.y + b.h * 0.5f;
    v[n].color = col;
    for (c = 0; c < 4; c++) { /* bottom right, bottom left, top left, top right */
        float cx = (c == 0 || c == 3) ? b.x + b.w - rad : b.x + rad;
        float cy = c < 2 ? b.y + b.h - rad : b.y + rad;
        for (i = 0; i <= CORNER; i++) {
            float a = ((float)c + (float)i / (float)CORNER) * SDL_PI_F * 0.5f;
            SDL_Vertex *p = &v[c * (CORNER + 1) + i];
            p->position.x = cx + SDL_cosf(a) * rad;
            p->position.y = cy + SDL_sinf(a) * rad;
            p->color = col;
        }
    }
    for (i = 0; i < n; i++) {
        idx[i * 3] = n;
        idx[i * 3 + 1] = i;
        idx[i * 3 + 2] = (i + 1) % n;
    }
    SDL_RenderGeometry(r, NULL, v, n + 1, idx, n * 3);
}

static int ensure_font(SDL_Renderer *r, int px)
{
    unsigned char *mask;
    uint32_t *pix;
    int i;
    if (g_atlas && g_atlas_px == px) {
        return 1;
    }
    if (g_atlas) {
        SDL_DestroyTexture(g_atlas);
        g_atlas = NULL;
    }
    mask = (unsigned char *)calloc(1, ATLAS * ATLAS);
    pix = (uint32_t *)malloc(ATLAS * ATLAS * 4);
    if (mask && pix) {
        stbtt_BakeFontBitmap(gdi_font_roboto_condensed_bold, 0, (float)px, mask, ATLAS, ATLAS, 32, 95, g_glyphs);
        for (i = 0; i < ATLAS * ATLAS; i++) {
            pix[i] = 0x00ffffffu | (uint32_t)mask[i] << 24;
        }
        g_atlas = SDL_CreateTexture(r, SDL_PIXELFORMAT_ARGB8888, SDL_TEXTUREACCESS_STATIC, ATLAS, ATLAS);
        if (g_atlas) {
            SDL_UpdateTexture(g_atlas, NULL, pix, ATLAS * 4);
            SDL_SetTextureBlendMode(g_atlas, SDL_BLENDMODE_BLEND);
            SDL_SetTextureScaleMode(g_atlas, SDL_SCALEMODE_LINEAR);
            g_atlas_px = px;
        }
    }
    free(mask);
    free(pix);
    return g_atlas != NULL;
}

static float text_width(const char *s, float scale)
{
    float w = 0.0f;
    for (; *s; s++) {
        w += g_glyphs[*s - 32].xadvance * scale;
    }
    return w;
}

/* mid: the height of the middle of the capital letters. */
static void draw_text(SDL_Renderer *r, const char *s, float x, float mid, float size, SDL_FColor col)
{
    float scale = size / (float)g_atlas_px;
    float base = mid + size * 0.30f;
    SDL_SetTextureColorModFloat(g_atlas, col.r, col.g, col.b);
    SDL_SetTextureAlphaModFloat(g_atlas, col.a);
    for (; *s; s++) {
        const stbtt_bakedchar *g = &g_glyphs[*s - 32];
        SDL_FRect src = { (float)g->x0, (float)g->y0, (float)(g->x1 - g->x0), (float)(g->y1 - g->y0) };
        SDL_FRect dst = { x + g->xoff * scale, base + g->yoff * scale, src.w * scale, src.h * scale };
        SDL_RenderTexture(r, g_atlas, &src, &dst);
        x += g->xadvance * scale;
    }
}

static void draw_button(SDL_Renderer *r)
{
    float x;
    float y;
    float rad;
    float a = g_held ? 1.0f : g_alpha;
    Box b;
    int i;
    button_place(&x, &y, &rad);
    b.x = x - rad;
    b.y = y - rad;
    b.w = b.h = rad * 2.0f;
    fill_round(r, b, rad, g_held ? rgba(1.0f, 0.38f, 0.13f, 0.75f) : rgba(0.10f, 0.10f, 0.14f, 0.65f * a));
    for (i = 0; i < 3; i++) { /* three sliders */
        static const float knob[3] = { 0.22f, -0.22f, 0.10f };
        float ly = y + ((float)i - 1.0f) * rad * 0.42f;
        float t = rad * 0.10f;
        Box line = { x - rad * 0.52f, ly - t * 0.5f, rad * 1.04f, t };
        Box dot = { x + knob[i] * rad - rad * 0.13f, ly - rad * 0.13f, rad * 0.26f, rad * 0.26f };
        fill_round(r, line, t * 0.5f, rgba(1, 1, 1, 0.95f * a));
        fill_round(r, dot, rad * 0.13f, rgba(1, 1, 1, 0.95f * a));
    }
}

static const SDL_FColor orange = { 1.0f, 0.38f, 0.13f, 1.0f };
static const SDL_FColor white = { 0.95f, 0.95f, 0.95f, 1.0f };
static const SDL_FColor dim = { 0.68f, 0.68f, 0.72f, 1.0f };
static const SDL_FColor off = { 0.35f, 0.35f, 0.40f, 1.0f };

static void draw_row(SDL_Renderer *r, int i)
{
    const Row *row = &g_rows[i];
    float u = unit();
    Box b = row_box(i);
    int held = g_held && g_held_hit == i;
    fill_round(r, b, 2.0f * u, held ? rgba(0.22f, 0.22f, 0.28f, 1.0f) : rgba(0.15f, 0.15f, 0.19f, 1.0f));
    draw_text(r, row->label, b.x + 3.0f * u, b.y + 5.2f * u, 6.0f * u, white);
    draw_text(r, row->hint, b.x + 3.0f * u, b.y + 11.4f * u, 4.2f * u, dim);
    if (row->kind == KIND_TOGGLE) {
        Box pill = { b.x + b.w - 17.0f * u, b.y + 4.5f * u, 14.0f * u, 7.0f * u };
        Box knob = { row->value ? pill.x + 7.7f * u : pill.x + 0.7f * u, pill.y + 0.7f * u, 5.6f * u, 5.6f * u };
        fill_round(r, pill, 3.5f * u, row->value ? orange : off);
        fill_round(r, knob, 2.8f * u, white);
    } else if (row->kind == KIND_PAGE) {
        draw_text(r, ">", b.x + b.w - 7.5f * u, b.y + b.h * 0.5f, 8.0f * u, white);
    } else {
        Box t = track_box(i);
        Box full = t;
        Box knob = { t.x + t.w * (float)row->value / 100.0f - 2.6f * u, t.y + t.h * 0.5f - 2.6f * u, 5.2f * u, 5.2f * u };
        char percent[8];
        full.w = t.w * (float)row->value / 100.0f;
        fill_round(r, t, t.h * 0.5f, off);
        if (full.w > full.h) {
            fill_round(r, full, full.h * 0.5f, orange);
        }
        fill_round(r, knob, 2.6f * u, white);
        snprintf(percent, sizeof percent, "%d%%", row->value);
        draw_text(r, percent, b.x + b.w - 3.0f * u - text_width(percent, 5.0f * u / (float)g_atlas_px),
                  b.y + 5.2f * u, 5.0f * u, dim);
    }
}

static void draw_push(SDL_Renderer *r, Box b, const char *label, int hit)
{
    float u = unit();
    fill_round(r, b, 2.0f * u, g_held && g_held_hit == hit ? orange : rgba(0.25f, 0.25f, 0.31f, 1.0f));
    draw_text(r, label, b.x + (b.w - text_width(label, 5.5f * u / (float)g_atlas_px)) * 0.5f,
              b.y + b.h * 0.5f, 5.5f * u, white);
}

static void draw_panel(SDL_Renderer *r)
{
    float u = unit();
    Box p = panel_box();
    Box edge = { p.x - 0.4f * u, p.y - 0.4f * u, p.w + 0.8f * u, p.h + 0.8f * u };
    SDL_FRect all = { 0, 0, (float)g_w, (float)g_h };
    int i;
    SDL_SetRenderDrawColor(r, 0, 0, 0, 150);
    SDL_RenderFillRect(r, &all);
    fill_round(r, edge, 3.4f * u, orange);
    fill_round(r, p, 3.0f * u, rgba(0.09f, 0.09f, 0.12f, 1.0f));
    if (!ensure_font(r, (int)SDL_clamp(7.0f * u, 12.0f, 72.0f))) {
        return;
    }
    draw_text(r, g_page == PAGE_VOLUME ? "VOLUME" : "OPTIONS", p.x + 6.0f * u, p.y + 8.0f * u, 7.0f * u, orange);
    for (i = 0; i < RR_OPT_COUNT; i++) {
        if (g_rows[i].page == g_page) {
            draw_row(r, i);
        }
    }
    draw_push(r, done_box(), "DONE", HIT_DONE);
    if (g_page != PAGE_MAIN) {
        draw_push(r, back_box(), "BACK", HIT_BACK);
    }
}

void rr_options_draw(SDL_Renderer *r)
{
    if (g_w <= 0 || (!g_open && g_alpha <= 0.0f)) {
        return;
    }
    SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_BLEND);
    if (g_open) {
        draw_panel(r);
    } else {
        draw_button(r);
    }
    SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_NONE);
}

void rr_options_forget_renderer(void)
{
    if (g_atlas) {
        SDL_DestroyTexture(g_atlas);
        g_atlas = NULL;
    }
}
#endif
