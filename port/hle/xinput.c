/* XInput 9.1.0 replacements (owner audio2). State and vibration use the platform gamepad
 * interface; SDL is confined to platform/gamepad_sdl3.c. WINMM legacy joystick functions
 * report JOYERR_UNPLUGGED: SDL gamepads are exposed through XInput user 0, and no legacy
 * joystick path is implemented (documented in docs/hle/AUDIO.md). */
#include "hle.h"
#include "api.h"
#include "../platform/gamepad.h"
#include <string.h>

#define RR_XINPUT_BAD_ARGUMENTS 160u
#define RR_XINPUT_NOT_CONNECTED 1167u
#define RR_JOYERR_PARMS 165u
#define RR_JOYERR_UNPLUGGED 167u

uint32_t rr_xinput_get(uint32_t user, uint32_t state_addr)
{
    RrGamepadState s;
    if (user >= 4u || !HLE_GUEST_OK(state_addr, 16u)) {
        return RR_XINPUT_BAD_ARGUMENTS;
    }
    if (!rr_gamepad_get((unsigned)user, &s)) {
        return RR_XINPUT_NOT_CONNECTED;
    }
    wr32(state_addr, s.packet);
    wr16(state_addr + 4u, s.buttons);
    wr8(state_addr + 6u, s.left_trigger);
    wr8(state_addr + 7u, s.right_trigger);
    wr16(state_addr + 8u, (uint16_t)s.lx);
    wr16(state_addr + 10u, (uint16_t)s.ly);
    wr16(state_addr + 12u, (uint16_t)s.rx);
    wr16(state_addr + 14u, (uint16_t)s.ry);
    return 0;
}

uint32_t rr_xinput_set(uint32_t user, uint32_t vibration_addr)
{
    RrGamepadVibration v;
    if (user >= 4u || !HLE_GUEST_OK(vibration_addr, 4u)) {
        return RR_XINPUT_BAD_ARGUMENTS;
    }
    /* XINPUT_VIBRATION: wLeftMotorSpeed, wRightMotorSpeed (both 0..65535). */
    v.low = rd16(vibration_addr);
    v.high = rd16(vibration_addr + 2u);
    if (!rr_gamepad_set_vibration((unsigned)user, v)) {
        return RR_XINPUT_NOT_CONNECTED;
    }
    return 0;
}

void hle_xinput9_1_0_XInputGetState(Cpu *c)
{
    uint32_t r = rr_xinput_get(hle_arg(c, 0), hle_arg(c, 1));
    hle_ret(c, r, 2);
}

void hle_xinput9_1_0_XInputSetState(Cpu *c)
{
    uint32_t r = rr_xinput_set(hle_arg(c, 0), hle_arg(c, 1));
    hle_ret(c, r, 2);
}

/* ---- WINMM legacy joystick functions (as used by the game's non-XInput fallback) ---- */

void hle_winmm_joyGetDevCapsA(Cpu *c)
{
    uint32_t id = hle_arg(c, 0);
    uint32_t caps = hle_arg(c, 1);
    uint32_t size = hle_arg(c, 2);
    uint32_t r = RR_JOYERR_PARMS;
    if (!caps || size < 0x194u || id > 15u) {
        r = RR_JOYERR_PARMS;
    } else {
        /* No legacy joystick: SDL gamepads are handled through XInputGetState above. */
        r = RR_JOYERR_UNPLUGGED;
    }
    hle_ret(c, r, 3);
}

void hle_winmm_joyGetPosEx(Cpu *c)
{
    uint32_t id = hle_arg(c, 0);
    uint32_t info = hle_arg(c, 1);
    uint32_t r = RR_JOYERR_PARMS;
    if (info >= 0x10000u && id <= 15u && rd32(info) >= 0x34u) {
        r = RR_JOYERR_UNPLUGGED;
    }
    hle_ret(c, r, 2);
}

void hle_winmm_joySetCapture(Cpu *c)
{
    uint32_t hwnd = hle_arg(c, 0);
    uint32_t id = hle_arg(c, 1);
    uint32_t period = hle_arg(c, 2);
    uint32_t changed = hle_arg(c, 3);
    (void)hwnd;
    (void)period;
    (void)changed;
    hle_log("winmm: joySetCapture(joyid=%u) has no legacy joystick; gamepads use XInput",
            (unsigned)id);
    hle_ret(c, id <= 15u ? RR_JOYERR_UNPLUGGED : RR_JOYERR_PARMS, 4);
}

void hle_winmm_joyReleaseCapture(Cpu *c)
{
    uint32_t id = hle_arg(c, 0);
    hle_ret(c, id <= 15u ? RR_JOYERR_UNPLUGGED : RR_JOYERR_PARMS, 1);
}
