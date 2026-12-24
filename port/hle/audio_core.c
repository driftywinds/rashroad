/* Portable PCM mixer (owner audio2). See audio_core.h for the contract.
 * Voices read live PCM; the guest adapter supplies (g_mem + guest address) and never
 * copies playing buffers. The output clock is a parameter: 48000 in the port. */
#include "audio_core.h"
#include <math.h>
#include <stdio.h>
#include <string.h>

#define RR_ONE_FRAME (1ull << 32)
#define RR_WRITE_AHEAD_OUT_FRAMES 1440ull /* 30 ms at 48 kHz */

static RrCoreVoice g_voices[RR_CORE_MAX];

static RrCoreVoice *voice_at(int slot)
{
    if (slot < 0 || (unsigned)slot >= RR_CORE_MAX) {
        return NULL;
    }
    if (!g_voices[slot].used) {
        return NULL;
    }
    return &g_voices[slot];
}

static uint32_t frame_count(const RrCoreVoice *v)
{
    return v->bytes / v->block;
}

static void update_gains(RrCoreVoice *v)
{
    double volume = rr_core_gain(v->volume_db100);
    double left = volume;
    double right = volume;
    if (v->pan_db100 > 0) {
        left = volume * rr_core_gain(-v->pan_db100);
    } else if (v->pan_db100 < 0) {
        right = volume * rr_core_gain(v->pan_db100);
    }
    v->left_gain = left;
    v->right_gain = right;
}

double rr_core_gain(int32_t db100)
{
    return pow(10.0, (double)db100 / 2000.0);
}

static double g_music_gain = 1.0;
static double g_sounds_gain = 1.0;
void rr_core_set_gains(double music, double sounds)
{
    g_music_gain = music;
    g_sounds_gain = sounds;
}

void rr_core_reset(void)
{
    memset(g_voices, 0, sizeof(g_voices));
}

RrCoreVoice *rr_core_voice(int slot)
{
    return voice_at(slot);
}

int rr_core_valid(int slot)
{
    return voice_at(slot) != NULL;
}

int rr_core_add(const uint8_t *pcm, uint32_t bytes, uint32_t rate, unsigned channels,
                unsigned bits)
{
    uint32_t block;
    unsigned slot;
    RrCoreVoice *v;
    if (!pcm || !bytes || bytes > (256u << 20)) {
        return -1;
    }
    if (rate < 1000u || rate > 192000u) {
        return -1;
    }
    if (channels != 1u && channels != 2u) {
        return -1;
    }
    if (bits != 8u && bits != 16u) {
        return -1;
    }
    block = channels * (bits / 8u);
    if (bytes % block != 0u) {
        return -1;
    }
    for (slot = 0; slot < RR_CORE_MAX; slot++) {
        if (!g_voices[slot].used) {
            break;
        }
    }
    if (slot == RR_CORE_MAX) {
        return -1;
    }
    v = &g_voices[slot];
    memset(v, 0, sizeof(*v));
    v->pcm = pcm;
    v->bytes = bytes;
    v->rate = rate;
    v->freq = rate;
    v->block = block;
    v->channels = (uint8_t)channels;
    v->bits = (uint8_t)bits;
    v->used = 1;
    update_gains(v);
    return (int)slot;
}

void rr_core_remove(int slot)
{
    RrCoreVoice *v = voice_at(slot);
    if (v) {
        memset(v, 0, sizeof(*v));
    }
}

int rr_core_set_volume(int slot, int32_t db100)
{
    RrCoreVoice *v = voice_at(slot);
    if (!v || db100 < -10000 || db100 > 0) {
        return 0;
    }
    v->volume_db100 = db100;
    update_gains(v);
    return 1;
}

int rr_core_set_pan(int slot, int32_t pan100)
{
    RrCoreVoice *v = voice_at(slot);
    if (!v || pan100 < -10000 || pan100 > 10000) {
        return 0;
    }
    v->pan_db100 = pan100;
    update_gains(v);
    return 1;
}

