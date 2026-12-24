/* Audio integration glue (owner audio2): mixes DirectSound voices (hle/audio_core.c) and
 * MIDI streams (hle/midi_stream.c) into 48 kHz stereo S16 for the platform backend.
 * kernel2's loop calls rr_audio_init / rr_audio_pump / rr_audio_shutdown. */
#ifndef RR_AUDIO_MIX_H
#define RR_AUDIO_MIX_H
#include "hle.h"
#ifdef __cplusplus
extern "C" {
#endif
/* Opens the SDL3 device stream, or a headless WAV capture when RR_AUDIO_WAV is set to a
 * file path. Returns 0 on success, -1 on failure (error is logged). */
int rr_audio_init(void);
void rr_audio_pump(void);
void rr_audio_shutdown(void);
int rr_audio_is_open(void);
/* Android lifecycle: while suspended pump/render_frames do nothing and no MOM_DONE runs.
 * The headless WAV clock is shifted by the paused interval so capture does not catch up. */
void rr_audio_set_suspended(int suspended);
/* The port's volume sliders, 0..100 each. 100 leaves the game's own mix unchanged. Clips count as
 * game sounds. */
void rr_audio_set_volumes(int master, int music, int sounds);
/* Deterministic frame render for headless WAV mode (used by offline tools/tests). */
int rr_audio_render_frames(unsigned frames);
/* The RrAudioRender callback handed to platform/audio*. */
int rr_audio_hle_render(void *user, int16_t *out, unsigned frames, uint32_t rate);
#ifdef __cplusplus
}
#endif
#endif
