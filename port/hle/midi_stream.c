/* WINMM MIDI stream engine (owner audio2). Guest MIDIHDRs contain MIDIEVENT records
 * (dwDeltaTime, dwStreamID, dwEvent); short messages, tempo and NOP are supported and other
 * event types abort. Tempo and time division give the timeline. Synthesis uses
 * platform/midi.c (TinySoundFont with the FluidR3Mono SF3 bank). MOM_DONE callbacks are
 * invoked on the thread that calls rr_audio_pump / rr_midi_render, before the next event. */
#include "hle.h"
#include "api.h"
#include "midi_stream.h"
#include "../platform/midi.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define RR_MIDI_MAX_STREAMS 4u
#define RR_MIDI_QUEUE_MAX 128u
#define RR_MIDI_HANDLE_BASE 0x00010000u
#define RR_MHDR_DONE 0x00000001u
#define RR_MHDR_PREPARED 0x00000002u
#define RR_MHDR_INQUEUE 0x00000004u
#define RR_MOM_DONE 0x000003C9u
#define RR_MMSYSERR_ALLOCATED 4u
#define RR_MMSYSERR_INVALHANDLE 5u
#define RR_MMSYSERR_NOMEM 7u
#define RR_MMSYSERR_INVALPARAM 11u
#define RR_MIDIERR_UNPREPARED 64u
#define RR_MIDIERR_STILLPLAYING 65u
#define RR_MIDI_OPEN_CALLBACK_FUNCTION 0x00030000u

typedef struct RrMidiStream {
    unsigned used;
    uint32_t handle;
    uint32_t callback;
    uint32_t instance;
    uint32_t division;   /* ticks per quarter note */
    uint32_t tempo_us;   /* microseconds per quarter note */
    unsigned state;      /* 0 idle/stopped, 1 running, 2 paused */
    double cursor_tick;  /* timeline position at the current output frame */
    double next_tick;    /* absolute tick of the pending event */
    uint32_t last_tick;  /* absolute tick of the last parsed event */
    uint64_t rendered_frames; /* output frames rendered since the last start */
    unsigned have_event;
    uint32_t ev_delta;
    uint32_t ev_type;
    uint32_t ev_event;
    uint32_t hdr;        /* guest MIDIHDR currently being parsed (0 = none) */
    uint32_t hdr_pos;
    uint32_t hdr_len;
    uint32_t hdr_data;
    uint32_t queue[RR_MIDI_QUEUE_MAX];
    uint32_t qhead;
    uint32_t qcount;
    RrSynth *synth;
} RrMidiStream;

static RrMidiStream g_streams[RR_MIDI_MAX_STREAMS];
static uint8_t *g_bank;
static size_t g_bank_len;
static uint32_t g_gain_left = 65535u;
static double g_player_gain = 1.0;
void rr_midi_set_gain(double gain)
{
    g_player_gain = gain;
}
static uint32_t g_gain_right = 65535u;

static RrMidiStream *midi_from_handle(uint32_t handle)
{
    unsigned index;
    if (handle < RR_MIDI_HANDLE_BASE || handle >= RR_MIDI_HANDLE_BASE + RR_MIDI_MAX_STREAMS) {
        return NULL;
    }
    index = handle - RR_MIDI_HANDLE_BASE;
    if (!g_streams[index].used || g_streams[index].handle != handle) {
        return NULL;
    }
    return &g_streams[index];
}

static uint8_t *midi_read_host_file(const char *path, size_t *len_out)
{
    FILE *f;
    long size;
    uint8_t *buf;
    if (len_out) {
        *len_out = 0;
    }
    if (!path || !*path) {
        return NULL;
    }
    f = fopen(path, "rb");
    if (!f) {
        return NULL;
    }
    if (fseek(f, 0, SEEK_END) != 0 || (size = ftell(f)) <= 0) {
        fclose(f);
        return NULL;
    }
    rewind(f);
    buf = (uint8_t *)malloc((size_t)size);
    if (!buf || fread(buf, 1, (size_t)size, f) != (size_t)size) {
        free(buf);
        fclose(f);
        return NULL;
    }
    fclose(f);
    if (len_out) {
        *len_out = (size_t)size;
    }
    return buf;
}

/* The bank is a port asset, not a game file. ROADRASH_SF3 may be an absolute host path;
 * otherwise the known locations relative to the game root are tried. */
