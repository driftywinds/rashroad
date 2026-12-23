/* Headless 16-bit stereo WAV capture (owner audio2). See audio.h.
 * No SDL or audio device is required. Rendering is pulled from the same callback used by
 * the SDL device backend; this file only writes bytes and maintains the WAV header. */
#include "audio.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define RR_WAV_HDR_BYTES 44u
#define RR_WAV_CHUNK_FRAMES 1024u
#define RR_WAV_MAX_DATA_BYTES (0xfffffff0ull - 36ull)

static FILE *g_wav;
static uint32_t g_wav_rate;
static RrAudioRender g_wav_render;
static void *g_wav_user;
static uint64_t g_wav_data_bytes;
static char g_wav_error[200];

static void wav_set_error(const char *text)
{
    snprintf(g_wav_error, sizeof(g_wav_error), "%s", text);
}

static void put_le16(uint8_t *p, uint32_t v)
{
    p[0] = (uint8_t)(v & 0xffu);
    p[1] = (uint8_t)((v >> 8) & 0xffu);
}

static void put_le32(uint8_t *p, uint32_t v)
{
    p[0] = (uint8_t)(v & 0xffu);
    p[1] = (uint8_t)((v >> 8) & 0xffu);
    p[2] = (uint8_t)((v >> 16) & 0xffu);
    p[3] = (uint8_t)((v >> 24) & 0xffu);
}

static void wav_make_header(uint8_t h[44], uint32_t rate, uint32_t data_bytes)
{
    memset(h, 0, 44u);
    memcpy(h, "RIFF", 4);
    put_le32(h + 4, data_bytes + 36u);
    memcpy(h + 8, "WAVE", 4);
    memcpy(h + 12, "fmt ", 4);
    put_le32(h + 16, 16u);
    put_le16(h + 20, 1u);              /* PCM */
    put_le16(h + 22, 2u);              /* stereo */
    put_le32(h + 24, rate);
    put_le32(h + 28, rate * 4u);       /* average bytes per second */
    put_le16(h + 32, 4u);              /* block align */
    put_le16(h + 34, 16u);             /* bits per sample */
    memcpy(h + 36, "data", 4);
    put_le32(h + 40, data_bytes);
}

static int wav_write_header(void)
{
    uint8_t h[44];
    uint32_t data_bytes = (uint32_t)g_wav_data_bytes;
    wav_make_header(h, g_wav_rate, data_bytes);
    if (fseek(g_wav, 0, SEEK_SET) != 0) {
        return 0;
    }
    if (fwrite(h, 1, sizeof(h), g_wav) != sizeof(h)) {
        return 0;
    }
    if (fseek(g_wav, 0, SEEK_END) != 0) {
        return 0;
    }
    return 1;
}

int rr_wav_open(const char *path, uint32_t rate, RrAudioRender render, void *user)
{
    uint8_t zeros[RR_WAV_HDR_BYTES];
    if (g_wav) {
        wav_set_error("a WAV capture is already open");
        return 0;
    }
    if (!path || !*path || !render || rate < 8000u || rate > 192000u) {
        wav_set_error("invalid WAV capture arguments");
        return 0;
    }
    g_wav = fopen(path, "wb");
    if (!g_wav) {
        wav_set_error("cannot create the WAV file");
        return 0;
    }
    memset(zeros, 0, sizeof(zeros));
    if (fwrite(zeros, 1, sizeof(zeros), g_wav) != sizeof(zeros)) {
        fclose(g_wav);
        g_wav = NULL;
        wav_set_error("cannot write the WAV header placeholder");
        return 0;
    }
    g_wav_rate = rate;
    g_wav_render = render;
    g_wav_user = user;
    g_wav_data_bytes = 0;
    g_wav_error[0] = 0;
    return 1;
}

int rr_wav_render(unsigned frames)
{
    int16_t buffer[RR_WAV_CHUNK_FRAMES * 2u];
    if (!g_wav) {
        wav_set_error("no WAV capture is open");
        return 0;
    }
    while (frames) {
        unsigned n = frames > RR_WAV_CHUNK_FRAMES ? RR_WAV_CHUNK_FRAMES : frames;
        size_t bytes = (size_t)n * 4u;
        if (g_wav_data_bytes + bytes > RR_WAV_MAX_DATA_BYTES) {
            wav_set_error("WAV data would exceed the 4 GiB RIFF limit");
            return 0;
        }
        if (!g_wav_render(g_wav_user, buffer, n, g_wav_rate)) {
            wav_set_error("audio render callback reported failure");
            return 0;
        }
        if (fwrite(buffer, 1, bytes, g_wav) != bytes) {
            wav_set_error("cannot write WAV samples");
            return 0;
        }
        g_wav_data_bytes += bytes;
        frames -= n;
    }
    return 1;
}

int rr_wav_close(void)
{
    int ok = 1;
    if (!g_wav) {
        return 1;
    }
    if (!wav_write_header()) {
        wav_set_error("cannot finalize the WAV header");
        ok = 0;
    }
    if (fclose(g_wav) != 0) {
        wav_set_error("cannot close the WAV file");
        ok = 0;
    }
    g_wav = NULL;
    g_wav_render = NULL;
    g_wav_user = NULL;
    g_wav_data_bytes = 0;
    return ok;
}

int rr_wav_is_open(void)
{
    return g_wav != NULL;
}

const char *rr_wav_error(void)
{
    return g_wav_error;
}
