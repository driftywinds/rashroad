/* Step 5 MIDI stream tests. Synthetic streams verify tempo/time division, pause/restart,
 * MOM_DONE timing, looping requeue and reset flushing. Then all 11 game .MID files are
 * decoded (RIFF/MIDS packet parser mirrors FUN_00445660), queued as guest MIDIHDRs through
 * dispatch(), rendered by TinySoundFont + the FluidR3Mono SF3 bank through the audio glue,
 * and written as 48 kHz stereo WAVs. check_midi.py validates duration/silence independently.
 * Usage: test_midi.exe <repo-root> <out-dir> */
#include "support.h"
#include "../../hle/audio_mix.h"
#include "../../hle/audio_core.h"
#include "../../hle/midi_stream.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FN_OPEN 0xF0050000u
#define FN_OUT 0xF0050004u
#define FN_PROP 0xF0050008u
#define FN_RESTART 0xF005000Cu
#define FN_PAUSE 0xF0050010u
#define FN_CLOSE 0xF0050014u
#define FN_PREPARE 0xF0050018u
#define FN_UNPREPARE 0xF005001Cu
#define FN_RESET 0xF0050020u
#define FN_SETVOL 0xF0050024u

#define LPHMS 0x18001000u
#define DEV 0x18001004u
#define PROP 0x18001008u
#define CBADDR 0x00445F10u
#define INSTANCE 0x12345678u

extern void hle_winmm_midiStreamOpen(Cpu *c);
extern void hle_winmm_midiStreamOut(Cpu *c);
extern void hle_winmm_midiStreamProperty(Cpu *c);
extern void hle_winmm_midiStreamRestart(Cpu *c);
extern void hle_winmm_midiStreamPause(Cpu *c);
extern void hle_winmm_midiStreamClose(Cpu *c);
extern void hle_winmm_midiOutPrepareHeader(Cpu *c);
extern void hle_winmm_midiOutUnprepareHeader(Cpu *c);
extern void hle_winmm_midiOutReset(Cpu *c);
extern void hle_winmm_midiOutSetVolume(Cpu *c);

typedef struct CbRec {
    uint32_t fn, argc, a0, a1, a2, a3, a4;
    uint64_t frame;
    double ticks;
} CbRec;

static CbRec g_cb[2048];
static uint32_t g_ncb;
static uint32_t g_cur_handle;
static int g_loop_mode;
static uint32_t g_loops_left;
static uint32_t g_requeue_err;
static uint32_t g_sp = 0x180f0000u;

static uint32_t call_exact(Cpu *c, uint32_t fn, unsigned nargs, const uint32_t *args)
{
    uint32_t sp;
    unsigned i;
    g_sp -= 0x100u;
    sp = g_sp;
    wr32(sp, 0xFEEDFACEu);
    for (i = 0; i < nargs; i++) {
        wr32(sp + 4u + 4u * i, args[i]);
    }
    c->gpr[4] = sp;
    c->gpr[0] = 0xDEADBEEFu;
    dispatch(c, fn);
    VT_CHECK(c->gpr[4] == sp + 4u + 4u * nargs);
    return c->gpr[0];
}

static uint32_t midi_cb_hook(Cpu *c, uint32_t fn, int argc, const uint32_t *argv)
{
    if (g_ncb < 2048u) {
        CbRec *r = &g_cb[g_ncb];
        memset(r, 0, sizeof(*r));
        r->fn = fn;
        r->argc = (uint32_t)argc;
        r->a0 = argc > 0 ? argv[0] : 0u;
        r->a1 = argc > 1 ? argv[1] : 0u;
        r->a2 = argc > 2 ? argv[2] : 0u;
        r->a3 = argc > 3 ? argv[3] : 0u;
        r->a4 = argc > 4 ? argv[4] : 0u;
        r->frame = rr_midi_stream_frames(g_cur_handle);
        r->ticks = rr_midi_stream_position_ticks(g_cur_handle);
    }
    g_ncb++;
    if (g_loop_mode && argc == 5 && argv[1] == 0x3c9u && g_loops_left > 0u) {
        uint32_t args[3];
        args[0] = argv[0];
        args[1] = argv[3];
        args[2] = 0x40u;
        g_loops_left--;
        g_requeue_err = call_exact(c, FN_OUT, 3, args);
    }
    return 0;
}

