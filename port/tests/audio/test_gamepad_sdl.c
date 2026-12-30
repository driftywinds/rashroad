/* platform/gamepad_sdl3.c with SDL's virtual controllers: the game asks only for controller 0, so
 * every connected controller must reach it, whatever else the system lists as one. */
#include "gamepad.h"
#include <SDL3/SDL.h>
#include <stdio.h>

static int g_checks;
static int g_failed;

static void check(int ok, const char *what)
{
    g_checks++;
    if (!ok) {
        g_failed++;
        printf("FAIL: %s\n", what);
    }
}

static SDL_JoystickID plug(const char *name)
{
    SDL_VirtualJoystickDesc d;
    SDL_INIT_INTERFACE(&d);
    d.type = SDL_JOYSTICK_TYPE_GAMEPAD;
    d.naxes = SDL_GAMEPAD_AXIS_COUNT;
    d.nbuttons = SDL_GAMEPAD_BUTTON_COUNT;
    d.name = name;
    return SDL_AttachVirtualJoystick(&d);
}

static RrGamepadState state(int *connected)
{
    RrGamepadState s = {0};
    SDL_Event e;
    int i;
    for (i = 0; i < 3; i++) {
        while (SDL_PollEvent(&e)) {
        }
        *connected = rr_gamepad_get(0, &s);
    }
    return s;
}

int main(void)
{
    SDL_JoystickID idle, pad;
    SDL_Joystick *j;
    RrGamepadState s;
    int on;
    SDL_SetHint(SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS, "1");
    SDL_SetHint(SDL_HINT_JOYSTICK_HIDAPI, "0"); /* leave real controllers alone */
    SDL_SetHint(SDL_HINT_XINPUT_ENABLED, "0");
    SDL_SetHint(SDL_HINT_JOYSTICK_RAWINPUT, "0");
    SDL_SetHint(SDL_HINT_JOYSTICK_WGI, "0");
    SDL_SetHint(SDL_HINT_JOYSTICK_DIRECTINPUT, "0");
    if (!SDL_Init(SDL_INIT_EVENTS | SDL_INIT_GAMEPAD)) {
        printf("SDL_Init: %s\n", SDL_GetError());
        return 2;
    }
    s = state(&on);
    check(!on, "nothing connected");
    idle = plug("Idle device");
    s = state(&on);
    check(on && s.buttons == 0, "an idle device is controller 0");
    pad = plug("Real controller");
    j = SDL_OpenJoystick(pad);
    check(idle && pad && j, "virtual controllers");
    SDL_SetJoystickVirtualButton(j, SDL_GAMEPAD_BUTTON_SOUTH, true);
    SDL_SetJoystickVirtualAxis(j, SDL_GAMEPAD_AXIS_LEFTX, -30000);
    SDL_SetJoystickVirtualAxis(j, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER, 32767);
    SDL_SetJoystickVirtualAxis(j, SDL_GAMEPAD_AXIS_LEFTY, -32768); /* up */
    SDL_SetJoystickVirtualAxis(j, SDL_GAMEPAD_AXIS_RIGHTY, 32767); /* down */
    s = state(&on);
    check(on && (s.buttons & 0x1000u), "button of the second controller");
    check(s.lx < -29000, "stick of the second controller");
    check(s.ly == 32767 && s.ry == -32767, "up is positive, down negative");
    check(s.right_trigger == 255, "trigger of the second controller");
    check(!rr_gamepad_get(1, &s), "only controller 0 exists");
    SDL_DetachVirtualJoystick(idle);
    s = state(&on);
    check(on && (s.buttons & 0x1000u), "the second controller after the first one left");
    SDL_SetJoystickVirtualButton(j, SDL_GAMEPAD_BUTTON_SOUTH, false);
    s = state(&on);
    check(on && !(s.buttons & 0x1000u), "button released");
    SDL_CloseJoystick(j);
    SDL_DetachVirtualJoystick(pad);
    s = state(&on);
    check(!on, "all gone");
    rr_gamepad_close();
    SDL_Quit();
    printf("test_gamepad_sdl: %d checks, %d failures\n", g_checks, g_failed);
    return g_failed != 0;
}
