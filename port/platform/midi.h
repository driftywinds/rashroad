/* SoundFont 2/3 synthesizer adapter (owner audio2). TinySoundFont v0.9 (MIT) with
 * stb_vorbis v1.25 for SF3 Vorbis-compressed samples. No native EMU8000/SBK decoding.
 * The output is signed 16-bit interleaved stereo at the sample rate given to load. */
#ifndef RR_PLATFORM_MIDI_H
#define RR_PLATFORM_MIDI_H
#include <stdint.h>
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct RrSynth RrSynth;
/* Returns NULL for a non-RIFF/sfbk buffer, a rejected bank or allocation failure and sets
 * rr_synth_error(). The buffer is only needed during this call (TSF copies/decodes it). */
RrSynth *rr_synth_load(const uint8_t *sf2, size_t len, uint32_t sample_rate);
void rr_synth_free(RrSynth *s);
void rr_synth_reset(RrSynth *s);
void rr_synth_note(RrSynth *s, unsigned channel, unsigned key, unsigned velocity);
void rr_synth_cc(RrSynth *s, unsigned channel, unsigned cc, unsigned value);
void rr_synth_program(RrSynth *s, unsigned channel, unsigned program);
void rr_synth_pitch(RrSynth *s, unsigned channel, unsigned bend14);
/* Overwrites `frames` interleaved stereo frames. NULL synth yields silence. */
void rr_synth_mix(RrSynth *s, int16_t *stereo, unsigned frames);
const char *rr_synth_error(void);
#ifdef __cplusplus
}
#endif
#endif
