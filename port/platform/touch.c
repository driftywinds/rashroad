/* On-screen race controls; see touch.h. Names and keys follow the game's own "Configure Input"
 * screen and its default key table (docs/android/CONTROLS.md). */
#include "touch.h"
#ifndef RR_HLE_NO_SDL
#include <SDL3/SDL.h>
#include <string.h>

typedef enum { SHAPE_TEXT, SHAPE_LEFT, SHAPE_RIGHT } Shape;

typedef struct {
    int vk;
    const char *label;
    Shape shape;
    int side;       /* 0 = x from the left edge, 1 = from the right edge */
    float x, y, r;  /* in window heights; y from the bottom */
    const char *key; /* name in the settings file */
    float cx, cy, cr; /* pixels, set by rr_touch_layout */
    int fingers;
} Button;

/* What the player can change. */
typedef struct {
    int side;
    float x, y;
    float scale;    /* of the default radius */
} Place;

/* Fighting is on the left, so the right thumb can stay on GAS. */
static Button g_buttons[] = {
    { 'A',  "TURN L",   SHAPE_LEFT,  0, 0.17f, 0.20f, 0.135f, "touch_left", 0, 0, 0, 0 },
    { 'D',  "TURN R",   SHAPE_RIGHT, 0, 0.47f, 0.20f, 0.135f, "touch_right", 0, 0, 0, 0 },
    { 'W',  "GAS",      SHAPE_TEXT,  1, 0.18f, 0.20f, 0.145f, "touch_gas", 0, 0, 0, 0 },
    { 'S',  "BRAKE",    SHAPE_TEXT,  1, 0.46f, 0.15f, 0.105f, "touch_brake", 0, 0, 0, 0 },
    { 0x26, "SWING",    SHAPE_TEXT,  0, 0.13f, 0.47f, 0.095f, "touch_swing", 0, 0, 0, 0 },
    { 0x28, "KICK",     SHAPE_TEXT,  0, 0.36f, 0.45f, 0.095f, "touch_kick", 0, 0, 0, 0 },
    { 0x20, "BACKHAND", SHAPE_TEXT,  0, 0.13f, 0.69f, 0.095f, "touch_backhand", 0, 0, 0, 0 },
    { 0xa0, "NITRO",    SHAPE_TEXT,  1, 0.13f, 0.47f, 0.095f, "touch_nitro", 0, 0, 0, 0 },
    { 'F',  "DISMOUNT", SHAPE_TEXT,  0, 0.11f, 0.90f, 0.070f, "touch_dismount", 0, 0, 0, 0 },
    { 0x1b, "ESC",      SHAPE_TEXT,  1, 0.09f, 0.91f, 0.060f, "touch_esc", 0, 0, 0, 0 },
};
#define BUTTONS ((int)(sizeof(g_buttons) / sizeof(g_buttons[0])))
#define FINGERS 10
#define SCALE_MIN 0.5f
#define SCALE_MAX 2.0f

static Place g_place[BUTTONS];
static Place g_before[BUTTONS]; /* as they were when editing began */
static int g_placed;

static struct {
    int used;
    uint64_t id;
    int button; /* -1: not on a button */
} g_finger[FINGERS];
static int g_w = 1;
static int g_h = 1;
static int g_left;
static int g_right;

static float limit(float v, float lo, float hi)
{
    return v < lo ? lo : v > hi ? hi : v;
}

void rr_touch_reset(void)
{
    int i;
    for (i = 0; i < BUTTONS; i++) {
        g_place[i].side = g_buttons[i].side;
        g_place[i].x = g_buttons[i].x;
        g_place[i].y = g_buttons[i].y;
        g_place[i].scale = 1.0f;
    }
    g_placed = 1;
}

/* Pixels from the stored places. A button is always completely on the screen. */
static void apply(void)
{
    int i;
    if (!g_placed) {
        rr_touch_reset();
    }
    for (i = 0; i < BUTTONS; i++) {
        Button *b = &g_buttons[i];
        const Place *p = &g_place[i];
        float x = p->x * (float)g_h;
        b->cr = b->r * p->scale * (float)g_h;
        b->cx = limit(p->side ? (float)(g_w - g_right) - x : (float)g_left + x,
                      (float)g_left + b->cr, (float)(g_w - g_right) - b->cr);
        b->cy = limit((float)g_h * (1.0f - p->y), b->cr, (float)g_h - b->cr);
    }
}

