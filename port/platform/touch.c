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
    float cx, cy, cr; /* pixels, set by rr_touch_layout */
    int fingers;
} Button;

static Button g_buttons[] = {
    { 'A',  "TURN L",   SHAPE_LEFT,  0, 0.17f, 0.20f, 0.135f, 0, 0, 0, 0 },
    { 'D',  "TURN R",   SHAPE_RIGHT, 0, 0.47f, 0.20f, 0.135f, 0, 0, 0, 0 },
    { 'W',  "GAS",      SHAPE_TEXT,  1, 0.18f, 0.20f, 0.145f, 0, 0, 0, 0 },
    { 'S',  "BRAKE",    SHAPE_TEXT,  1, 0.46f, 0.15f, 0.105f, 0, 0, 0, 0 },
    { 0x26, "SWING",    SHAPE_TEXT,  1, 0.13f, 0.47f, 0.095f, 0, 0, 0, 0 },
    { 0x28, "KICK",     SHAPE_TEXT,  1, 0.36f, 0.40f, 0.095f, 0, 0, 0, 0 },
    { 0x20, "BACKHAND", SHAPE_TEXT,  1, 0.13f, 0.69f, 0.095f, 0, 0, 0, 0 },
    { 0xa0, "NITRO",    SHAPE_TEXT,  0, 0.13f, 0.47f, 0.095f, 0, 0, 0, 0 },
    { 'F',  "DISMOUNT", SHAPE_TEXT,  0, 0.11f, 0.90f, 0.070f, 0, 0, 0, 0 },
    { 0x1b, "ESC",      SHAPE_TEXT,  1, 0.09f, 0.91f, 0.060f, 0, 0, 0, 0 },
};
#define BUTTONS ((int)(sizeof(g_buttons) / sizeof(g_buttons[0])))
#define FINGERS 10

static struct {
    int used;
    uint64_t id;
    int button; /* -1: not on a button */
} g_finger[FINGERS];
static int g_w = 1;
static int g_h = 1;

void rr_touch_layout(int w, int h, int left, int right)
{
    int i;
    g_w = w > 0 ? w : 1;
    g_h = h > 0 ? h : 1;
    for (i = 0; i < BUTTONS; i++) {
        Button *b = &g_buttons[i];
        float x = b->x * (float)g_h;
        b->cx = b->side ? (float)(g_w - right) - x : (float)left + x;
        b->cy = (float)g_h * (1.0f - b->y);
        b->cr = b->r * (float)g_h;
    }
}

/* A little larger than drawn, so a thumb near the edge still counts. */
static int button_at(float x, float y)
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
    now = kind == RR_TOUCH_UP ? -1 : button_at(x, y);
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

void rr_touch_draw(SDL_Renderer *r)
{
    const SDL_FColor idle = { 0.10f, 0.10f, 0.14f, 0.45f };
    const SDL_FColor held = { 1.00f, 0.38f, 0.13f, 0.60f };
    const SDL_FColor white = { 1.0f, 1.0f, 1.0f, 0.85f };
    int i;
    SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_BLEND);
    for (i = 0; i < BUTTONS; i++) {
        const Button *b = &g_buttons[i];
        draw_disc(r, b, b->fingers > 0 ? held : idle);
        if (b->shape == SHAPE_TEXT) {
            draw_label(r, b);
        } else {
            draw_arrow(r, b, white);
        }
    }
    SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_NONE);
}
#endif
