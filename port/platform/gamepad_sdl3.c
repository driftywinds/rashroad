/* SDL3 gamepad backend for XInput-shaped state (owner audio2). Four numbered slots map to
 * XInput users 0..3; the backend never exposes SDL handles. Gamepad add/remove events are
 * observed without consuming them, and state is refreshed by SDL_UpdateGamepads().
 * Rumble: XInput wLeftMotorSpeed is SDL's low-frequency motor, wRightMotorSpeed the
 * high-frequency motor. No physical device or rumble was exercised on this machine. */
#include "gamepad.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifndef RR_NO_SDL
#include <SDL3/SDL.h>

static SDL_JoystickID g_id[4];
static SDL_Gamepad *g_pad[4];
static uint32_t g_packet[4];
static int g_initialized;
static int g_watching;
static char g_error[256];

static void gamepad_set_error(const char *prefix)
{
    snprintf(g_error, sizeof(g_error), "%s: %s", prefix, SDL_GetError());
}

static unsigned gamepad_find_id(SDL_JoystickID id)
{
    unsigned i;
    for (i = 0; i < 4u; i++) {
        if (g_pad[i] && g_id[i] == id) {
            return i;
        }
    }
    return 4u;
}

static void gamepad_attach(SDL_JoystickID id)
{
    unsigned i;
    if (gamepad_find_id(id) < 4u) {
        return;
    }
    for (i = 0; i < 4u; i++) {
        if (!g_pad[i]) {
            SDL_Gamepad *p = SDL_OpenGamepad(id);
            if (!p) {
                gamepad_set_error("SDL_OpenGamepad");
                return;
            }
            g_pad[i] = p;
            g_id[i] = id;
            g_packet[i]++;
            return;
        }
    }
}

static void gamepad_detach(SDL_JoystickID id)
{
    unsigned i = gamepad_find_id(id);
    if (i == 4u) {
        return;
    }
    SDL_CloseGamepad(g_pad[i]);
    g_pad[i] = NULL;
    g_id[i] = 0;
    g_packet[i]++;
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
    SDL_Gamepad *p;
    RrGamepadState s;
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
    if (!out || user >= 4u || !gamepad_init()) {
        return 0;
    }
    p = g_pad[user];
    if (!p) {
        return 0;
    }
    if (!SDL_GamepadConnected(p)) {
        gamepad_detach(g_id[user]);
        return 0;
    }
    SDL_UpdateGamepads();
    memset(&s, 0, sizeof(s));
    s.lx = gamepad_axis(p, SDL_GAMEPAD_AXIS_LEFTX);
    s.ly = gamepad_axis(p, SDL_GAMEPAD_AXIS_LEFTY);
    s.rx = gamepad_axis(p, SDL_GAMEPAD_AXIS_RIGHTX);
    s.ry = gamepad_axis(p, SDL_GAMEPAD_AXIS_RIGHTY);
    s.left_trigger = gamepad_trigger(p, SDL_GAMEPAD_AXIS_LEFT_TRIGGER);
    s.right_trigger = gamepad_trigger(p, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER);
    for (i = 0; i < 14u; i++) {
        if (SDL_GetGamepadButton(p, buttons[i])) {
            s.buttons |= bits[i];
        }
    }
    s.packet = g_packet[user]++;
    *out = s;
    return 1;
}

int rr_gamepad_set_vibration(unsigned user, RrGamepadVibration vibration)
{
    if (user >= 4u || !gamepad_init() || !g_pad[user]) {
        return 0;
    }
    if (!SDL_RumbleGamepad(g_pad[user], (float)vibration.low / 65535.0f,
                           (float)vibration.high / 65535.0f, 0x7fffffff)) {
        /* Connected pads without rumble still succeed at the XInput level. */
        gamepad_set_error("SDL_RumbleGamepad");
    }
    return 1;
}

void rr_gamepad_close(void)
{
    unsigned i;
    for (i = 0; i < 4u; i++) {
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
const char *rr_gamepad_error(void) { return "SDL3 gamepad support not built"; }

#endif
