/* Plays the game's clips. The game drives them as an MCI "avivideo" device (0x410800) and waits in
 * GetMessage (0x410edc) for MM_MCINOTIFY; a key, a click or a gamepad button ends them early. */
#ifndef RR_VIDEO_MCI_H
#define RR_VIDEO_MCI_H
#include <stdint.h>
/* Called while the game waits for messages: shows due pictures. 1 while a clip has the screen. */
int rr_movie_tick(void);
/* Adds the clip's sound to `out` (stereo). */
void rr_movie_mix(int16_t *out, unsigned frames, uint32_t rate);
/* The player's game sounds slider, 0..1. */
void rr_movie_set_gain(double gain);
#endif
