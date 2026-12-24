/* WINMM MIDI stream engine (owner audio2): MIDIEVENT records from guest MIDIHDRs, tempo and
 * time division, TinySoundFont synthesis, MOM_DONE callbacks. The synth mix adds into an
 * existing stereo S16 buffer at 48000 Hz. */
#ifndef RR_MIDI_STREAM_H
#define RR_MIDI_STREAM_H
#include "hle.h"
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
#define RR_MIDI_RATE 48000u
void rr_midi_streams_reset(void);
/* Renders running streams, adding their synthesised audio to `out`. A MOM_DONE callback
 * needs a Cpu; pass NULL only in host tests whose hle_callback hook does not use one. */
void rr_midi_render(Cpu *c, int16_t *out, unsigned frames, uint32_t rate);
int rr_midi_stream_state(uint32_t handle);
int rr_midi_stream_queued(uint32_t handle);
double rr_midi_stream_position_ticks(uint32_t handle);
/* Output frames rendered for this stream since its last start (diagnostics/tests). */
uint64_t rr_midi_stream_frames(uint32_t handle);
void hle_winmm_midiStreamOpen(Cpu *c);
void hle_winmm_midiStreamOut(Cpu *c);
void hle_winmm_midiStreamProperty(Cpu *c);
void hle_winmm_midiStreamRestart(Cpu *c);
void hle_winmm_midiStreamPause(Cpu *c);
void hle_winmm_midiStreamClose(Cpu *c);
void hle_winmm_midiOutPrepareHeader(Cpu *c);
void hle_winmm_midiOutUnprepareHeader(Cpu *c);
void hle_winmm_midiOutReset(Cpu *c);
void hle_winmm_midiOutSetVolume(Cpu *c);
/* The player's music slider, 0..1. */
void rr_midi_set_gain(double gain);
#ifdef __cplusplus
}
#endif
#endif
