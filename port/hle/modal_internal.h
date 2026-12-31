/* The pieces of the port's own dialogs (modal.c) that other dialogs over the game share: the
 * look, one input step from any device, buttons and arrows. Host-only drawing over the finished
 * picture through GDI; see modal.c for how a dialog runs. */
#ifndef RR_MODAL_INTERNAL_H
#define RR_MODAL_INTERNAL_H
#include "video_internal.h"
#include <stdint.h>

/* 0x00RRGGBB, as gdi_dc_fill and gdi_dc_set_text_color take it: the colours of the game's menus */
#define COL_TITLE  0x00ff6020u
#define COL_TEXT   0x00d6f7e8u
#define COL_DIM    0x0094ada8u
#define COL_SEL    0x00f7eb6bu
#define COL_ARROW  0x00ffff00u

#define DT_CENTER_LINE 0x00000825u /* CENTER | VCENTER | SINGLELINE | NOPREFIX */
#define DT_LEFT_LINE   0x00000824u /* VCENTER | SINGLELINE | NOPREFIX */
#define DT_RIGHT_LINE  0x00000826u /* RIGHT | VCENTER | SINGLELINE | NOPREFIX */
#define DT_BODY        0x00000810u /* WORDBREAK | NOPREFIX */
#define DT_MEASURE     0x00000c10u /* WORDBREAK | NOPREFIX | CALCRECT */

#define ROW_H 28
#define BUTTON_W 130
#define BUTTON_H 34

/* One input step, whatever the device. */
typedef enum { IN_NONE, IN_LEFT, IN_RIGHT, IN_UP, IN_DOWN, IN_OK, IN_CANCEL, IN_CHAR, IN_CLICK, IN_WHEEL,
               IN_YES, IN_NO, IN_QUIT, IN_PASTE, IN_COPY, IN_CUT } InKind;
typedef struct {
    InKind kind;
    int x;
    int y;
    int ch;
} In;

typedef struct {
    int l;
    int t;
    int r;
    int b;
} Box;

/* Buttons and touches: the gamepad state last seen, so only a new press counts. */
uint16_t modal_pad_buttons(void);
void modal_pad_begin(void);
/* One step, or 0 after a short wait (10 ms) that draws the current picture. typing: letters are
 * text (and Backspace is IN_CHAR 0x08), not Y/N, and Ctrl+V, C, X are the clipboard. */
int modal_next_input(In *in, int typing);
/* The host window was closed while a dialog was open: like pump_platform() in user32.c, end the
 * program when the game is still inside a port dialog 5 s later (its own message loop is blocked
 * then, so its watchdog cannot run). net_dialog.c calls this after rr_modal_close_requested(). */
void modal_close_watch(void);
/* The game's next message box within ms milliseconds is answered without being shown. */
void rr_modal_skip_message(int ms);
int modal_inside(const Box *b, int x, int y);
void modal_fill(const Box *b, uint32_t col);
/* Text in a box: black shadow one pixel down-right, then the text; also reported to test scripts. */
void modal_text(const Box *b, const char *s, uint32_t col, uint32_t flags);
int modal_text_width(const char *s);
/* The arrow the game puts beside the selected item; x = its left end, y = its middle. */
void modal_arrow(int x, int y);
/* The game's picture, dark, with the title at the left edge as in its menus. */
void modal_page(const void *saved, const Box *b, const char *title);
/* A labelled button in b; the arrow sits left of the label when selected. */
void modal_button(const Box *b, const char *label, int selected);
/* n buttons in one row at the bottom of p, as in the message box. */
void modal_layout_buttons(const Box *p, int n, Box *out);

#endif
