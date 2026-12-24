/* Portable PCM mixer (owner audio2). A voice keeps its own 32.32 source-frame position and
 * reads PCM through a host pointer to live memory (DirectSound guest buffer or a test
 * buffer). Mixing is linear interpolation to signed 16-bit stereo. No guest pointers cross
 * this interface as host indices: an index is a slot in the fixed voice table. */
#ifndef RR_AUDIO_CORE_H
#define RR_AUDIO_CORE_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
#define RR_CORE_MAX 128u
#define RR_CORE_RATE 48000u
/* Volume and pan controls are stored in hundredths of a decibel. */
typedef struct RrCoreVoice {
    const uint8_t *pcm;   /* live PCM bytes, not copied */
    uint32_t bytes;
    uint32_t rate;        /* source sample rate in Hz */
    uint32_t freq;        /* playback frequency in Hz, default == rate */
    uint32_t block;       /* bytes per source frame */
    uint64_t phase;       /* 32.32 source-frame position */
    int32_t volume_db100; /* -10000..0 */
    int32_t pan_db100;    /* -10000..10000 */
    double left_gain;
    double right_gain;
    uint8_t channels;
    uint8_t bits;
    uint8_t used;
    uint8_t playing;
    uint8_t loop;
    uint8_t paused;
    uint8_t ended;
    uint8_t music; /* follows the music slider, not the game sounds one */
} RrCoreVoice;

void rr_core_reset(void);
/* The player's volume sliders, 0..1; 1 leaves the samples unchanged. */
void rr_core_set_gains(double music, double sounds);
int rr_core_add(const uint8_t *pcm, uint32_t bytes, uint32_t rate, unsigned channels,
                unsigned bits);
void rr_core_remove(int slot);
RrCoreVoice *rr_core_voice(int slot);
int rr_core_valid(int slot);
/* gain = 10^(db100/2000); pan<0 attenuates right, pan>0 attenuates left by -pan. */
double rr_core_gain(int32_t db100);
int rr_core_set_volume(int slot, int32_t db100);
int rr_core_set_pan(int slot, int32_t pan100);
int rr_core_set_frequency(int slot, uint32_t hz);
int rr_core_set_rate(int slot, uint32_t hz);
int rr_core_play(int slot, int loop);
int rr_core_stop(int slot);
int rr_core_pause(int slot, int pause);
int rr_core_set_position(int slot, uint32_t byte_offset);
uint32_t rr_core_play_cursor(int slot);
uint32_t rr_core_write_cursor(int slot);
int rr_core_playing(int slot);
/* Render `frames` interleaved stereo frames at `output_rate` (the port uses 48000). The
 * output buffer is overwritten. One-shot voices stop after the last frame; a fractional
 * position at the final frame interpolates toward silence. */
void rr_core_mix(int16_t *out, unsigned frames, uint32_t output_rate);
#ifdef __cplusplus
}
#endif
#endif
