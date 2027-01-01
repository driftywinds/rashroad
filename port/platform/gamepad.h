#ifndef RR_PLATFORM_GAMEPAD_H
#define RR_PLATFORM_GAMEPAD_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
/* Backend-neutral XInput-shaped state. No SDL handles in this interface. */
typedef struct RrGamepadState {
    uint32_t packet;
    uint16_t buttons;
    uint8_t left_trigger,right_trigger;
    int16_t lx,ly,rx,ry;
} RrGamepadState;
typedef struct RrGamepadVibration { uint16_t low,high; } RrGamepadVibration;
/* user is 0..3; return 1 with a fresh packet, 0 when absent/invalid. */
int rr_gamepad_get(unsigned user,RrGamepadState *out);
/* platform/video_sdl3.c: the options panel has just opened. The game reads no pad state (buttons, triggers, sticks)
 * until every button has been released once, so the button that closed the panel does not also act in the game. */
void rr_gamepad_panel_took(void);
/* Return 1 only when vibration is accepted by that connected gamepad, 0 otherwise. */
int rr_gamepad_set_vibration(unsigned user,RrGamepadVibration vibration);
void rr_gamepad_pump(void);
void rr_gamepad_close(void);
const char *rr_gamepad_error(void);
#ifdef __cplusplus
}
#endif
#endif
