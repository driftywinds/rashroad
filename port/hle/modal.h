/* In-game modal dialogs drawn by the port (message box, save/load picker). They need no
 * native dialogs, so Windows and Android share one implementation. Mouse/touch, keyboard and
 * gamepad all work. Call only from the UI thread, with the guest lock held. */
#ifndef RR_MODAL_H
#define RR_MODAL_H
#include <stddef.h>

#define RR_SAVE_NAME_MAX 32
#define RR_SAVE_LIST_MAX 64

typedef struct {
    char name[RR_SAVE_NAME_MAX];
    char info[40]; /* shown beside the name */
} RrSaveEntry;

/* type: Win32 MB_* value. Returns the Win32 id of the chosen button. */
int rr_modal_message(const char *title, const char *text, unsigned type);
/* The button Windows would preselect; used when nobody can answer. */
int rr_modal_default_button(unsigned type);
/* Pick one of entries[] or, when save is set, type a name. note is a line below the title. name is
 * the initial text and the result, without extension. Returns 1 when confirmed, 0 when cancelled. */
int rr_modal_pick(int save, const char *title, const char *note, const RrSaveEntry *entries, int count,
                  char name[RR_SAVE_NAME_MAX]);
/* user32.c: 1 when a modal can be shown and answered from the calling thread. */
int rr_modal_available(void);
/* user32.c: the player closed the host window while a modal was open. */
void rr_modal_close_requested(void);
/* user32.c: the modal ended; restarts the time limit for leaving after a close request. */
void rr_modal_finished(void);

#endif
