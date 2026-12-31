/* Host video output: SDL3 window / headless screenshot backend (owner: video2).
 *
 * Only the HLE modules call this file. Guest pixels are copied into host buffers; no host
 * pointer ever enters guest memory. The backend is single-threaded and uses the main
 * thread on SDL3.
 */
#ifndef RR_PLATFORM_VIDEO_H
#define RR_PLATFORM_VIDEO_H
#include <stddef.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif

#define RR_VIDEO_FMT_BGRA32 0 /* bytes B,G,R,A (Windows xRGB 32bpp DIB memory order) */
#define RR_VIDEO_FMT_RGBA32 1

#define RR_VEVT_QUIT       0
#define RR_VEVT_KEYDOWN    1
#define RR_VEVT_KEYUP      2
#define RR_VEVT_CHAR       3
#define RR_VEVT_MOUSEMOVE  4
#define RR_VEVT_MOUSEDOWN  5
#define RR_VEVT_MOUSEUP    6
#define RR_VEVT_MOUSEWHEEL 7

typedef struct RrVideoEvent {
    int type;
    int key;       /* Win32 virtual-key code or character */
    int scancode;
    int x;
    int y;
    int button;    /* 0 left, 1 right, 2 middle */
    int wheel;     /* multiples of WHEEL_DELTA (120) */
} RrVideoEvent;

/* Create (or resize) the presentation window. Idempotent. In headless mode
 * (RR_VIDEO_HEADLESS=1 or built with RR_HLE_NO_SDL) only the frame buffer is kept.
 * Returns 1 when the backend is ready to receive frames. */
int rr_video_open(int w, int h, const char *title);
/* Copy one frame (pitch in bytes) and present it. Returns 1 if the frame was accepted,
 * 0 when the backend is not open or arguments are invalid. In headless mode an accepted
 * frame still returns 1 and may be dumped to RR_VIDEO_DUMP. */
int rr_video_present(const uint8_t *pixels, int w, int h, int pitch, int fmt);
/* Widescreen races: how many columns of a 640x480 picture fit on each side of it (0 = off). */
int rr_video_wide_margin(void);
/* The columns left and right of the race frame that is presented next: pixels = the first byte of the
 * 640 middle columns, 8 bits each, palette = 256 times R, G, B, x. margin 0 = none. */
void rr_video_sides(const uint8_t *pixels, int pitch, int w, int h, int margin, const uint8_t *palette);
/* Redraw the most recent frame into the current window size (aspect preserved). */
int rr_video_refresh(void);
void rr_video_close(void);
int rr_video_width(void);
unsigned long long rr_video_frames_shown(void); /* since the start, for the log */
int rr_video_height(void);
int rr_video_offscreen_only(void);
int rr_video_window_open(void);
/* Save the most recent presented frame as BMP (.bmp) or PNG (.png, stored/uncompressed). */
int rr_video_save_frame(const char *path);
/* Convert a path-independent frame for the platform event queue. rr_video_pump() drains
 * SDL events into the queue; rr_video_poll_event() returns 1 when one event was popped. */
void rr_video_pump(void);
int rr_video_poll_event(RrVideoEvent *ev);
int rr_video_key_down(int vk);
void rr_video_keyboard_state(uint8_t out[256]);
void rr_video_mouse_pos(int *x, int *y);
void rr_video_set_title(const char *title);
/* Message box used by user32 MessageBoxA; returns the pressed button id or 0 when
 * headless (the text is always written to stderr). */
int rr_video_message_box(const char *title, const char *text, unsigned type);
/* 1 when the port can show a question and get an answer (a window or a test script). */
int rr_video_can_prompt(void);
/* Show or hide the on-screen keyboard where there is one; typed text arrives as RR_VEVT_CHAR. */
void rr_video_text_input(int on);
/* The system's clipboard, UTF-8. get: 1 and the text (cut to cap), 0 when there is none. */
int rr_video_clipboard_get(char *out, size_t cap);
void rr_video_clipboard_set(const char *text);
/* A line at the top of the screen, over the game's picture; see rr_options_banner in options.h. */
void rr_video_banner(const char *text, int ms);
/* The text typed so far; NULL = no more typing. On a touch device it is shown at the top of the screen,
 * because the on-screen keyboard can cover the game's own field. */
void rr_video_typed(const char *text);
/* user32.c: a race is running (touches drive the on-screen controls) or not (touches click). */
void rr_video_set_in_race(int on);
/* The port's options panel (options.h) is on the screen; it takes all keys, clicks and touches. */
int rr_video_options_open(void);
/* It is open during a race, so the game has to stand still. In menus the game goes on behind the
 * panel, which lets the player hear the volume change. */
int rr_video_options_hold(void);
#ifdef __cplusplus
}
#endif
#endif
