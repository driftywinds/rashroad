/* SDL3 gamepad backend for XInput-shaped state (owner audio2). The game asks only for XInput user 0,
 * and Android also lists remotes, sensors and virtual devices as gamepads. So user 0 is everything
 * connected taken together, and users 1..3 do not exist; the backend never exposes SDL handles.
 * Gamepad add/remove events are observed without consuming them (on Android from another thread,
 * hence SDL_LockJoysticks), and state is refreshed by SDL_UpdateGamepads().
 * Rumble: XInput wLeftMotorSpeed is SDL's low-frequency motor, wRightMotorSpeed the
 * high-frequency motor. No physical device or rumble was exercised on this machine. */
#include "gamepad.h"
#include "options.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifndef RR_NO_SDL
#include <SDL3/SDL.h>

#define MAX_PADS 8u
/* The game stops its rumble itself; this ends one it could not stop, e.g. in the background. */
#define RUMBLE_MS 2000u

static SDL_JoystickID g_id[MAX_PADS];
static SDL_Gamepad *g_pad[MAX_PADS];
static unsigned g_used; /* the one used last: it rumbles */
static uint32_t g_packet;
static int g_initialized;
static int g_watching;
static char g_error[256];

/* ---- the port's options panel (platform/options.c) ---- */
/* The panel's buttons (D-pad, A, B, LB, RB) are handled in platform/video_sdl3.c's SDL event loop, where the pad's
 * events already arrive; there is no event watch here (on Android it runs on another thread). While the panel is open
 * the game's gamepad state is empty, and it stays empty after the panel closes until every button is up once, so
 * that the B which closed the panel does not also kick in the race. The panel has no pad opener. */
static int g_panel_took_pad; /* the panel has the pad: report nothing until all is released */

/* Called when the panel opens (panel_opened in platform/video_sdl3.c), whether or not the game polls the pad then:
 * in a single-player race the game is held while the panel is open. */
void rr_gamepad_panel_took(void)
{
    g_panel_took_pad = 1;
}
static void gamepad_set_error(const char *prefix)
{
    snprintf(g_error, sizeof(g_error), "%s: %s", prefix, SDL_GetError());
}

static unsigned gamepad_find_id(SDL_JoystickID id)
{
    unsigned i;
    for (i = 0; i < MAX_PADS; i++) {
        if (g_pad[i] && g_id[i] == id) {
            return i;
        }
    }
    return MAX_PADS;
}

static void gamepad_attach(SDL_JoystickID id)
{
    unsigned i;
    SDL_LockJoysticks();
    for (i = 0; i < MAX_PADS && g_pad[i]; i++) {
    }
    if (i < MAX_PADS && gamepad_find_id(id) == MAX_PADS) {
        g_pad[i] = SDL_OpenGamepad(id);
        g_id[i] = id;
        if (g_pad[i]) {
            fprintf(stderr, "[rr-gamepad] connected: %s (%04x:%04x)\n", SDL_GetGamepadName(g_pad[i]),
                    (unsigned)SDL_GetGamepadVendor(g_pad[i]), (unsigned)SDL_GetGamepadProduct(g_pad[i]));
        } else {
            gamepad_set_error("SDL_OpenGamepad");
            fprintf(stderr, "[rr-gamepad] %s\n", g_error);
        }
    }
    SDL_UnlockJoysticks();
}

static void gamepad_detach(SDL_JoystickID id)
{
    unsigned i;
    SDL_LockJoysticks();
    i = gamepad_find_id(id);
    if (i < MAX_PADS) {
        fprintf(stderr, "[rr-gamepad] disconnected: %s\n", SDL_GetGamepadName(g_pad[i]));
        SDL_CloseGamepad(g_pad[i]);
        g_pad[i] = NULL;
        g_id[i] = 0;
    }
    SDL_UnlockJoysticks();
}

static bool SDLCALL gamepad_event_watch(void *user, SDL_Event *event)
{
    (void)user;
    if (event->type == SDL_EVENT_GAMEPAD_ADDED) {
        gamepad_attach(event->gdevice.which);
    } else if (event->type == SDL_EVENT_GAMEPAD_REMOVED) {
        gamepad_detach(event->gdevice.which);
    }
    return true;
}

