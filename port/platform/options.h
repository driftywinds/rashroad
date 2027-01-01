/* The port's own options: a small floating button and the panel it opens. Both are drawn over the
 * finished picture; the game does not know about them. Settings are kept in the save folder.
 * To add an option: add a value to RrOption and a row to g_rows in options.c. */
#ifndef RR_PLATFORM_OPTIONS_H
#define RR_PLATFORM_OPTIONS_H
#include <stdint.h>
#include "touch.h"
struct SDL_Renderer;
struct SDL_Texture;

typedef enum {
    RR_OPT_FULLSCREEN, /* PC only: the desktop in full screen, bars on the sides; row absent elsewhere */
    RR_OPT_WIDESCREEN,
    RR_OPT_FILTER, /* an RrFilter, see screenfilter.h */
    RR_OPT_TOUCH,  /* opens the page for the touch controls; only on a touch device */
    RR_OPT_EXPORT, /* Android: copies the saves to Download/Road Rash; PC: opens their folder */
    RR_OPT_LOG,    /* Android: copies the log there too; PC: to the save folder */
    RR_OPT_MASTER,
    RR_OPT_MUSIC,
    RR_OPT_SOUNDS,
    RR_OPT_COUNT
} RrOption;

int rr_options_get(RrOption option);
/* Changes a setting and stores it, as a row does (Full screen from Alt+Enter). Clamped like the file's values. */
void rr_options_set(RrOption option, int value);
/* 1 when the panel has a row for this option. */
int rr_options_has(RrOption option);
/* w, h: window size in pixels; left, right: unusable borders (camera cut-outs);
 * alpha: how visible the button is, 0 = hidden and not clickable. */
void rr_options_layout(int w, int h, int left, int right, float alpha);
/* A line at the top of the screen for ms milliseconds, or until the next call when ms is 0. "" takes it away. */
void rr_options_banner(const char *text, int ms);
/* The same image as rr_options_banner (the text made safe for the faces), "" none. */
void rr_options_banner_shown(char *out, size_t cap);
/* picture: the game's picture, for the preview of the screen filter; scale: its size on the screen. */
void rr_options_draw(struct SDL_Renderer *renderer, struct SDL_Texture *picture, float scale);
/* A finger or the mouse, in window coordinates from 0 to 1. Returns 1 when it was for the options. */
int rr_options_pointer(RrTouchKind kind, uint64_t id, float x, float y);
/* What the keyboard and the gamepad do with the panel (options.c). RrUiKey: what one key or pad button means to
 * the options. RR_UI_OPEN: the key that opens and closes the panel (F10). The pad works the panel only while it is
 * open; F10, the mouse and a touch open it. */
typedef enum {
    RR_UI_NONE, RR_UI_UP, RR_UI_DOWN, RR_UI_LEFT, RR_UI_RIGHT, RR_UI_OK, RR_UI_BACK, RR_UI_TAB_PREV, RR_UI_TAB_NEXT,
    RR_UI_OPEN
} RrUiKey;
/* A virtual-key code (the game's own table), down or released. Returns 1 when the options used it: the open key
 * (F10), and the press of every key while the panel is open. */
int rr_options_key(int vk, int down);
/* A pad button in its SDL use (SDL_GAMEPAD_BUTTON_*, 0 = A), down or released; now_ms: a clock in milliseconds.
 * Only while the panel is open does it do anything (the pad has no opener); returns 1 when the options used it. */
int rr_options_pad(int button, int down, uint64_t now_ms);
/* A held direction moves the selection (or a slider) on by itself. Call with the pad's clock. */
void rr_options_tick(uint64_t now_ms);
/* 1 when a press at this place would be for the options. */
int rr_options_hit(float x, float y);
int rr_options_is_open(void);
void rr_options_close(void);
/* Esc or Back: from the page for the touch controls to its tab, from a tab to the game. */
void rr_options_back(void);
/* 1 once after anything that changes the drawing. */
int rr_options_take_dirty(void);
#ifdef __ANDROID__
/* android_app.c: copies all saved games to the shared Download folder; message = what to tell the player. */
void rr_android_export_saves(char *message, size_t cap);
/* The same for the log of this run and the one before. */
void rr_android_export_log(char *message, size_t cap);
#endif
/* The renderer is going away. */
void rr_options_forget_renderer(void);
#endif
