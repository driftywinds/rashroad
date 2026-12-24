/* On-screen race controls. They press the game's default keys, so the game needs no change.
 * Positions are window coordinates from 0 to 1. Outside races, touches stay mouse clicks. */
#ifndef RR_PLATFORM_TOUCH_H
#define RR_PLATFORM_TOUCH_H
#include <stdint.h>
struct SDL_Renderer;

typedef enum { RR_TOUCH_DOWN, RR_TOUCH_MOVE, RR_TOUCH_UP } RrTouchKind;
typedef void (*RrTouchKeyFn)(int vk, int down);

/* w, h: window size in pixels; left, right: unusable borders (camera cut-outs). */
void rr_touch_layout(int w, int h, int left, int right);
void rr_touch_event(RrTouchKind kind, uint64_t finger, float x, float y, RrTouchKeyFn key);
/* Lift all fingers, for example when the race ends. */
void rr_touch_release(RrTouchKeyFn key);
void rr_touch_draw(struct SDL_Renderer *renderer);
#endif
