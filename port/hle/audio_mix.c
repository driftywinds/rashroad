/* Audio integration glue (owner audio2). See audio_mix.h.
 * Output rate is fixed at 48000 Hz. The mixer reads DirectSound PCM live from guest memory;
 * the MIDI engine's MOM_DONE callbacks run on the thread that calls rr_audio_pump, so the
 * integration loop must call it from the guest thread (g_cpu or the Cpu captured at init). */
#include "hle.h"
#include "api.h"
#include "audio_mix.h"
#include "audio_core.h"
#include "midi_stream.h"
#include "video_mci.h"
#include "../platform/audio.h"
#include <stdio.h>
#include <stdlib.h>

static int g_mode; /* 0 closed, 1 SDL3 device, 2 headless WAV, 3 silent (mixed and thrown away) */
static uint64_t g_wav_start_ns;
static uint64_t g_wav_frames;
static Cpu *g_init_cpu;
static int g_suspended;
static uint64_t g_suspended_ns;

int rr_audio_hle_render(void *user, int16_t *out, unsigned frames, uint32_t rate)
{
    Cpu *cb_cpu;
    (void)user;
    if (!out || !frames) {
        return 0;
    }
    rr_core_mix(out, frames, rate);
    cb_cpu = g_cpu ? g_cpu : g_init_cpu;
    rr_midi_render(cb_cpu, out, frames, rate);
    rr_movie_mix(out, frames, rate);
    return 1;
}

/* Squared, because the ear hears loudness roughly that way: the middle sounds like half. */
static double slider_gain(int percent)
{
    double x = (double)percent / 100.0;
    return x * x;
}

void rr_audio_set_volumes(int master, int music, int sounds)
{
    double all = slider_gain(master);
    rr_core_set_gains(all * slider_gain(music), all * slider_gain(sounds));
    rr_midi_set_gain(all * slider_gain(music));
    rr_movie_set_gain(all * slider_gain(sounds));
}

int rr_audio_init(void)
{
    const char *wav_path;
    if (g_mode) {
        return 0;
    }
    g_init_cpu = g_cpu;
    wav_path = getenv("RR_AUDIO_WAV");
    if (wav_path && *wav_path) {
        if (!rr_wav_open(wav_path, RR_AUDIO_OUT_RATE, rr_audio_hle_render, NULL)) {
            hle_log("audio: cannot open headless WAV '%s': %s", wav_path, rr_wav_error());
            return -1;
        }
        g_mode = 2;
        g_wav_start_ns = hle_mono_ns();
        g_wav_frames = 0;
        hle_log("audio: headless WAV %s (48000 Hz stereo S16)", wav_path);
        if (g_suspended) {
            g_suspended_ns = hle_mono_ns();
        }
        return 0;
    }
    {
        /* Automated runs (no window) must never reach the speakers. */
        const char *headless = getenv("RR_VIDEO_HEADLESS");
        const char *mute = getenv("RR_AUDIO_SILENT");
        if ((headless && *headless && *headless != '0') || (mute && *mute && *mute != '0')) {
            g_mode = 3;
            g_wav_start_ns = hle_mono_ns();
            g_wav_frames = 0;
            hle_log("audio: silent (no device opened)");
            return 0;
        }
    }
    if (rr_audio_dev_open(RR_AUDIO_OUT_RATE, rr_audio_hle_render, NULL)) {
        g_mode = 1;
        hle_log("audio: SDL3 output stream 48000 Hz stereo S16");
        if (g_suspended) {
            rr_audio_dev_suspend();
            g_suspended_ns = hle_mono_ns();
        }
        return 0;
    }
    hle_log("audio: SDL3 output stream could not be opened: %s", rr_audio_dev_error());
    return -1;
}

static uint64_t wav_target_frames(uint64_t elapsed_ns)
{
    uint64_t seconds = elapsed_ns / 1000000000ull;
    uint64_t remainder = elapsed_ns % 1000000000ull;
    return seconds * RR_AUDIO_OUT_RATE +
           remainder * (uint64_t)RR_AUDIO_OUT_RATE / 1000000000ull;
}

void rr_audio_pump(void)
{
    if (g_suspended) {
        return;
    }
    if (g_mode == 1) {
        rr_audio_dev_pump();
        return;
    }
    if (g_mode == 2 || g_mode == 3) {
        uint64_t want = wav_target_frames(hle_mono_ns() - g_wav_start_ns);
        uint64_t remaining;
        if (want <= g_wav_frames) {
            return;
        }
        remaining = want - g_wav_frames;
        if (remaining > RR_AUDIO_OUT_RATE) {
            remaining = RR_AUDIO_OUT_RATE; /* at most one second per pump call */
        }
        if (g_mode == 3) {
            static int16_t sink[1024 * 2];
            while (remaining) {
                unsigned n = remaining > 1024u ? 1024u : (unsigned)remaining;
                (void)rr_audio_hle_render(NULL, sink, n, RR_AUDIO_OUT_RATE);
                g_wav_frames += n;
                remaining -= n;
            }
            return;
        }
        if (!rr_wav_render((unsigned)remaining)) {
            hle_log("audio: headless WAV render failed: %s", rr_wav_error());
            (void)rr_wav_close();
            g_mode = 0;
            return;
        }
        g_wav_frames += remaining;
    }
}

void rr_audio_shutdown(void)
{
    if (g_mode == 1) {
        rr_audio_dev_close();
    } else if (g_mode == 2) {
        if (!rr_wav_close()) {
            hle_log("audio: headless WAV close failed: %s", rr_wav_error());
        }
    }
    g_mode = 0;
    g_wav_frames = 0;
    g_init_cpu = NULL;
    g_suspended = 0;
}

int rr_audio_is_open(void)
{
    return g_mode != 0;
}

int rr_audio_render_frames(unsigned frames)
{
    if (g_mode != 2 || g_suspended) {
        return 0;
    }
    if (!rr_wav_render(frames)) {
        hle_log("audio: headless WAV render failed: %s", rr_wav_error());
        return 0;
    }
    g_wav_frames += frames;
    return 1;
}

void rr_audio_set_suspended(int suspended)
{
    int want = suspended ? 1 : 0;
    uint64_t now;
    if (want == g_suspended) {
        return;
    }
    now = hle_mono_ns();
    if (want) {
        g_suspended = 1;
        g_suspended_ns = now;
        if (g_mode == 1) {
            rr_audio_dev_suspend();
        }
        return;
    }
    if (g_mode == 2 || g_mode == 3) {
        /* Ignore the paused wall time so the WAV capture resumes without a catch-up burst. */
        g_wav_start_ns += now - g_suspended_ns;
    } else if (g_mode == 1) {
        rr_audio_dev_resume();
    }
    g_suspended = 0;
}