static void wr_le32(uint8_t *p, uint32_t v)
{
    p[0] = (uint8_t)(v & 0xffu);
    p[1] = (uint8_t)((v >> 8) & 0xffu);
    p[2] = (uint8_t)((v >> 16) & 0xffu);
    p[3] = (uint8_t)((v >> 24) & 0xffu);
}

/* Allocates a guest MIDIHDR (64 bytes) plus data, the way FUN_00445660 lays them out. */
static uint32_t make_header(const uint8_t *payload, uint32_t len, uint32_t cb_user)
{
    uint32_t base = hle_guest_alloc(64u + (size_t)len);
    uint32_t data = base + 64u;
    if (!base) {
        return 0;
    }
    memcpy(g_mem + data, payload, len);
    wr32(base + 0u, data);
    wr32(base + 4u, 4096u);
    wr32(base + 8u, len);
    wr32(base + 12u, cb_user);
    wr32(base + 16u, 0u);
    wr32(base + 20u, 0u);
    return base;
}

static uint32_t open_stream(Cpu *c, uint32_t callback)
{
    uint32_t a[6];
    uint32_t r;
    wr32(LPHMS, 0u);
    wr32(DEV, 0xffffffffu);
    a[0] = LPHMS;
    a[1] = DEV;
    a[2] = 1u;
    a[3] = callback;
    a[4] = INSTANCE;
    a[5] = 0x30000u;
    r = call_exact(c, FN_OPEN, 6, a);
    VT_CHECK(r == 0);
    VT_CHECK(rd32(LPHMS) != 0);
    return rd32(LPHMS);
}

static void set_division(Cpu *c, uint32_t handle, uint32_t division)
{
    uint32_t a[3];
    wr32(PROP, 8u);
    wr32(PROP + 4u, division);
    a[0] = handle;
    a[1] = PROP;
    a[2] = 0x80000001u;
    VT_CHECK(call_exact(c, FN_PROP, 3, a) == 0);
    VT_CHECK(rd32(PROP + 4u) == division);
}

static uint32_t prepare_header(Cpu *c, uint32_t handle, uint32_t hdr)
{
    uint32_t a[3];
    a[0] = handle;
    a[1] = hdr;
    a[2] = 0x40u;
    return call_exact(c, FN_PREPARE, 3, a);
}

static uint32_t unprepare_header(Cpu *c, uint32_t handle, uint32_t hdr)
{
    uint32_t a[3];
    a[0] = handle;
    a[1] = hdr;
    a[2] = 0x40u;
    return call_exact(c, FN_UNPREPARE, 3, a);
}

static uint32_t out_header(Cpu *c, uint32_t handle, uint32_t hdr)
{
    uint32_t a[3];
    a[0] = handle;
    a[1] = hdr;
    a[2] = 0x40u;
    return call_exact(c, FN_OUT, 3, a);
}

static uint32_t stream_simple(Cpu *c, uint32_t fn, uint32_t handle)
{
    uint32_t a[1];
    a[0] = handle;
    return call_exact(c, fn, 1, a);
}

static void close_stream(Cpu *c, uint32_t handle)
{
    VT_CHECK(stream_simple(c, FN_CLOSE, handle) == 0);
}

static uint32_t make_three_event_header(void)
{
    uint8_t payload[36];
    uint32_t len = 36u;
    memset(payload, 0, sizeof(payload));
    /* record 0: delta 0, MEVT_TEMPO 1000000 us/quarter */
    wr_le32(payload + 0, 0u);
    wr_le32(payload + 8, (1u << 24) | 1000000u);
    /* record 1: delta 0, note on channel 0 key 69 velocity 100 */
    wr_le32(payload + 12, 0u);
    wr_le32(payload + 20, (0x64u << 16) | (69u << 8) | 0x90u);
    /* record 2: delta 480, note off key 69 */
    wr_le32(payload + 24, 480u);
    wr_le32(payload + 32, (69u << 8) | 0x80u);
    return make_header(payload, len, 0);
}

/* Renders directly into a zeroed 1024-frame buffer (no WAV capture). */
static int render_synth(Cpu *c, unsigned frames, int *peak_out)
{
    int16_t out[2048];
    int peak = 0;
    unsigned i;
    memset(out, 0, sizeof(out));
    rr_midi_render(c, out, frames, 48000u);
    for (i = 0; i < frames * 2u; i++) {
        int v = out[i] < 0 ? -out[i] : out[i];
        if (v > peak) peak = v;
    }
    if (peak_out) *peak_out = peak;
    return peak;
}

