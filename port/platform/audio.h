/* Platform audio outputs (owner audio2): an SDL3 48 kHz stereo S16 stream and a headless
 * WAV capture. Both pull from the same RrAudioRender callback. No guest pointer is passed
 * to these functions; the callback belongs to the HLE audio glue. */
#ifndef RR_PLATFORM_AUDIO_H
#define RR_PLATFORM_AUDIO_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
#define RR_AUDIO_OUT_RATE 48000u
/* Returns non-zero on success and fills `frames` interleaved stereo S16 frames. */
typedef int (*RrAudioRender)(void *user, int16_t *interleaved_stereo, unsigned frames,
                             uint32_t rate);

/* SDL3 device stream (feed mode: the integration loop calls pump from the guest thread). */
int rr_audio_dev_open(uint32_t rate, RrAudioRender render, void *user);
void rr_audio_dev_close(void);
void rr_audio_dev_pump(void);
int rr_audio_dev_is_open(void);
uint64_t rr_audio_dev_frames(void);
const char *rr_audio_dev_error(void);
/* Android lifecycle: pause/resume the SDL audio device (queued audio is retained). */
void rr_audio_dev_suspend(void);
void rr_audio_dev_resume(void);

/* Headless 16-bit stereo WAV writer. Works with no SDL and no audio device. */
int rr_wav_open(const char *path, uint32_t rate, RrAudioRender render, void *user);
int rr_wav_render(unsigned frames);
int rr_wav_close(void);
int rr_wav_is_open(void);
const char *rr_wav_error(void);
#ifdef __cplusplus
}
#endif
#endif
