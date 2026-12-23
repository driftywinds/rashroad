/* TinySoundFont 0.9 + stb_vorbis adapter for SF2/SF3 banks (owner audio2).
 * stb_vorbis is included first so TinySoundFont's SF3 sample decoder is enabled.
 * The vendored headers are not warning-clean; silence only their warnings here. */
#include "midi.h"
#include <stdlib.h>
#include <string.h>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wunused-function"
#pragma clang diagnostic ignored "-Wunused-variable"
#pragma clang diagnostic ignored "-Wunused-but-set-variable"
#pragma clang diagnostic ignored "-Wmissing-field-initializers"
#pragma clang diagnostic ignored "-Wsign-compare"
#pragma clang diagnostic ignored "-Wtautological-compare"
#pragma clang diagnostic ignored "-Wnull-pointer-subtraction"
#pragma clang diagnostic ignored "-Wnull-pointer-arithmetic"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#elif defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wunused-function"
#pragma GCC diagnostic ignored "-Wunused-variable"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#pragma GCC diagnostic ignored "-Wsign-compare"
#endif
#include "../third_party/stb_vorbis/stb_vorbis.c"
#define TSF_NO_STDIO
#define TSF_IMPLEMENTATION_INCLUDE
#include "../third_party/TinySoundFont/tsf.h"
#if defined(__clang__)
#pragma clang diagnostic pop
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

struct RrSynth {
    tsf *font;
    uint32_t rate;
};

static char synth_error[160] = "no synthesizer";

static void synth_set_error(const char *text)
{
    strncpy(synth_error, text, sizeof(synth_error) - 1u);
    synth_error[sizeof(synth_error) - 1u] = 0;
}

static void synth_init_channels(RrSynth *s)
{
    unsigned ch;
    /* Create all 16 channels now. Channel 9 is the General MIDI percussion bank 128. */
    for (ch = 0; ch < 16u; ch++) {
        (void)tsf_channel_set_bank_preset(s->font, (int)ch, ch == 9u ? 128 : 0, 0);
    }
}

RrSynth *rr_synth_load(const uint8_t *raw, size_t len, uint32_t rate)
{
    RrSynth *s;
    tsf *font;
    synth_error[0] = 0;
    if (!raw || len < 12u || rate < 8000u || rate > 192000u || len > 0x7ffffffeu) {
        synth_set_error("invalid SoundFont arguments or sample rate");
        return NULL;
    }
    if (memcmp(raw, "RIFF", 4) != 0 || memcmp(raw + 8, "sfbk", 4) != 0) {
        synth_set_error("not a RIFF/sfbk SoundFont");
        return NULL;
    }
    font = tsf_load_memory(raw, (int)len);
    if (!font) {
        synth_set_error("TinySoundFont rejected the bank (missing Vorbis data?)");
        return NULL;
    }
    s = (RrSynth *)malloc(sizeof(*s));
    if (!s) {
        tsf_close(font);
        synth_set_error("out of host memory");
        return NULL;
    }
    s->font = font;
    s->rate = rate;
    tsf_set_output(font, TSF_STEREO_INTERLEAVED, (int)rate, 0.0f);
    (void)tsf_set_max_voices(font, 256);
    tsf_set_volume(font, 1.0f);
    synth_init_channels(s);
    return s;
}

void rr_synth_free(RrSynth *s)
{
    if (s) {
        tsf_close(s->font);
        free(s);
    }
}

void rr_synth_reset(RrSynth *s)
{
    if (!s) {
        return;
    }
    tsf_reset(s->font);
    tsf_set_output(s->font, TSF_STEREO_INTERLEAVED, (int)s->rate, 0.0f);
    tsf_set_volume(s->font, 1.0f);
    synth_init_channels(s);
}

void rr_synth_note(RrSynth *s, unsigned channel, unsigned key, unsigned velocity)
{
    if (!s || channel >= 16u || key > 127u || velocity > 127u) {
        return;
    }
    if (velocity) {
        (void)tsf_channel_note_on(s->font, (int)channel, (int)key, (float)velocity / 127.0f);
    } else {
        tsf_channel_note_off(s->font, (int)channel, (int)key);
    }
}

void rr_synth_cc(RrSynth *s, unsigned channel, unsigned cc, unsigned value)
{
    if (!s || channel >= 16u || cc > 127u || value > 127u) {
        return;
    }
    (void)tsf_channel_midi_control(s->font, (int)channel, (int)cc, (int)value);
}

void rr_synth_program(RrSynth *s, unsigned channel, unsigned program)
{
    if (!s || channel >= 16u || program >= 128u) {
        return;
    }
    if (channel == 9u) {
        /* GM channel 10 is the percussion bank; program changes do not replace the kit. */
        (void)tsf_channel_set_bank(s->font, 9, 128);
        return;
    }
    (void)tsf_channel_set_presetnumber(s->font, (int)channel, (int)program, 0);
}

void rr_synth_pitch(RrSynth *s, unsigned channel, unsigned bend14)
{
    if (!s || channel >= 16u || bend14 > 16383u) {
        return;
    }
    tsf_channel_set_pitchwheel(s->font, (int)channel, (int)bend14);
}

void rr_synth_mix(RrSynth *s, int16_t *stereo, unsigned frames)
{
    if (!stereo) {
        return;
    }
    if (!s) {
        memset(stereo, 0, (size_t)frames * 4u);
        return;
    }
    tsf_render_short(s->font, (short *)stereo, (int)frames, 0);
}

const char *rr_synth_error(void)
{
    return synth_error;
}