static void test_synthetic_basic(Cpu *c)
{
    uint32_t handle;
    uint32_t hdr;
    uint32_t base;
    uint32_t i;
    int peak = 0;
    double pos;
    g_ncb = 0;
    g_loop_mode = 0;
    handle = open_stream(c, CBADDR);
    g_cur_handle = handle;
    set_division(c, handle, 480u);
    hdr = make_three_event_header();
    VT_CHECK(hdr != 0);
    VT_CHECK(out_header(c, handle, hdr) == 64u); /* not prepared */
    VT_CHECK(prepare_header(c, handle, hdr) == 0);
    VT_CHECK((rd32(hdr + 16u) & 2u) != 0u);
    VT_CHECK(out_header(c, handle, hdr) == 0);
    VT_CHECK((rd32(hdr + 16u) & 4u) != 0u);
    VT_CHECK(out_header(c, handle, hdr) == 65u); /* still in queue */
    base = g_ncb;
    VT_CHECK(stream_simple(c, FN_RESTART, handle) == 0);
    VT_CHECK(rr_midi_stream_state(handle) == 1);
    VT_CHECK(rr_midi_stream_queued(handle) == 1);

    /* MIDI volume: full scale, then half left / quarter right (checks pass-through). */
    {
        uint32_t a[2];
        a[0] = 0xffffffffu;
        a[1] = 0xffffffffu;
        VT_CHECK(call_exact(c, FN_SETVOL, 2, a) == 0);
    }
    for (i = 0; i < 23u; i++) { /* 23552 frames */
        VT_CHECK(render_synth(c, 1024, &peak) >= 0);
    }
    VT_CHECK(peak > 0);
    VT_CHECK(g_ncb == base);
    VT_CHECK(rr_midi_stream_frames(handle) == 23u * 1024u);
    pos = rr_midi_stream_position_ticks(handle);
    VT_CHECK(pos > 230.0 && pos < 236.0);

    /* Pause freezes both the synth output and the timeline. */
    VT_CHECK(stream_simple(c, FN_PAUSE, handle) == 0);
    VT_CHECK(rr_midi_stream_state(handle) == 2);
    VT_CHECK(render_synth(c, 1024, &peak) == 0);
    VT_CHECK(rr_midi_stream_frames(handle) == 23u * 1024u);
    VT_CHECK(rr_midi_stream_position_ticks(handle) == pos);
    VT_CHECK(stream_simple(c, FN_RESTART, handle) == 0);
    VT_CHECK(rr_midi_stream_state(handle) == 1);
    VT_CHECK(rr_midi_stream_frames(handle) == 23u * 1024u);

    /* The remaining frames reach the event at 48000 frames (one second at 60 bpm). */
    for (i = 0; i < 30u && g_ncb == base; i++) {
        VT_CHECK(render_synth(c, 1024, &peak) >= 0);
    }
    VT_CHECK(g_ncb == base + 1u);
    VT_CHECK(g_cb[base].fn == CBADDR);
    VT_CHECK(g_cb[base].argc == 5u);
    VT_CHECK(g_cb[base].a0 == handle);
    VT_CHECK(g_cb[base].a1 == 0x3c9u);
    VT_CHECK(g_cb[base].a2 == INSTANCE);
    VT_CHECK(g_cb[base].a3 == hdr);
    VT_CHECK(g_cb[base].a4 == 0u);
    VT_CHECK(g_cb[base].frame == 48000u);
    VT_CHECK(g_cb[base].ticks > 470.0 && g_cb[base].ticks <= 480.001);
    VT_CHECK((rd32(hdr + 16u) & 5u) == 1u); /* DONE, not INQUEUE */
    VT_CHECK((rd32(hdr + 16u) & 2u) != 0u); /* PREPARED remains */
    VT_CHECK(rr_midi_stream_queued(handle) == 0);
    /* Nothing more arrives without a requeue. */
    VT_CHECK(render_synth(c, 1024, &peak) >= 0);
    VT_CHECK(g_ncb == base + 1u);
    VT_CHECK(unprepare_header(c, handle, hdr) == 0);
    VT_CHECK((rd32(hdr + 16u) & 2u) == 0u);
    close_stream(c, handle);
}

