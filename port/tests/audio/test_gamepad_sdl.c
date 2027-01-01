/* platform/gamepad_sdl3.c with SDL's virtual controllers: the game asks only for controller 0, so
 * every connected controller must reach it, whatever else the system lists as one. */
#include "gamepad.h"
#include <SDL3/SDL.h>
#include <stdio.h>

/* platform/options.c is not part of this test: the panel is "open" when the test says so. */
static int g_test_panel_open;
int rr_options_is_open(void) { return g_test_panel_open; }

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
    /* the options panel has the pad: the game sees nothing of it (buttons, triggers, sticks), and still nothing
     * after the panel closes while the button that closed it is held; once all is up, the pad is the game's again */
    g_test_panel_open = 1;
    s = state(&on);
    check(on && s.buttons == 0 && s.left_trigger == 0 && s.right_trigger == 0 && s.lx == 0 && s.ly == 0
                && s.rx == 0 && s.ry == 0, "panel open: no pad state for the game");
    g_test_panel_open = 0;
    s = state(&on);
    check(on && s.buttons == 0 && s.right_trigger == 0 && s.lx == 0, "panel closed, buttons still held: still none");
    SDL_SetJoystickVirtualButton(j, SDL_GAMEPAD_BUTTON_SOUTH, false);
    SDL_SetJoystickVirtualAxis(j, SDL_GAMEPAD_AXIS_LEFTX, 0);
    SDL_SetJoystickVirtualAxis(j, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER, 0);
    SDL_SetJoystickVirtualAxis(j, SDL_GAMEPAD_AXIS_LEFTY, 0);
    SDL_SetJoystickVirtualAxis(j, SDL_GAMEPAD_AXIS_RIGHTY, 0);
    s = state(&on);
    check(on && s.buttons == 0 && s.left_trigger == 0 && s.lx == 0, "released: the pad is the game's again (none pressed)");
    SDL_SetJoystickVirtualButton(j, SDL_GAMEPAD_BUTTON_SOUTH, true);
    s = state(&on);
    check(on && (s.buttons & 0x1000u), "a new press after the release reaches the game");
    SDL_SetJoystickVirtualButton(j, SDL_GAMEPAD_BUTTON_SOUTH, false);
    s = state(&on);
    check(on && !(s.buttons & 0x1000u), "button released");
    /* the panel opens and closes WITHOUT the game polling the pad in between (a single-player race: the game is held
     * while the panel is open). The button that closed the panel must not reach the game after the close. */
    SDL_SetJoystickVirtualButton(j, SDL_GAMEPAD_BUTTON_EAST, true); /* B held at the close */
    rr_gamepad_panel_took(); /* what panel_opened() does; no rr_gamepad_get call while the panel is open */
    s = state(&on);          /* first poll after the close, B still held */
    check(on && s.buttons == 0, "open and close with no poll between: B held reads neutral");
    SDL_SetJoystickVirtualButton(j, SDL_GAMEPAD_BUTTON_EAST, false);
    s = state(&on);
    check(on && s.buttons == 0, "B released: still neutral, the latch is cleared");
    SDL_SetJoystickVirtualButton(j, SDL_GAMEPAD_BUTTON_EAST, true);
    s = state(&on);
    check(on && (s.buttons & 0x2000u), "a new B press after the release reaches the game");
    SDL_SetJoystickVirtualButton(j, SDL_GAMEPAD_BUTTON_EAST, false);
    s = state(&on);
    check(on && !(s.buttons & 0x2000u), "B released again");
    SDL_CloseJoystick(j);
    SDL_DetachVirtualJoystick(pad);
    s = state(&on);
    check(!on, "all gone");
    rr_gamepad_close();
    SDL_Quit();
    printf("test_gamepad_sdl: %d checks, %d failures\n", g_checks, g_failed);
    return g_failed != 0;
}
