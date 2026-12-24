/* AVI reader for the game's clips: Cinepak video and IMA ADPCM (or 16-bit PCM) audio.
 * Host-only code: no guest memory, no locking. One reader is used by one thread at a time. */
#ifndef RR_AVI_H
#define RR_AVI_H
#include <stdint.h>

typedef struct RrAvi RrAvi;

/* NULL when the file is missing, damaged or uses another codec; *why then says so. */
RrAvi *rr_avi_open(const char *host_path, const char **why);
void rr_avi_close(RrAvi *a);
int rr_avi_width(const RrAvi *a);
int rr_avi_height(const RrAvi *a);
unsigned rr_avi_frames(const RrAvi *a);
uint64_t rr_avi_frame_ns(const RrAvi *a, unsigned frame); /* when this frame is due */
/* Decodes the next frame; the picture (BGRA, width * 4 bytes a row) stays valid until the next
 * call. NULL after the last frame. A damaged frame leaves the parts it could not decode as is. */
const uint8_t *rr_avi_next_frame(RrAvi *a);
uint32_t rr_avi_audio_rate(const RrAvi *a); /* 0: no sound */
/* Next stereo frames of the sound track; returns how many were left to give. */
unsigned rr_avi_audio_read(RrAvi *a, int16_t *stereo, unsigned frames);
#endif