static int midi_load_bank(void)
{
    static const char *candidates[] = {
        "port/third_party/FluidR3Mono/FluidR3Mono_GM.sf3",
        "third_party/FluidR3Mono/FluidR3Mono_GM.sf3",
        "FluidR3Mono_GM.sf3"
    };
    char host[4096];
    const char *env = getenv("ROADRASH_SF3");
    unsigned i;
    if (g_bank) {
        return 1;
    }
    if (env && *env) {
        if (hle_path_resolve(env, 0, host, sizeof(host))) {
            g_bank = midi_read_host_file(host, &g_bank_len);
        }
        if (!g_bank) {
            g_bank = midi_read_host_file(env, &g_bank_len);
        }
    }
    for (i = 0; !g_bank && i < sizeof(candidates) / sizeof(candidates[0]); i++) {
        if (hle_path_resolve(candidates[i], 0, host, sizeof(host))) {
            g_bank = midi_read_host_file(host, &g_bank_len);
        }
    }
    if (!g_bank) {
        hle_log("midi: no SoundFont bank found; tried ROADRASH_SF3 and port-relative "
                "FluidR3Mono_GM.sf3 locations under the game root");
        return 0;
    }
    return 1;
}

static RrSynth *midi_new_synth(void)
{
    RrSynth *synth;
    if (!midi_load_bank()) {
        return NULL;
    }
    synth = rr_synth_load(g_bank, g_bank_len, RR_MIDI_RATE);
    if (!synth) {
        hle_log("midi: TinySoundFont could not load the bank: %s", rr_synth_error());
    }
    return synth;
}

static void midi_clear_pending(RrMidiStream *s)
{
    s->have_event = 0;
    s->hdr = 0;
    s->hdr_pos = 0;
    s->hdr_len = 0;
    s->hdr_data = 0;
    s->last_tick = 0;
    s->cursor_tick = 0.0;
    s->next_tick = 0.0;
    s->rendered_frames = 0;
}

/* Removes the queue head, marks its guest MIDIHDR done and invokes the MOM_DONE callback.
 * The callback may requeue the header (midiStreamOut); callers re-read g_streams[index]. */
static void midi_complete_header(unsigned index, Cpu *c)
{
    RrMidiStream *s = &g_streams[index];
    uint32_t hdr = s->hdr;
    uint32_t flags;
    uint32_t args[5];
    if (!hdr) {
        return;
    }
    s->hdr = 0;
    s->hdr_pos = 0;
    s->hdr_len = 0;
    s->hdr_data = 0;
    if (!s->qcount || s->queue[s->qhead] != hdr) {
        hle_abort("midi stream: completed MIDIHDR %08x is not the queue head", (unsigned)hdr);
    }
    s->qhead = (s->qhead + 1u) % RR_MIDI_QUEUE_MAX;
    s->qcount--;
    flags = rd32(hdr + 16u);
    wr32(hdr + 16u, (flags | RR_MHDR_DONE) & ~RR_MHDR_INQUEUE);
    if (s->callback && c) {
        args[0] = s->handle;
        args[1] = RR_MOM_DONE;
        args[2] = s->instance;
        args[3] = hdr;
        args[4] = 0u;
        hle_callback(c, s->callback, 5, args);
    }
}

/* Loads the next MIDIEVENT from the current queue head; returns 0 when no data is queued
 * right now. The event stays pending until its tick is reached. */