static int gamepad_init(void)
{
    SDL_JoystickID *ids;
    int n = 0;
    int i;
    if (g_initialized) {
        return 1;
    }
    {
        /* Automated runs leave the user's controller alone (input and rumble). */
        const char *headless = getenv("RR_VIDEO_HEADLESS");
        if (headless && *headless && *headless != '0' && !getenv("RR_GAMEPAD")) {
            snprintf(g_error, sizeof(g_error), "gamepads are ignored in headless runs");
            return 0;
        }
    }
    if (!SDL_InitSubSystem(SDL_INIT_GAMEPAD)) {
        gamepad_set_error("SDL_InitSubSystem(SDL_INIT_GAMEPAD)");
        return 0;
    }
    if (!g_watching) {
        if (!SDL_AddEventWatch(gamepad_event_watch, NULL)) {
            gamepad_set_error("SDL_AddEventWatch");
            return 0;
        }
        g_watching = 1;
    }
    ids = SDL_GetGamepads(&n);
    if (ids) {
        for (i = 0; i < n; i++) {
            gamepad_attach(ids[i]);
        }
        SDL_free(ids);
    }
    g_initialized = 1;
    return 1;
}

void rr_gamepad_pump(void)
{
    if (g_initialized) {
        SDL_UpdateGamepads();
    }
}

/* Presence uses SDL events; call from the platform pump, never from the audio render. */

static int16_t gamepad_axis(SDL_Gamepad *p, SDL_GamepadAxis a)
{
    int v = SDL_GetGamepadAxis(p, a);
    if (v > 32767) {
        v = 32767;
    }
    if (v < -32768) {
        v = -32768;
    }
    return (int16_t)v;
}

/* Up is negative for SDL and positive for XInput. */
static int16_t gamepad_up(SDL_Gamepad *p, SDL_GamepadAxis a)
{
    int v = -(int)gamepad_axis(p, a);
    return (int16_t)(v > 32767 ? 32767 : v);
}

/* The stick or trigger pushed further wins. */
static int16_t further(int16_t a, int16_t b)
{
    return abs((int)b) > abs((int)a) ? b : a;
}

static uint8_t gamepad_trigger(SDL_Gamepad *p, SDL_GamepadAxis a)
{
    int t = SDL_GetGamepadAxis(p, a);
    if (t < 0) {
        t = 0;
    }
    if (t > 32767) {
        t = 32767;
    }
    return (uint8_t)((t * 255 + 16383) / 32767);
}

