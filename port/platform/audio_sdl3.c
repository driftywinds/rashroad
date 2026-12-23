/* SDL3 48 kHz stereo S16 feed-mode output stream (owner audio2).
 * The stream is opened paused without a callback, then resumed. The integration loop calls
 * rr_audio_dev_pump() (from the guest thread) which keeps about 80 ms queued; SDL's own
 * device thread only consumes already-rendered bytes, so it never touches guest memory. */
#include "audio.h"
#include <stdio.h>
#include <string.h>

#ifndef RR_NO_SDL
#include <SDL3/SDL.h>

#define RR_AUDIO_TARGET_MS 80u
#define RR_AUDIO_PUMP_FRAMES 1024u

static SDL_AudioStream *g_stream;
static RrAudioRender g_render;
static void *g_user;
static uint32_t g_rate;
static uint64_t g_frames;
static char g_error[256];

static void sdl_set_error(const char *prefix)
{
    snprintf(g_error, sizeof(g_error), "%s: %s", prefix, SDL_GetError());
}

int rr_audio_dev_open(uint32_t rate, RrAudioRender render, void *user)
{
    SDL_AudioSpec spec;
    if (!render || rate < 8000u || rate > 192000u) {
        sdl_set_error("invalid audio stream arguments");
        return 0;
    }
    if (g_stream) {
        rr_audio_dev_close();
    }
    if (!SDL_InitSubSystem(SDL_INIT_AUDIO)) {
        sdl_set_error("SDL_InitSubSystem(SDL_INIT_AUDIO)");
        return 0;
    }
    SDL_zero(spec);
    spec.format = SDL_AUDIO_S16;
    spec.channels = 2;
    spec.freq = (int)rate;
    g_stream = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &spec, NULL, NULL);
    if (!g_stream) {
        sdl_set_error("SDL_OpenAudioDeviceStream");
        return 0;
    }
    g_render = render;
    g_user = user;
    g_rate = rate;
    g_frames = 0;
    g_error[0] = 0;
    if (!SDL_ResumeAudioStreamDevice(g_stream)) {
        sdl_set_error("SDL_ResumeAudioStreamDevice");
        SDL_DestroyAudioStream(g_stream);
        g_stream = NULL;
        g_render = NULL;
        g_user = NULL;
        return 0;
    }
    return 1;
}

void rr_audio_dev_pump(void)
{
    size_t target_bytes;
    if (!g_stream || !g_render) {
        return;
    }
    target_bytes = (size_t)((uint64_t)g_rate * 4u * RR_AUDIO_TARGET_MS / 1000u);
    while (g_stream) {
        int queued = SDL_GetAudioStreamQueued(g_stream);
        size_t room;
        unsigned frames;
        int16_t buffer[RR_AUDIO_PUMP_FRAMES * 2u];
        if (queued < 0) {
            sdl_set_error("SDL_GetAudioStreamQueued");
            break;
        }
        if ((size_t)queued >= target_bytes) {
            break;
        }
        room = target_bytes - (size_t)queued;
        frames = (unsigned)(room / 4u);
        if (frames > RR_AUDIO_PUMP_FRAMES) {
            frames = RR_AUDIO_PUMP_FRAMES;
        }
        if (!frames) {
            break;
        }
        if (!g_render(g_user, buffer, frames, g_rate)) {
            snprintf(g_error, sizeof(g_error), "audio render callback failed");
            break;
        }
        if (!SDL_PutAudioStreamData(g_stream, buffer, (int)(frames * 4u))) {
            sdl_set_error("SDL_PutAudioStreamData");
            break;
        }
        g_frames += frames;
    }
}

void rr_audio_dev_close(void)
{
    if (g_stream) {
        SDL_PauseAudioStreamDevice(g_stream);
        SDL_DestroyAudioStream(g_stream); /* also closes the device opened by the stream */
        g_stream = NULL;
    }
    g_render = NULL;
    g_user = NULL;
    g_rate = 0;
}

int rr_audio_dev_is_open(void)
{
    return g_stream != NULL;
}

void rr_audio_dev_suspend(void)
{
    if (g_stream) {
        SDL_PauseAudioStreamDevice(g_stream);
    }
}

void rr_audio_dev_resume(void)
{
    if (g_stream) {
        if (!SDL_ResumeAudioStreamDevice(g_stream)) {
            sdl_set_error("SDL_ResumeAudioStreamDevice");
        }
    }
}

uint64_t rr_audio_dev_frames(void)
{
    return g_frames;
}

const char *rr_audio_dev_error(void)
{
    return g_error[0] ? g_error : "no SDL3 audio error";
}

#else /* RR_NO_SDL */

int rr_audio_dev_open(uint32_t rate, RrAudioRender render, void *user)
{
    (void)rate;
    (void)render;
    (void)user;
    return 0;
}

void rr_audio_dev_close(void) {}
void rr_audio_dev_pump(void) {}
int rr_audio_dev_is_open(void) { return 0; }
void rr_audio_dev_suspend(void) {}
void rr_audio_dev_resume(void) {}
uint64_t rr_audio_dev_frames(void) { return 0; }
const char *rr_audio_dev_error(void) { return "SDL3 audio not built"; }

#endif