int rr_core_set_frequency(int slot, uint32_t hz)
{
    RrCoreVoice *v = voice_at(slot);
    if (!v || hz < 100u || hz > 200000u) {
        return 0;
    }
    v->freq = hz;
    return 1;
}

int rr_core_set_rate(int slot, uint32_t hz)
{
    RrCoreVoice *v = voice_at(slot);
    if (!v || hz < 1000u || hz > 192000u) {
        return 0;
    }
    v->rate = hz;
    return 1;
}

int rr_core_play(int slot, int loop)
{
    RrCoreVoice *v = voice_at(slot);
    uint64_t end;
    if (!v) {
        return 0;
    }
    v->playing = 1;
    v->paused = 0;
    v->loop = loop ? 1 : 0;
    v->ended = 0;
    end = (uint64_t)frame_count(v) << 32;
    if (v->loop && v->phase >= end) {
        v->phase %= end;
    }
    return 1;
}

int rr_core_stop(int slot)
{
    RrCoreVoice *v = voice_at(slot);
    if (!v) {
        return 0;
    }
    v->playing = 0;
    v->paused = 0;
    return 1;
}

int rr_core_pause(int slot, int pause)
{
    RrCoreVoice *v = voice_at(slot);
    if (!v) {
        return 0;
    }
    v->paused = pause ? 1 : 0;
    return 1;
}

int rr_core_set_position(int slot, uint32_t byte_offset)
{
    RrCoreVoice *v = voice_at(slot);
    uint32_t total;
    uint32_t frame;
    if (!v) {
        return 0;
    }
    total = frame_count(v);
    frame = byte_offset / v->block;
    v->ended = 0;
    if (frame >= total) {
        if (v->loop) {
            frame %= total;
        } else {
            v->phase = (uint64_t)total << 32;
            v->playing = 0;
            v->ended = 1;
            return 1;
        }
    }
    v->phase = (uint64_t)frame << 32;
    return 1;
}

uint32_t rr_core_play_cursor(int slot)
{
    const RrCoreVoice *v = voice_at(slot);
    uint64_t frame;
    uint32_t total;
    if (!v) {
        return 0;
    }
    total = frame_count(v);
    frame = v->phase >> 32;
    if (v->loop) {
        frame %= total;
    } else if (frame > total) {
        frame = total;
    }
    return (uint32_t)(frame * v->block);
}

uint32_t rr_core_write_cursor(int slot)
{
    const RrCoreVoice *v = voice_at(slot);
    uint64_t ahead_frames;
    uint64_t ahead_bytes;
    uint64_t pos;
    if (!v || !v->bytes) {
        return 0;
    }
    ahead_frames = ((uint64_t)v->freq * RR_WRITE_AHEAD_OUT_FRAMES + 47999ull) / 48000ull;
    ahead_bytes = ahead_frames * v->block;
    pos = (uint64_t)rr_core_play_cursor(slot) + ahead_bytes;
    return (uint32_t)(pos % v->bytes);
}

int rr_core_playing(int slot)
{
    RrCoreVoice *v = voice_at(slot);
    return v && v->playing;
}