void rr_touch_layout(int w, int h, int left, int right)
{
    g_w = w > 0 ? w : 1;
    g_h = h > 0 ? h : 1;
    g_left = left;
    g_right = right;
    apply();
}

/* ---- the player's own layout ---- */
void rr_touch_edit_begin(void)
{
    memcpy(g_before, g_place, sizeof g_before);
}

void rr_touch_edit_cancel(void)
{
    memcpy(g_place, g_before, sizeof g_place);
    apply();
}

const char *rr_touch_name(int i)
{
    return g_buttons[i].label;
}

void rr_touch_center(int i, float *x, float *y)
{
    *x = g_buttons[i].cx;
    *y = g_buttons[i].cy;
}

/* Measured from the nearer side, so a layout also fits a screen of another width. */
void rr_touch_move(int i, float x, float y)
{
    Place *p = &g_place[i];
    float r = g_buttons[i].cr;
    x = limit(x, (float)g_left + r, (float)(g_w - g_right) - r);
    y = limit(y, r, (float)g_h - r);
    p->side = x - (float)g_left > (float)(g_w - g_right) - x;
    p->x = (p->side ? (float)(g_w - g_right) - x : x - (float)g_left) / (float)g_h;
    p->y = 1.0f - y / (float)g_h;
    apply();
}

int rr_touch_size(int i)
{
    float sum = 0.0f;
    int k;
    if (i >= 0) {
        return (int)(g_place[i].scale * 100.0f + 0.5f);
    }
    for (k = 0; k < BUTTONS; k++) {
        sum += g_place[k].scale;
    }
    return (int)(sum / (float)BUTTONS * 100.0f + 0.5f);
}

void rr_touch_resize(int i, int percent)
{
    int k;
    for (k = 0; k < BUTTONS; k++) {
        if (i < 0 || i == k) {
            g_place[k].scale = limit((float)percent / 100.0f, SCALE_MIN, SCALE_MAX);
        }
    }
    apply();
}

void rr_touch_write(FILE *f)
{
    int i;
    for (i = 0; g_placed && i < BUTTONS; i++) {
        const Place *p = &g_place[i];
        if (p->side != g_buttons[i].side || p->x != g_buttons[i].x || p->y != g_buttons[i].y || p->scale != 1.0f) {
            fprintf(f, "%s=%d %.4f %.4f %.2f\n", g_buttons[i].key, p->side, (double)p->x, (double)p->y,
                    (double)p->scale);
        }
    }
}

void rr_touch_read(const char *key, const char *value)
{
    Place p;
    int i;
    if (!g_placed) {
        rr_touch_reset();
    }
    for (i = 0; i < BUTTONS; i++) {
        if (strcmp(key, g_buttons[i].key) == 0
            && sscanf(value, "%d %f %f %f", &p.side, &p.x, &p.y, &p.scale) == 4
            && p.x >= 0.0f && p.x <= 4.0f && p.y >= 0.0f && p.y <= 1.0f
            && p.scale >= SCALE_MIN && p.scale <= SCALE_MAX) {
            p.side = p.side != 0;
            g_place[i] = p;
        }
    }
}

/* A little larger than drawn, so a thumb near the edge still counts. */
int rr_touch_at(float x, float y)
{
    float best = 1.25f * 1.25f;
    int found = -1;
    int i;
    for (i = 0; i < BUTTONS; i++) {
        const Button *b = &g_buttons[i];
        float dx = (x * (float)g_w - b->cx) / b->cr;
        float dy = (y * (float)g_h - b->cy) / b->cr;
        float d = dx * dx + dy * dy;
        if (d < best) {
            best = d;
            found = i;
        }
    }
    return found;
}

static void press(int button, int down, RrTouchKeyFn key)
{
    Button *b;
    if (button < 0) {
        return;
    }
    b = &g_buttons[button];
    b->fingers += down ? 1 : -1;
    if (b->fingers == (down ? 1 : 0)) {
        key(b->vk, down);
    }
}

