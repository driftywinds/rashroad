/* On-screen race controls. They press the game's default keys, so the game needs no change.
 * Positions are window coordinates from 0 to 1. Outside races, touches stay mouse clicks. */
#ifndef RR_PLATFORM_TOUCH_H
#define RR_PLATFORM_TOUCH_H
#include <stdint.h>
#include <stdio.h>
struct SDL_Renderer;

typedef enum { RR_TOUCH_DOWN, RR_TOUCH_MOVE, RR_TOUCH_UP } RrTouchKind;
typedef void (*RrTouchKeyFn)(int vk, int down);

/* w, h: window size in pixels; left, right: unusable borders (camera cut-outs). */
void rr_touch_layout(int w, int h, int left, int right);
void rr_touch_event(RrTouchKind kind, uint64_t finger, float x, float y, RrTouchKeyFn key);
/* Lift all fingers, for example when the race ends. */
void rr_touch_release(RrTouchKeyFn key);
/* marked: a button to highlight, or -1. */
void rr_touch_draw(struct SDL_Renderer *renderer, int marked);

/* The player's own layout, edited in the options panel (options.c). Buttons are numbered from 0;
 * places are in pixels of the last rr_touch_layout, sizes in percent of the original (50 to 200). */
int rr_touch_at(float x, float y); /* window coordinates from 0 to 1; -1 = no button there */
const char *rr_touch_name(int button);
void rr_touch_center(int button, float *x, float *y);
void rr_touch_move(int button, float x, float y);
int rr_touch_size(int button); /* -1 = the average of all */
void rr_touch_resize(int button, int percent); /* -1 = all */
void rr_touch_reset(void);
void rr_touch_edit_begin(void);
void rr_touch_edit_cancel(void); /* back to the layout at rr_touch_edit_begin */
/* The lines of the settings file; buttons at their original place are not written. */
void rr_touch_write(FILE *f);
void rr_touch_read(const char *key, const char *value);
/* 1 when key is one of the keys rr_touch_write / rr_touch_read use. */
int rr_touch_owns_key(const char *key);
#endif