static int midi_parse_next(RrMidiStream *s)
{
    uint32_t delta;
    uint32_t ev;
    uint32_t type;
    if (!s->hdr) {
        if (!s->qcount) {
            return 0;
        }
        s->hdr = s->queue[s->qhead];
        s->hdr_pos = 0;
        s->hdr_data = rd32(s->hdr);
        s->hdr_len = rd32(s->hdr + 8u);
        if (!s->hdr_len) {
            s->hdr_len = rd32(s->hdr + 4u);
        }
        if (!s->hdr_data || s->hdr_len < 12u || s->hdr_len > (16u << 20) ||
            !HLE_GUEST_OK(s->hdr_data, s->hdr_len)) {
            hle_abort("midi stream: invalid MIDIHDR %08x (data %08x len %u)",
                      (unsigned)s->hdr, (unsigned)s->hdr_data, (unsigned)s->hdr_len);
        }
    }
    if (s->hdr_pos + 12u > s->hdr_len) {
        hle_abort("midi stream: MIDIHDR %08x ends inside a MIDIEVENT (%u/%u)",
                  (unsigned)s->hdr, (unsigned)s->hdr_pos, (unsigned)s->hdr_len);
    }
    delta = rd32(s->hdr_data + s->hdr_pos);
    ev = rd32(s->hdr_data + s->hdr_pos + 8u);
    s->hdr_pos += 12u;
    type = (ev >> 24) & 0xffu;
    if (type == 8u) {
        uint32_t len = ev & 0xffffffu;
        uint32_t advance = (len + 3u) & ~3u;
        if (s->hdr_pos + advance > s->hdr_len) {
            hle_abort("midi stream: MEVT_LONGMSG overruns MIDIHDR %08x", (unsigned)s->hdr);
        }
        hle_abort("midi stream: MEVT_LONGMSG (%u bytes) is not implemented", (unsigned)len);
    }
    if (type > 2u) {
        hle_abort("midi stream: unsupported MEVT event type %u (event %08x)",
                  (unsigned)type, (unsigned)ev);
    }
    s->ev_delta = delta;
    s->ev_type = type;
    s->ev_event = ev;
    s->have_event = 1;
    s->next_tick = (double)s->last_tick + (double)delta;
    return 1;
}

static void midi_apply_event(RrMidiStream *s)
{
    uint32_t ev = s->ev_event;
    uint32_t type = s->ev_type;
    uint32_t status;
    unsigned channel;
    unsigned d1;
    unsigned d2;
    s->last_tick += s->ev_delta;
    if (type == 1u) {
        uint32_t tempo = ev & 0xffffffu;
        if (!tempo) {
            hle_abort("midi stream: MEVT_TEMPO with zero microseconds per quarter");
        }
        s->tempo_us = tempo;
        return;
    }
    if (type == 2u) {
        return;
    }
    status = ev & 0xffu;
    d1 = (ev >> 8) & 0x7fu;
    d2 = (ev >> 16) & 0x7fu;
    channel = status & 0x0fu;
    if (status < 0x80u) {
        hle_abort("midi stream: running-status short message %08x is not implemented",
                  (unsigned)ev);
    }
    switch (status & 0xf0u) {
    case 0x80:
        rr_synth_note(s->synth, channel, d1, 0u);
        break;
    case 0x90:
        rr_synth_note(s->synth, channel, d1, d2);
        break;
    case 0xb0:
        rr_synth_cc(s->synth, channel, d1, d2);
        break;
    case 0xc0:
        rr_synth_program(s->synth, channel, d1);
        break;
    case 0xe0:
        rr_synth_pitch(s->synth, channel, (d2 << 7) | d1);
        break;
    default:
        hle_abort("midi stream: MIDI status 0x%02x is not implemented", (unsigned)status);
    }
}

/* Adds this stream's synth output to dst with the midiOutSetVolume L/R gains. */
static void midi_synth_add(RrMidiStream *s, int16_t *dst, unsigned frames)
{
    int16_t tmp[2048];
    double gl = (double)g_gain_left / 65535.0 * g_player_gain;
    double gr = (double)g_gain_right / 65535.0 * g_player_gain;
    while (frames) {
        unsigned n = frames > 1024u ? 1024u : frames;
        unsigned i;
        rr_synth_mix(s->synth, tmp, n);
        for (i = 0; i < n; i++) {
            long left = (long)dst[2u * i] + (long)lrint((double)tmp[2u * i] * gl);
            long right = (long)dst[2u * i + 1u] + (long)lrint((double)tmp[2u * i + 1u] * gr);
            if (left > 32767) {
                left = 32767;
            }
            if (left < -32768) {
                left = -32768;
            }
            if (right > 32767) {
                right = 32767;
            }
            if (right < -32768) {
                right = -32768;
            }
            dst[2u * i] = (int16_t)left;
            dst[2u * i + 1u] = (int16_t)right;
        }
        dst += 2u * n;
        frames -= n;
        s->rendered_frames += n;
    }
}