static double sample_at(const RrCoreVoice *v, uint32_t frame, unsigned out_channel)
{
    unsigned ch = 0;
    const uint8_t *p;
    if (v->channels == 2u && out_channel == 1u) {
        ch = 1;
    }
    p = v->pcm + (size_t)frame * v->block + (size_t)ch * (v->bits / 8u);
    if (v->bits == 8u) {
        return (double)(((int)p[0] - 128) * 256);
    }
    return (double)(int16_t)(uint16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
}

/* Adds one output frame of this voice. Returns 0 if the voice does not contribute
 * (inactive, paused, or a one-shot that has reached the end). */
static int voice_frame(RrCoreVoice *v, double *left, double *right)
{
    uint32_t total;
    uint32_t whole;
    uint32_t next;
    uint32_t fraction;
    double frac;
    double l0, r0, l1, r1;
    double gain;
    int last;
    if (!v || !v->playing || v->paused) {
        return 0;
    }
    total = frame_count(v);
    if (!total) {
        return 0;
    }
    whole = (uint32_t)(v->phase >> 32);
    if (whole >= total) {
        if (v->loop) {
            v->phase %= (uint64_t)total << 32;
            whole = (uint32_t)(v->phase >> 32);
        } else {
            v->playing = 0;
            v->ended = 1;
            return 0;
        }
    }
    fraction = (uint32_t)(v->phase & 0xffffffffu);
    frac = (double)fraction / 4294967296.0;
    last = (whole + 1u == total);
    l0 = sample_at(v, whole, 0);
    r0 = sample_at(v, whole, 1);
    if (last && !v->loop) {
        l1 = 0.0;
        r1 = 0.0;
    } else {
        next = last ? 0u : whole + 1u;
        l1 = sample_at(v, next, 0);
        r1 = sample_at(v, next, 1);
    }
    gain = v->music ? g_music_gain : g_sounds_gain;
    *left += (l0 + (l1 - l0) * frac) * v->left_gain * gain;
    *right += (r0 + (r1 - r0) * frac) * v->right_gain * gain;
    return 1;
}

static void voice_advance(RrCoreVoice *v, uint32_t output_rate)
{
    uint64_t step;
    uint64_t end;
    if (!v->playing) {
        return;
    }
    step = ((uint64_t)v->freq << 32) / output_rate;
    v->phase += step;
    end = (uint64_t)frame_count(v) << 32;
    if (v->loop) {
        if (v->phase >= end) {
            v->phase %= end;
        }
    } else if (v->phase >= end) {
        v->playing = 0;
        v->ended = 1;
    }
}

static int16_t quantize(double value)
{
    long sample;
    if (value >= 32767.0) {
        return 32767;
    }
    if (value <= -32768.0) {
        return -32768;
    }
    sample = lrint(value);
    if (sample > 32767) {
        sample = 32767;
    }
    if (sample < -32768) {
        sample = -32768;
    }
    return (int16_t)sample;
}

void rr_core_mix(int16_t *out, unsigned frames, uint32_t output_rate)
{
    unsigned j;
    unsigned k;
    if (!out || !output_rate) {
        return;
    }
    for (j = 0; j < frames; j++) {
        double left = 0.0;
        double right = 0.0;
        for (k = 0; k < RR_CORE_MAX; k++) {
            RrCoreVoice *v = &g_voices[k];
            if (!voice_frame(v, &left, &right)) {
                continue;
            }
            voice_advance(v, output_rate);
        }
        out[2u * j] = quantize(left);
        out[2u * j + 1u] = quantize(right);
    }
}

/* RR_LOG_AUDIO=1: what every playing voice is, for hunting wrong sounds. */
void rr_core_log_voices(FILE *f)
{
    unsigned k;
    for (k = 0; k < RR_CORE_MAX; k++) {
        const RrCoreVoice *v = &g_voices[k];
        unsigned i;
        if (!v->used || !v->playing) {
            continue;
        }
        fprintf(f, "[audio] voice %u bytes=%u rate=%u freq=%u ch=%u bits=%u loop=%u vol=%d pan=%d pos=%u:", k,
                (unsigned)v->bytes, (unsigned)v->rate, (unsigned)v->freq, v->channels, v->bits, v->loop,
                (int)v->volume_db100, (int)v->pan_db100, (unsigned)(v->phase >> 32));
        for (i = 0; i < 16u && i < v->bytes; i++) {
            fprintf(f, " %02x", v->pcm[(size_t)(v->phase >> 32) * v->block + i < v->bytes ?
                                       (size_t)(v->phase >> 32) * v->block + i : i]);
        }
        fprintf(f, "\n");
    }
}
