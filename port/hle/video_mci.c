/* WINMM mciSendCommandA for the one use the game makes of it: see video_mci.h.
 * Everything here runs under the guest lock (message loop, audio thread, MCI calls). */
#include "hle.h"
#include "api.h"
#include "avi.h"
#include "video_internal.h"
#include "video_mci.h"
#include "../platform/video.h"
#include <stdlib.h>
#include <string.h>

#define MCI_OPEN 0x803u
#define MCI_CLOSE 0x804u
#define MCI_PLAY 0x806u
#define MCI_STOP 0x808u
#define MCI_WINDOW 0x841u /* digital video: output window */
#define MCI_PUT 0x842u    /* place the picture in it */
#define MCI_WHERE 0x843u  /* picture size */
#define MCI_NOTIFY 1u
#define MCIERR_INVALID_DEVICE_ID 257u
#define MCIERR_UNRECOGNIZED_COMMAND 261u
#define MCIERR_FILE_NOT_FOUND 275u
#define MCIERR_INVALID_FILE 296u
#define WM_NULL 0u
#define MM_MCINOTIFY 0x3B9u
#define MCI_NOTIFY_SUCCESSFUL 1u
#define DEVICE_ID 1u
#define OUTPUT_DELAY_NS 80000000ll /* sound handed to the device is heard this much later */

static struct {
    RrAvi *avi;
    int playing;
    int shown;          /* a picture has been drawn */
    unsigned next;      /* picture to show next */
    uint32_t notify;    /* window to tell when it ends */
    int64_t clock_ns, last_ns, sound_seen_ns;
    uint64_t sound_frames, sound_frames_seen;
    /* sound converter */
    int16_t from[2], to[2];
    uint32_t phase;
    int sound_over;
} mv;

#ifdef __ANDROID__
extern int rr_android_is_paused(void) __attribute__((weak));
#endif

static void movie_close(void)
{
    rr_avi_close(mv.avi);
    memset(&mv, 0, sizeof(mv));
    gdi_screen_mark_dirty(); /* the game's own picture comes back */
}

static uint32_t movie_open(uint32_t parms)
{
    char host[4096];
    const char *name = (const char *)(g_mem + rd32(parms + 12u));
    const char *why = NULL;
    if (mv.avi) {
        movie_close();
    }
    if (!rd32(parms + 12u) || !hle_path_resolve(name, 0, host, sizeof(host))) {
        return MCIERR_FILE_NOT_FOUND;
    }
    mv.avi = rr_avi_open(host, &why);
    if (!mv.avi) {
        hle_log("movie: '%s' not played: %s", name, why);
        return MCIERR_INVALID_FILE;
    }
    hle_log("movie: '%s' %dx%d, %u pictures, sound %u Hz", name, rr_avi_width(mv.avi),
            rr_avi_height(mv.avi), rr_avi_frames(mv.avi), (unsigned)rr_avi_audio_rate(mv.avi));
    wr32(parms + 4u, DEVICE_ID);
    return 0;
}

static uint32_t movie_play(uint32_t flags, uint32_t parms)
{
    mv.notify = (flags & MCI_NOTIFY) ? rd32(parms) : 0u;
    mv.last_ns = mv.sound_seen_ns = (int64_t)hle_mono_ns();
    mv.sound_over = rr_avi_audio_rate(mv.avi) == 0u;
    mv.phase = 0x10000u; /* fetch the first sample */
    mv.playing = 1;
    rr_video_set_in_race(0); /* touches skip the clip, they do not steer */
    return 0;
}

void hle_winmm_mciSendCommandA(Cpu *c)
{
    const uint32_t id = hle_arg(c, 0), msg = hle_arg(c, 1), flags = hle_arg(c, 2), p = hle_arg(c, 3);
    uint32_t r = 0;
    if (msg == MCI_OPEN) {
        r = movie_open(p);
    } else if (!mv.avi || id != DEVICE_ID) {
        r = MCIERR_INVALID_DEVICE_ID;
    } else if (msg == MCI_CLOSE) {
        movie_close();
    } else if (msg == MCI_PLAY) {
        r = movie_play(flags, p);
    } else if (msg == MCI_STOP) {
        mv.playing = 0;
    } else if (msg == MCI_WHERE) {
        wr32(p + 4u, 0u);
        wr32(p + 8u, 0u);
        wr32(p + 12u, (uint32_t)rr_avi_width(mv.avi));
        wr32(p + 16u, (uint32_t)rr_avi_height(mv.avi));
    } else if (msg != MCI_WINDOW && msg != MCI_PUT) {
        /* WINDOW and PUT need nothing: the picture always fills the screen, keeping its shape,
         * which is the rectangle the game works out for its full-screen window. */
        hle_log("movie: MCI command %03x is not supported", (unsigned)msg);
        r = MCIERR_UNRECOGNIZED_COMMAND;
    }
    hle_ret(c, r, 4u);
}