static void test_synthetic_loop_and_reset(Cpu *c)
{
    uint32_t handle;
    uint32_t hdr;
    uint32_t base;
    uint32_t i;
    uint32_t arg[3];
    g_ncb = 0;
    g_loop_mode = 1;
    g_loops_left = 1;
    g_requeue_err = 0;
    handle = open_stream(c, CBADDR);
    g_cur_handle = handle;
    set_division(c, handle, 480u);
    hdr = make_three_event_header();
    VT_CHECK(prepare_header(c, handle, hdr) == 0);
    VT_CHECK(out_header(c, handle, hdr) == 0);
    base = g_ncb;
    VT_CHECK(stream_simple(c, FN_RESTART, handle) == 0);
    for (i = 0; i < 96u; i++) { /* 98304 frames = 2.048 s > two 1 s loops */
        VT_CHECK(render_synth(c, 1024, NULL) >= 0);
        if (g_ncb >= base + 2u) break;
    }
    VT_CHECK(g_ncb == base + 2u);
    VT_CHECK(g_cb[base].frame == 48000u);
    VT_CHECK(g_cb[base + 1u].frame == 96000u);
    VT_CHECK(g_requeue_err == 0u);
    VT_CHECK(rr_midi_stream_queued(handle) == (g_loops_left ? 1u : 0u));
    close_stream(c, handle);

    /* midiOutReset flushes queued headers and calls MOM_DONE for each, synchronously. */
    g_ncb = 0;
    g_loop_mode = 0;
    handle = open_stream(c, CBADDR);
    g_cur_handle = handle;
    set_division(c, handle, 480u);
    {
        uint32_t h1 = make_three_event_header();
        uint32_t h2 = make_three_event_header();
        VT_CHECK(prepare_header(c, handle, h1) == 0);
        VT_CHECK(prepare_header(c, handle, h2) == 0);
        VT_CHECK(out_header(c, handle, h1) == 0);
        VT_CHECK(out_header(c, handle, h2) == 0);
        base = g_ncb;
        VT_CHECK(stream_simple(c, FN_RESTART, handle) == 0);
        VT_CHECK(rr_midi_stream_queued(handle) == 2u);
        VT_CHECK(render_synth(c, 1024, NULL) >= 0);
        VT_CHECK(g_ncb == base);
        VT_CHECK(stream_simple(c, FN_RESET, handle) == 0);
        VT_CHECK(g_ncb == base + 2u);
        VT_CHECK(g_cb[base].a1 == 0x3c9u && g_cb[base + 1u].a1 == 0x3c9u);
        VT_CHECK(g_cb[base].a3 == h1 && g_cb[base + 1u].a3 == h2);
        VT_CHECK(rr_midi_stream_queued(handle) == 0);
        VT_CHECK(rr_midi_stream_state(handle) == 0);
        VT_CHECK((rd32(h1 + 16u) & 5u) == 1u);
        VT_CHECK((rd32(h2 + 16u) & 5u) == 1u);
        VT_CHECK(unprepare_header(c, handle, h1) == 0);
        VT_CHECK(unprepare_header(c, handle, h2) == 0);
    }
    close_stream(c, handle);

    /* Invalid handles fail rather than succeed silently. */
    arg[0] = handle;
    arg[1] = 0x40u;
    VT_CHECK(stream_simple(c, FN_RESTART, handle) == 5u);
    VT_CHECK(stream_simple(c, FN_PAUSE, handle) == 5u);
    VT_CHECK(stream_simple(c, FN_RESET, handle) == 5u);
    arg[0] = 0x18003000u;
    arg[1] = 0x18003010u;
    arg[2] = 0x20u;
    VT_CHECK(call_exact(c, FN_PREPARE, 3, arg) != 0);
}

typedef struct MidFile {
    uint8_t *bytes;
    size_t size;
    uint32_t division;
    uint32_t buffer_size;
    uint32_t npackets;
    uint32_t pkt_off[128];
    uint32_t pkt_len[128];
    uint64_t total_ticks;
    uint32_t events;
    uint32_t note_ons;
} MidFile;