static void midi_render_stream(unsigned index, Cpu *c, int16_t *out, unsigned frames,
                               uint32_t rate)
{
    unsigned left = frames;
    unsigned produced = 0;
    RrMidiStream *s = &g_streams[index];
    while (left && g_streams[index].used && g_streams[index].state == 1u) {
        double ticks_per_frame;
        double frames_to_event;
        s = &g_streams[index];
        if (!s->have_event && !midi_parse_next(s)) {
            ticks_per_frame = ((double)s->division * 1e6) /
                              ((double)s->tempo_us * (double)rate);
            midi_synth_add(s, out + 2u * produced, left);
            s->cursor_tick += (double)left * ticks_per_frame;
            produced += left;
            left = 0u;
            break;
        }
        ticks_per_frame = ((double)s->division * 1e6) / ((double)s->tempo_us * (double)rate);
        frames_to_event = (s->next_tick - s->cursor_tick) / ticks_per_frame;
        if (frames_to_event >= (double)left) {
            midi_synth_add(s, out + 2u * produced, left);
            s->cursor_tick += (double)left * ticks_per_frame;
            produced += left;
            left = 0u;
        } else if (frames_to_event >= 0.5) {
            unsigned k = (unsigned)(frames_to_event + 0.5);
            if (k < 1u) {
                k = 1u;
            }
            if (k > left) {
                k = left;
            }
            midi_synth_add(s, out + 2u * produced, k);
            s->cursor_tick += (double)k * ticks_per_frame;
            produced += k;
            left -= k;
        } else {
            midi_apply_event(s);
            s->have_event = 0u;
            if (s->hdr && s->hdr_pos >= s->hdr_len) {
                midi_complete_header(index, c);
            }
        }
    }
}

void rr_midi_render(Cpu *c, int16_t *out, unsigned frames, uint32_t rate)
{
    unsigned i;
    if (!out || !frames) {
        return;
    }
    if (rate != RR_MIDI_RATE) {
        hle_abort("rr_midi_render: output rate %u is not implemented (need %u)",
                  (unsigned)rate, RR_MIDI_RATE);
    }
    for (i = 0; i < RR_MIDI_MAX_STREAMS; i++) {
        if (g_streams[i].used && g_streams[i].state == 1u && g_streams[i].synth) {
            midi_render_stream(i, c, out, frames, rate);
        }
    }
}

int rr_midi_stream_state(uint32_t handle)
{
    RrMidiStream *s = midi_from_handle(handle);
    return s ? (int)s->state : -1;
}

int rr_midi_stream_queued(uint32_t handle)
{
    RrMidiStream *s = midi_from_handle(handle);
    return s ? (int)s->qcount : -1;
}

double rr_midi_stream_position_ticks(uint32_t handle)
{
    RrMidiStream *s = midi_from_handle(handle);
    return s ? s->cursor_tick : -1.0;
}

uint64_t rr_midi_stream_frames(uint32_t handle)
{
    RrMidiStream *s = midi_from_handle(handle);
    return s ? s->rendered_frames : 0u;
}

static uint32_t midi_open(uint32_t lphms, uint32_t pdevice, uint32_t midi_count,
                          uint32_t callback, uint32_t instance, uint32_t flags)
{
    unsigned i;
    RrMidiStream *s;
    RrSynth *synth;
    if (!lphms || midi_count != 1u) {
        return RR_MMSYSERR_INVALPARAM;
    }
    if (flags != RR_MIDI_OPEN_CALLBACK_FUNCTION && !(flags == 0u && callback == 0u)) {
        hle_abort("midiStreamOpen: unsupported fdwOpen %08x (callback %08x)",
                  (unsigned)flags, (unsigned)callback);
    }
    for (i = 0; i < RR_MIDI_MAX_STREAMS; i++) {
        if (!g_streams[i].used) {
            break;
        }
    }
    if (i == RR_MIDI_MAX_STREAMS) {
        return RR_MMSYSERR_ALLOCATED;
    }
    synth = midi_new_synth();
    if (!synth) {
        return RR_MMSYSERR_NOMEM;
    }
    s = &g_streams[i];
    memset(s, 0, sizeof(*s));
    s->used = 1;
    s->handle = RR_MIDI_HANDLE_BASE + i;
    s->callback = callback;
    s->instance = instance;
    s->division = 480u;
    s->tempo_us = 500000u;
    s->state = 0;
    s->synth = synth;
    wr32(lphms, s->handle);
    if (pdevice) {
        wr32(pdevice, 0u);
    }
    return 0;
}

