/* SDL3 audio stream test using SDL's dummy driver (no physical device needed).
 * Opens the 48 kHz stereo S16 feed-mode stream, pumps several times across real time so the
 * dummy device thread consumes queued audio, and checks that the render callback was pulled
 * and that close is clean. */
#include "../../platform/audio.h"
#include <SDL3/SDL.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

static int g_checks, g_failures;
#define CHECK(cond) do { \
    g_checks++; \
    if (!(cond)) { g_failures++; printf("FAIL %d: %s\n", __LINE__, #cond); } \
} while (0)

typedef struct Ctx {
    uint64_t n;
    unsigned calls;
    int bad_rate;
} Ctx;

static int sine_render(void *user, int16_t *out, unsigned frames, uint32_t rate)
{
    Ctx *ctx = (Ctx *)user;
    unsigned i;
    if (rate != 48000u) {
        ctx->bad_rate = 1;
    }
    ctx->calls++;
    for (i = 0; i < frames; i++) {
        double v = sin((double)(ctx->n + i) * 2.0 * 3.141592653589793 * 440.0 / 48000.0);
        out[2u * i] = (int16_t)(v * 8000.0);
        out[2u * i + 1u] = (int16_t)(v * 8000.0);
    }
    ctx->n += frames;
    return 1;
}

int main(void)
{
    Ctx ctx;
    Ctx bad;
    int i;
    memset(&ctx, 0, sizeof(ctx));
    memset(&bad, 0, sizeof(bad));
    {
        SDL_Environment *env = SDL_GetEnvironment();
        CHECK(env != NULL);
        CHECK(SDL_SetEnvironmentVariable(env, "SDL_AUDIODRIVER", "dummy", 1));
    }
    CHECK(rr_audio_dev_open(48000u, NULL, &ctx) == 0);
    CHECK(rr_audio_dev_open(100u, sine_render, &ctx) == 0);
    CHECK(!rr_audio_dev_is_open());
    rr_audio_dev_pump(); /* closed: must be harmless */
    CHECK(rr_audio_dev_open(48000u, sine_render, &ctx) == 1);
    CHECK(rr_audio_dev_is_open());
    rr_audio_dev_pump();
    CHECK(ctx.calls > 0 && ctx.n > 0);
    CHECK(!ctx.bad_rate);
    {
        uint64_t first = rr_audio_dev_frames();
        CHECK(first == ctx.n);
        for (i = 0; i < 12; i++) {
            SDL_Delay(30);
            rr_audio_dev_pump();
        }
        CHECK(rr_audio_dev_frames() >= first);
        CHECK(rr_audio_dev_frames() > 1000u);
    }
    printf("sdl audio: rendered %llu frames in %u pulls, error='%s'\n",
           (unsigned long long)rr_audio_dev_frames(), ctx.calls, rr_audio_dev_error());
    rr_audio_dev_close();
    CHECK(!rr_audio_dev_is_open());
    rr_audio_dev_pump();
    rr_audio_dev_close();
    printf("test_audio_sdl: %d checks, %d failures\n", g_checks, g_failures);
    return g_failures ? 1 : 0;
}