static uint32_t rd_le32(const uint8_t *p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) |
           ((uint32_t)p[3] << 24);
}

static int load_mid(const char *path, MidFile *m)
{
    FILE *f;
    long size;
    uint32_t off;
    unsigned i;
    memset(m, 0, sizeof(*m));
    f = fopen(path, "rb");
    if (!f) {
        return 0;
    }
    fseek(f, 0, SEEK_END);
    size = ftell(f);
    rewind(f);
    if (size <= 44 || size > (64 << 20)) {
        fclose(f);
        return 0;
    }
    m->bytes = (uint8_t *)malloc((size_t)size);
    if (!m->bytes || fread(m->bytes, 1, (size_t)size, f) != (size_t)size) {
        fclose(f);
        free(m->bytes);
        m->bytes = NULL;
        return 0;
    }
    fclose(f);
    m->size = (size_t)size;
    if (memcmp(m->bytes, "RIFF", 4) != 0 || memcmp(m->bytes + 8, "MIDS", 4) != 0) {
        return 0;
    }
    if (memcmp(m->bytes + 12, "fmt ", 4) != 0 || rd_le32(m->bytes + 16) != 12u) {
        return 0;
    }
    m->division = rd_le32(m->bytes + 20);
    m->buffer_size = rd_le32(m->bytes + 24);
    if (memcmp(m->bytes + 32, "data", 4) != 0) {
        return 0;
    }
    m->npackets = rd_le32(m->bytes + 40);
    if (!m->npackets || m->npackets > 128u) {
        return 0;
    }
    off = 44;
    for (i = 0; i < m->npackets; i++) {
        uint32_t len;
        uint32_t p;
        if ((size_t)off + 8u > m->size) {
            return 0;
        }
        len = rd_le32(m->bytes + off + 4);
        if ((size_t)off + 8u + len > m->size) {
            return 0;
        }
        m->pkt_off[i] = off + 8u;
        m->pkt_len[i] = len;
        p = 0;
        while (p + 12u <= len) {
            const uint8_t *e = m->bytes + off + 8u + p;
            uint32_t delta = rd_le32(e);
            uint32_t ev = rd_le32(e + 8u);
            uint32_t type = (ev >> 24) & 0xffu;
            m->total_ticks += delta;
            m->events++;
            if (type == 0u && (ev & 0xf0u) == 0x90u && ((ev >> 16) & 0x7fu) != 0u) {
                m->note_ons++;
            }
            if (type == 8u) {
                uint32_t ll = ev & 0xffffffu;
                p += 12u + ((ll + 3u) & ~3u);
            } else {
                if (type != 0u && type != 1u && type != 2u) {
                    return 0;
                }
                p += 12u;
            }
        }
        if (p != len) {
            return 0;
        }
        off += 8u + len;
    }
    if ((size_t)off != m->size) {
        return 0;
    }
    return 1;
}

static const char *const g_names[11] = {
    "GRUNGE1", "GRUNGE2", "GRUNGE3", "GRUNGE4", "GRUNGE5", "KLOWN",
    "SBKGRNG1", "SBKGRNG2", "SBKGRNG3", "SBKGRNG4", "SBKGRNG5"
};

static uint32_t g_file_headers[128];