static uint32_t midi_out(uint32_t handle, uint32_t hdr, uint32_t cbmh)
{
    RrMidiStream *s = midi_from_handle(handle);
    uint32_t flags;
    uint32_t data;
    uint32_t len;
    if (!s || !hdr || hdr < 0x10000u || cbmh != 0x40u) {
        return RR_MMSYSERR_INVALPARAM;
    }
    flags = rd32(hdr + 16u);
    if (!(flags & RR_MHDR_PREPARED)) {
        return RR_MIDIERR_UNPREPARED;
    }
    if (flags & RR_MHDR_INQUEUE) {
        return RR_MIDIERR_STILLPLAYING;
    }
    data = rd32(hdr);
    len = rd32(hdr + 8u);
    if (!len) {
        len = rd32(hdr + 4u);
    }
    if (!data || !len || len > (16u << 20) || !HLE_GUEST_OK(data, len)) {
        return RR_MMSYSERR_INVALPARAM;
    }
    if (s->qcount >= RR_MIDI_QUEUE_MAX) {
        hle_abort("midiStreamOut: queue overflow for header %08x", (unsigned)hdr);
    }
    wr32(hdr + 16u, (flags | RR_MHDR_INQUEUE) & ~RR_MHDR_DONE);
    s->queue[(s->qhead + s->qcount) % RR_MIDI_QUEUE_MAX] = hdr;
    s->qcount++;
    return 0;
}

static uint32_t midi_property(uint32_t handle, uint32_t data, uint32_t property)
{
    RrMidiStream *s = midi_from_handle(handle);
    uint32_t kind;
    uint32_t value;
    if (!s || data < 0x10000u) {
        return RR_MMSYSERR_INVALHANDLE;
    }
    if (rd32(data) < 8u) {
        return RR_MMSYSERR_INVALPARAM;
    }
    kind = property & 0x7fffffffu;
    value = rd32(data + 4u);
    if (kind == 1u) { /* MIDIPROP_TIMEDIV */
        if (value && value <= 0x7fffu) {
            /* The game performs only MIDIPROP_TIMEDIV|GET, filling dwTimeDiv with the
             * container's time division; adopt and echo it (see docs/hle/AUDIO.md). */
            s->division = value;
        }
        wr32(data + 4u, s->division);
        return 0;
    }
    if (kind == 2u) { /* MIDIPROP_TEMPO */
        if (!(property & 0x80000000u)) {
            if (value < 1u || value > 0xffffffu) {
                return RR_MMSYSERR_INVALPARAM;
            }
            s->tempo_us = value;
        }
        wr32(data + 4u, s->tempo_us);
        return 0;
    }
    hle_abort("midiStreamProperty: unsupported property %08x (handle %08x)",
              (unsigned)property, (unsigned)handle);
}

static uint32_t midi_restart(RrMidiStream *s)
{
    if (s->state == 1u) {
        return 0;
    }
    if (s->state == 2u) {
        s->state = 1u;
        return 0;
    }
    s->state = 1u;
    midi_clear_pending(s);
    rr_synth_reset(s->synth);
    return 0;
}

static uint32_t midi_pause(RrMidiStream *s)
{
    if (s->state == 1u) {
        s->state = 2u;
    }
    return 0;
}

static uint32_t midi_reset_stream(Cpu *c, unsigned index)
{
    RrMidiStream *s = &g_streams[index];
    uint32_t flushed[RR_MIDI_QUEUE_MAX];
    uint32_t count = s->qcount;
    uint32_t i;
    for (i = 0; i < count; i++) {
        flushed[i] = s->queue[(s->qhead + i) % RR_MIDI_QUEUE_MAX];
    }
    s->qhead = 0;
    s->qcount = 0;
    s->state = 0;
    midi_clear_pending(s);
    if (s->synth) {
        rr_synth_reset(s->synth);
    }
    for (i = 0; i < count; i++) {
        uint32_t hdr = flushed[i];
        uint32_t flags = rd32(hdr + 16u);
        uint32_t args[5];
        wr32(hdr + 16u, (flags | RR_MHDR_DONE) & ~RR_MHDR_INQUEUE);
        if (s->callback && c) {
            args[0] = s->handle;
            args[1] = RR_MOM_DONE;
            args[2] = s->instance;
            args[3] = hdr;
            args[4] = 0u;
            hle_callback(c, s->callback, 5, args);
        }
    }
    return 0;
}