int rr_gamepad_get(unsigned user, RrGamepadState *out)
{
    RrGamepadState s;
    int found = 0;
    static const SDL_GamepadButton buttons[14] = {
        SDL_GAMEPAD_BUTTON_START, SDL_GAMEPAD_BUTTON_BACK,
        SDL_GAMEPAD_BUTTON_LEFT_STICK, SDL_GAMEPAD_BUTTON_RIGHT_STICK,
        SDL_GAMEPAD_BUTTON_LEFT_SHOULDER, SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER,
        SDL_GAMEPAD_BUTTON_SOUTH, SDL_GAMEPAD_BUTTON_EAST,
        SDL_GAMEPAD_BUTTON_WEST, SDL_GAMEPAD_BUTTON_NORTH,
        SDL_GAMEPAD_BUTTON_DPAD_UP, SDL_GAMEPAD_BUTTON_DPAD_DOWN,
        SDL_GAMEPAD_BUTTON_DPAD_LEFT, SDL_GAMEPAD_BUTTON_DPAD_RIGHT
    };
    static const uint16_t bits[14] = {
        0x0010u, 0x0020u, 0x0040u, 0x0080u, 0x0100u, 0x0200u,
        0x1000u, 0x2000u, 0x4000u, 0x8000u, 0x0001u, 0x0002u, 0x0004u, 0x0008u
    };
    unsigned i;
    unsigned k;
    if (!out || user != 0u || !gamepad_init()) {
        return 0;
    }
    memset(&s, 0, sizeof(s));
    SDL_LockJoysticks();
    SDL_UpdateGamepads();
    for (k = 0; k < MAX_PADS; k++) {
        SDL_Gamepad *p = g_pad[k];
        uint16_t pressed = 0;
        uint8_t left;
        uint8_t right;
        if (!p) {
            continue;
        }
        if (!SDL_GamepadConnected(p)) {
            gamepad_detach(g_id[k]);
            continue;
        }
        found = 1;
        for (i = 0; i < 14u; i++) {
            if (SDL_GetGamepadButton(p, buttons[i])) {
                pressed |= bits[i];
            }
        }
        left = gamepad_trigger(p, SDL_GAMEPAD_AXIS_LEFT_TRIGGER);
        right = gamepad_trigger(p, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER);
        if (pressed || left > 30u || right > 30u) {
            g_used = k;
        }
        s.buttons |= pressed;
        s.left_trigger = left > s.left_trigger ? left : s.left_trigger;
        s.right_trigger = right > s.right_trigger ? right : s.right_trigger;
        s.lx = further(s.lx, gamepad_axis(p, SDL_GAMEPAD_AXIS_LEFTX));
        s.ly = further(s.ly, gamepad_up(p, SDL_GAMEPAD_AXIS_LEFTY));
        s.rx = further(s.rx, gamepad_axis(p, SDL_GAMEPAD_AXIS_RIGHTX));
        s.ry = further(s.ry, gamepad_up(p, SDL_GAMEPAD_AXIS_RIGHTY));
    }
    {
        int active = s.buttons != 0u; /* "released once" is about the buttons: with all up the pad is the game's */
        if (rr_options_is_open()) {
            g_panel_took_pad = 1;
        }
        if (g_panel_took_pad) { /* the panel had the pad: nothing of it reaches the game until all is up once */
            if (!rr_options_is_open() && !active) {
                g_panel_took_pad = 0;
            } else {
                s.buttons = 0;
                s.left_trigger = 0;
                s.right_trigger = 0;
                s.lx = s.ly = s.rx = s.ry = 0;
            }
        }
    }
    SDL_UnlockJoysticks();
    if (!found) {
        return 0;
    }
    s.packet = g_packet++;
    *out = s;
    return 1;
}

int rr_gamepad_set_vibration(unsigned user, RrGamepadVibration vibration)
{
    unsigned i;
    int found = 0;
    if (user != 0u || !gamepad_init()) {
        return 0;
    }
    SDL_LockJoysticks();
    for (i = 0; i < MAX_PADS; i++) {
        /* Zero stops them all: the used one may have changed meanwhile. */
        int stop = !vibration.low && !vibration.high;
        if (!g_pad[i]) {
            continue;
        }
        found = 1;
        if ((stop || i == g_used || !g_pad[g_used])
            && !SDL_RumbleGamepad(g_pad[i], vibration.low, vibration.high, RUMBLE_MS)) {
            /* Connected pads without rumble still succeed at the XInput level. */
            gamepad_set_error("SDL_RumbleGamepad");
        }
    }
    SDL_UnlockJoysticks();
    return found;
}

void rr_gamepad_close(void)
{
    unsigned i;
    for (i = 0; i < MAX_PADS; i++) {
        if (g_pad[i]) {
            SDL_CloseGamepad(g_pad[i]);
            g_pad[i] = NULL;
        }
        g_id[i] = 0;
    }
}

const char *rr_gamepad_error(void)
{
    return g_error;
}

#else /* RR_NO_SDL */

int rr_gamepad_get(unsigned user, RrGamepadState *out)
{
    (void)user;
    (void)out;
    return 0;
}

int rr_gamepad_set_vibration(unsigned user, RrGamepadVibration vibration)
{
    (void)user;
    (void)vibration;
    return 0;
}

void rr_gamepad_pump(void) {}
void rr_gamepad_close(void) {}
void rr_gamepad_panel_took(void) {}
const char *rr_gamepad_error(void) { return "SDL3 gamepad support not built"; }

#endif