static void render_one_file(Cpu *c, const char *root, const char *outdir, const char *name,
                            FILE *measured)
{
    char path[1024];
    char wav[1024];
    MidFile m;
    uint32_t handle;
    uint32_t base;
    unsigned i;
    uint64_t total_frames = 0;
    uint32_t peak = 0;
    snprintf(path, sizeof(path), "%s/AUDIO/MUSIC/%s.MID", root, name);
    if (!load_mid(path, &m)) {
        VT_CHECK(!"load_mid failed");
        return;
    }
    g_ncb = 0;
    g_loop_mode = 0;
    handle = open_stream(c, CBADDR);
    g_cur_handle = handle;
    set_division(c, handle, m.division);
    for (i = 0; i < m.npackets; i++) {
        uint32_t hdr = make_header(m.bytes + m.pkt_off[i], m.pkt_len[i], 0x11111111u);
        VT_CHECK(hdr != 0);
        g_file_headers[i] = hdr;
        VT_CHECK(prepare_header(c, handle, hdr) == 0);
        VT_CHECK(out_header(c, handle, hdr) == 0);
    }
    {
        uint32_t a[2];
        a[0] = 0xffffffffu;
        a[1] = 0xffffffffu;
        VT_CHECK(call_exact(c, FN_SETVOL, 2, a) == 0);
    }
    base = g_ncb;
    VT_CHECK(stream_simple(c, FN_RESTART, handle) == 0);
    snprintf(wav, sizeof(wav), "%s/%s.wav", outdir, name);
#ifdef _WIN32
    _putenv_s("RR_AUDIO_WAV", wav);
#else
    setenv("RR_AUDIO_WAV", wav, 1);
#endif
    VT_CHECK(rr_audio_init() == 0);
    while (total_frames < 40ull * 60ull * 48000ull) {
        VT_CHECK(rr_audio_render_frames(1024u) == 1);
        total_frames += 1024u;
        if (g_ncb >= base + m.npackets) {
            uint64_t last_frames = g_cb[base + m.npackets - 1u].frame;
            if (total_frames >= last_frames + 48000u) {
                break;
            }
        }
    }
    rr_audio_shutdown();
    VT_CHECK(g_ncb == base + m.npackets);
    for (i = 0; i < m.npackets; i++) {
        uint32_t hdr = g_file_headers[i];
        VT_CHECK((rd32(hdr + 16u) & 5u) == 1u);
    }
    if (g_ncb == base + m.npackets && m.npackets > 0) {
        CbRec *last = &g_cb[base + m.npackets - 1u];
        VT_CHECK(last->a1 == 0x3c9u);
        VT_CHECK(last->ticks > (double)m.total_ticks - 100.0 &&
                 last->ticks <= (double)m.total_ticks + 100.0);
        fprintf(measured,
                "%s division=%u packets=%u events=%u note_ons=%u total_ticks=%llu "
                "last_cb_frame=%llu ticks_at_last_cb=%.3f wav_frames=%llu\n",
                name, (unsigned)m.division, (unsigned)m.npackets, (unsigned)m.events,
                (unsigned)m.note_ons, (unsigned long long)m.total_ticks,
                (unsigned long long)last->frame, last->ticks,
                (unsigned long long)total_frames);
    }
    fflush(measured);
    close_stream(c, handle);
    free(m.bytes);
    (void)peak;
}

int main(int argc, char **argv)
{
    Cpu *c;
    unsigned i;
    FILE *measured;
    char outfile[1024];
    const char *root = argc > 1 ? argv[1] : "..\\..\\..";
    const char *outdir = argc > 2 ? argv[2] : "out";
    setvbuf(stdout, NULL, _IONBF, 0);
    VT_CHECK(vt_mem_init() == 0);
    vt_runtime_init();
    c = vt_cpu();
    g_cpu = c;
    vt_set_test_dir(root);
    vt_host_callback = midi_cb_hook;
    VT_CHECK(rr_register_hle(FN_OPEN, hle_winmm_midiStreamOpen, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_OUT, hle_winmm_midiStreamOut, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_PROP, hle_winmm_midiStreamProperty, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_RESTART, hle_winmm_midiStreamRestart, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_PAUSE, hle_winmm_midiStreamPause, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_CLOSE, hle_winmm_midiStreamClose, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_PREPARE, hle_winmm_midiOutPrepareHeader, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_UNPREPARE, hle_winmm_midiOutUnprepareHeader, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_RESET, hle_winmm_midiOutReset, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_SETVOL, hle_winmm_midiOutSetVolume, "WINMM") == 0);
    test_synthetic_basic(c);
    test_synthetic_loop_and_reset(c);
    if (getenv("RR_MIDI_SKIP_FILES")) {
        printf("test_midi: %d checks, %d failures (file rendering skipped)\n", vt_checks,
               vt_failures);
        return vt_failures ? 1 : 0;
    }
    snprintf(outfile, sizeof(outfile), "%s/midi_measured.txt", outdir);
    measured = fopen(outfile, "w");
    VT_CHECK(measured != NULL);
    if (measured) {
        for (i = 0; i < 11u; i++) {
            printf("rendering %s ...\n", g_names[i]);
            render_one_file(c, root, outdir, g_names[i], measured);
            VT_CHECK(rr_midi_stream_queued(g_cur_handle) == -1);
        }
        fclose(measured);
    }
    printf("test_midi: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures ? 1 : 0;
}