void rr_midi_streams_reset(void)
{
    unsigned i;
    for (i = 0; i < RR_MIDI_MAX_STREAMS; i++) {
        if (g_streams[i].used && g_streams[i].synth) {
            rr_synth_free(g_streams[i].synth);
        }
        memset(&g_streams[i], 0, sizeof(g_streams[i]));
    }
    g_gain_left = 65535u;
    g_gain_right = 65535u;
}

/* ---- WINMM entry wrappers (stdcall pops) ---- */

void hle_winmm_midiStreamOpen(Cpu *c)
{
    uint32_t r = midi_open(hle_arg(c, 0), hle_arg(c, 1), hle_arg(c, 2), hle_arg(c, 3),
                           hle_arg(c, 4), hle_arg(c, 5));
    hle_ret(c, r, 6);
}

void hle_winmm_midiStreamOut(Cpu *c)
{
    uint32_t r = midi_out(hle_arg(c, 0), hle_arg(c, 1), hle_arg(c, 2));
    hle_ret(c, r, 3);
}

void hle_winmm_midiStreamProperty(Cpu *c)
{
    uint32_t r = midi_property(hle_arg(c, 0), hle_arg(c, 1), hle_arg(c, 2));
    hle_ret(c, r, 3);
}

void hle_winmm_midiStreamRestart(Cpu *c)
{
    RrMidiStream *s = midi_from_handle(hle_arg(c, 0));
    uint32_t r = s ? midi_restart(s) : RR_MMSYSERR_INVALHANDLE;
    hle_ret(c, r, 1);
}

void hle_winmm_midiStreamPause(Cpu *c)
{
    RrMidiStream *s = midi_from_handle(hle_arg(c, 0));
    uint32_t r = s ? midi_pause(s) : RR_MMSYSERR_INVALHANDLE;
    hle_ret(c, r, 1);
}

void hle_winmm_midiStreamClose(Cpu *c)
{
    RrMidiStream *s = midi_from_handle(hle_arg(c, 0));
    uint32_t r = 0;
    if (!s) {
        r = RR_MMSYSERR_INVALHANDLE;
    } else {
        unsigned index = (unsigned)(s - g_streams);
        if (s->synth) {
            rr_synth_free(s->synth);
        }
        memset(&g_streams[index], 0, sizeof(g_streams[index]));
    }
    hle_ret(c, r, 1);
}

void hle_winmm_midiOutPrepareHeader(Cpu *c)
{
    uint32_t hdr = hle_arg(c, 1);
    uint32_t cbmh = hle_arg(c, 2);
    uint32_t r = 0;
    if (!hdr || hdr < 0x10000u || cbmh != 0x40u) {
        r = RR_MMSYSERR_INVALPARAM;
    } else {
        wr32(hdr + 16u, rd32(hdr + 16u) | RR_MHDR_PREPARED);
    }
    hle_ret(c, r, 3);
}

void hle_winmm_midiOutUnprepareHeader(Cpu *c)
{
    uint32_t hdr = hle_arg(c, 1);
    uint32_t cbmh = hle_arg(c, 2);
    uint32_t flags;
    uint32_t r = 0;
    if (!hdr || hdr < 0x10000u || cbmh != 0x40u) {
        r = RR_MMSYSERR_INVALPARAM;
    } else {
        flags = rd32(hdr + 16u);
        if (flags & RR_MHDR_INQUEUE) {
            r = RR_MIDIERR_STILLPLAYING;
        } else {
            wr32(hdr + 16u, flags & ~RR_MHDR_PREPARED);
        }
    }
    hle_ret(c, r, 3);
}

void hle_winmm_midiOutReset(Cpu *c)
{
    uint32_t handle = hle_arg(c, 0);
    RrMidiStream *s = midi_from_handle(handle);
    uint32_t r;
    if (!s) {
        r = RR_MMSYSERR_INVALHANDLE;
    } else {
        r = midi_reset_stream(c, (unsigned)(s - g_streams));
    }
    hle_ret(c, r, 1);
}

void hle_winmm_midiOutSetVolume(Cpu *c)
{
    uint32_t volume = hle_arg(c, 1);
    g_gain_left = volume & 0xffffu;
    g_gain_right = (volume >> 16) & 0xffffu;
    hle_ret(c, 0u, 2);
}