/* Follows the sound while there is some, so that lips and engines match; otherwise real time. */
static void advance_clock(void)
{
    int64_t now = (int64_t)hle_mono_ns();
    int64_t dt = now - mv.last_ns;
    mv.last_ns = now;
#ifdef __ANDROID__
    if (rr_android_is_paused && rr_android_is_paused()) {
        mv.sound_seen_ns = now;
        return;
    }
#endif
    mv.clock_ns += dt < 100000000ll ? dt : 100000000ll;
    if (mv.sound_over) {
        return;
    }
    if (mv.sound_frames != mv.sound_frames_seen) {
        int64_t heard = (int64_t)(mv.sound_frames * 1000000000ull / rr_avi_audio_rate(mv.avi)) - OUTPUT_DELAY_NS;
        int64_t off = heard - mv.clock_ns;
        mv.sound_frames_seen = mv.sound_frames;
        mv.sound_seen_ns = now;
        mv.clock_ns += (off > 150000000ll || off < -150000000ll) ? off : off / 10;
    } else if (now - mv.sound_seen_ns > 500000000ll) {
        mv.sound_over = 1; /* no sound device */
    }
}

int rr_movie_tick(void)
{
    const uint8_t *pic = NULL;
    if (!mv.avi || !mv.playing) {
        return mv.avi != NULL && mv.shown;
    }
    advance_clock();
    while (mv.next < rr_avi_frames(mv.avi) && (int64_t)rr_avi_frame_ns(mv.avi, mv.next) <= mv.clock_ns) {
        pic = rr_avi_next_frame(mv.avi);
        mv.next++;
    }
    if (pic) {
        int w = rr_avi_width(mv.avi);
        rr_video_present(pic, w, rr_avi_height(mv.avi), w * 4, RR_VIDEO_FMT_BGRA32);
        mv.shown = 1;
        user32_post(mv.notify, WM_NULL, 0, 0); /* the game reads the gamepad once per message */
    }
    if (mv.next >= rr_avi_frames(mv.avi) && (int64_t)rr_avi_frame_ns(mv.avi, mv.next) <= mv.clock_ns) {
        mv.playing = 0;
        user32_post(mv.notify, MM_MCINOTIFY, MCI_NOTIFY_SUCCESSFUL, DEVICE_ID);
    }
    return 1;
}

static int g_gain_q8 = 256;
void rr_movie_set_gain(double gain)
{
    g_gain_q8 = (int)(gain * 256.0 + 0.5);
}

void rr_movie_mix(int16_t *out, unsigned frames, uint32_t rate)
{
    uint32_t step;
    unsigned i, k;
    if (!mv.avi || !mv.playing || !rate || rr_avi_audio_rate(mv.avi) == 0u) {
        return;
    }
    step = (uint32_t)(((uint64_t)rr_avi_audio_rate(mv.avi) << 16) / rate);
    for (i = 0; i < frames; i++) {
        while (mv.phase >= 0x10000u) {
            int16_t s[2];
            if (rr_avi_audio_read(mv.avi, s, 1) != 1u) {
                mv.sound_over = 1;
                return;
            }
            memcpy(mv.from, mv.to, sizeof(s));
            memcpy(mv.to, s, sizeof(s));
            mv.sound_frames++;
            mv.phase -= 0x10000u;
        }
        for (k = 0; k < 2u; k++) {
            int s = mv.from[k] + (int)(((int64_t)(mv.to[k] - mv.from[k]) * mv.phase) >> 16);
            int v = out[i * 2u + k] + s * g_gain_q8 / 256;
            out[i * 2u + k] = (int16_t)(v < -32768 ? -32768 : v > 32767 ? 32767 : v);
        }
        mv.phase += step;
    }
}