void rr_touch_event(RrTouchKind kind, uint64_t finger, float x, float y, RrTouchKeyFn key)
{
    int slot = -1;
    int i;
    int now;
    for (i = 0; i < FINGERS; i++) {
        if (g_finger[i].used && g_finger[i].id == finger) {
            slot = i;
            break;
        }
        if (!g_finger[i].used && slot < 0 && kind == RR_TOUCH_DOWN) {
            slot = i;
        }
    }
    if (slot < 0) {
        return;
    }
    if (!g_finger[slot].used) {
        g_finger[slot].used = 1;
        g_finger[slot].id = finger;
        g_finger[slot].button = -1;
    }
    now = kind == RR_TOUCH_UP ? -1 : rr_touch_at(x, y);
    if (now != g_finger[slot].button) { /* sliding from one button to another works */
        press(g_finger[slot].button, 0, key);
        press(now, 1, key);
        g_finger[slot].button = now;
    }
    if (kind == RR_TOUCH_UP) {
        g_finger[slot].used = 0;
    }
}

void rr_touch_release(RrTouchKeyFn key)
{
    int i;
    for (i = 0; i < FINGERS; i++) {
        if (g_finger[i].used) {
            press(g_finger[i].button, 0, key);
            g_finger[i].used = 0;
        }
    }
}

#define SEGMENTS 32

static void draw_disc(SDL_Renderer *r, const Button *b, SDL_FColor col)
{
    SDL_Vertex v[SEGMENTS * 3];
    int i;
    memset(v, 0, sizeof(v));
    for (i = 0; i < SEGMENTS; i++) {
        float a0 = (float)i * 2.0f * SDL_PI_F / (float)SEGMENTS;
        float a1 = (float)(i + 1) * 2.0f * SDL_PI_F / (float)SEGMENTS;
        SDL_Vertex *t = &v[i * 3];
        t[0].position.x = b->cx;
        t[0].position.y = b->cy;
        t[1].position.x = b->cx + SDL_cosf(a0) * b->cr;
        t[1].position.y = b->cy + SDL_sinf(a0) * b->cr;
        t[2].position.x = b->cx + SDL_cosf(a1) * b->cr;
        t[2].position.y = b->cy + SDL_sinf(a1) * b->cr;
        t[0].color = t[1].color = t[2].color = col;
    }
    SDL_RenderGeometry(r, NULL, v, SEGMENTS * 3, NULL, 0);
}

static void draw_arrow(SDL_Renderer *r, const Button *b, SDL_FColor col)
{
    SDL_Vertex v[3];
    float d = b->shape == SHAPE_LEFT ? -1.0f : 1.0f;
    memset(v, 0, sizeof(v));
    v[0].position.x = b->cx + d * b->cr * 0.55f;
    v[0].position.y = b->cy;
    v[1].position.x = b->cx - d * b->cr * 0.35f;
    v[1].position.y = b->cy - b->cr * 0.5f;
    v[2].position.x = v[1].position.x;
    v[2].position.y = b->cy + b->cr * 0.5f;
    v[0].color = v[1].color = v[2].color = col;
    SDL_RenderGeometry(r, NULL, v, 3, NULL, 0);
}

static void draw_label(SDL_Renderer *r, const Button *b)
{
    float chars = (float)strlen(b->label) * (float)SDL_DEBUG_TEXT_FONT_CHARACTER_SIZE;
    float scale = b->cr * 1.6f / chars;
    float max = b->cr * 0.5f / (float)SDL_DEBUG_TEXT_FONT_CHARACTER_SIZE;
    if (scale > max) {
        scale = max;
    }
    SDL_SetRenderScale(r, scale, scale);
    SDL_SetRenderDrawColor(r, 255, 255, 255, 220);
    SDL_RenderDebugText(r, b->cx / scale - chars * 0.5f,
                        b->cy / scale - (float)SDL_DEBUG_TEXT_FONT_CHARACTER_SIZE * 0.5f, b->label);
    SDL_SetRenderScale(r, 1.0f, 1.0f);
}

void rr_touch_draw(SDL_Renderer *r, int marked)
{
    const SDL_FColor idle = { 0.10f, 0.10f, 0.14f, 0.45f };
    const SDL_FColor held = { 1.00f, 0.38f, 0.13f, 0.60f };
    const SDL_FColor white = { 1.0f, 1.0f, 1.0f, 0.85f };
    int i;
    SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_BLEND);
    for (i = 0; i < BUTTONS; i++) {
        const Button *b = &g_buttons[i];
        draw_disc(r, b, b->fingers > 0 || i == marked ? held : idle);
        if (b->shape == SHAPE_TEXT) {
            draw_label(r, b);
        } else {
            draw_arrow(r, b, white);
        }
    }
    SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_NONE);
}
#endif
