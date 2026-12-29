/* Widescreen races: the game draws more of the world left and right of its own 640x480 picture. */
#ifndef RR_HLE_WIDE_H
#define RR_HLE_WIDE_H
#include <stdint.h>

/* Hidden columns on each side of the race picture: enough for a screen of 2.4:1. */
#define RR_WIDE_MARGIN 256

/* ddraw.c: the race picture was created; starts watching the renderer. */
void rr_wide_install(void);

#endif
