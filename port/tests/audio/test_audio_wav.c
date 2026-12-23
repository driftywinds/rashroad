/* Headless WAV backend tests (platform/audio.c): header fields, byte-exact PCM, chunked
 * rendering, argument errors and reopen. No SDL and no audio device are used. */
#include "../../platform/audio.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int g_checks, g_failures;
#define CHECK(cond) do { \
    g_checks++; \
    if (!(cond)) { g_failures++; printf("FAIL %d: %s\n", __LINE__, #cond); } \
} while (0)

typedef struct Ctx {
    uint64_t n;
    int fail;
} Ctx;

static int pattern_render(void *user, int16_t *out, unsigned frames, uint32_t rate)
{
    Ctx *ctx = (Ctx *)user;
    unsigned i;
    if (rate != 48000u || ctx->fail) {
        return 0;
    }
    for (i = 0; i < frames; i++) {
        out[2u * i] = (int16_t)(((int)((ctx->n * 7u) % 30000u)) - 15000);
        out[2u * i + 1u] = (int16_t)(-(int)((ctx->n * 11u) % 20000u));
        ctx->n++;
    }
    return 1;
}

static uint32_t le32(const unsigned char *p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) |
           ((uint32_t)p[3] << 24);
}

static uint16_t le16(const unsigned char *p)
{
    return (uint16_t)(p[0] | (p[1] << 8));
}

int main(int argc, char **argv)
{
    const char *path = argc > 1 ? argv[1] : "out/wav_platform_test.wav";
    Ctx ctx;
    unsigned char head[44];
    FILE *f;
    long size;
    unsigned i;
    memset(&ctx, 0, sizeof(ctx));

    CHECK(!rr_wav_is_open());
    CHECK(rr_wav_open(path, 48000u, NULL, &ctx) == 0);
    CHECK(rr_wav_open(path, 48000u, pattern_render, &ctx) == 1);
    CHECK(rr_wav_is_open());
    CHECK(rr_wav_open("out/other.wav", 48000u, pattern_render, &ctx) == 0);
    CHECK(rr_wav_render(1000u) == 1);
    CHECK(rr_wav_render(500u) == 1);
    CHECK(rr_wav_render(0u) == 1);
    CHECK(rr_wav_close() == 1);
    CHECK(!rr_wav_is_open());
    CHECK(rr_wav_close() == 1);
    CHECK(rr_wav_render(1u) == 0);
    CHECK(ctx.n == 1500u);

    f = fopen(path, "rb");
    CHECK(f != NULL);
    if (!f) {
        return 1;
    }
    CHECK(fread(head, 1, 44, f) == 44);
    fseek(f, 0, SEEK_END);
    size = ftell(f);
    fseek(f, 44, SEEK_SET);
    CHECK(size == 44 + 1500 * 4);
    CHECK(memcmp(head, "RIFF", 4) == 0 && memcmp(head + 8, "WAVE", 4) == 0);
    CHECK(le32(head + 4) == (uint32_t)(size - 8));
    CHECK(memcmp(head + 12, "fmt ", 4) == 0 && le32(head + 16) == 16u);
    CHECK(le16(head + 20) == 1u && le16(head + 22) == 2u);
    CHECK(le32(head + 24) == 48000u && le32(head + 28) == 192000u);
    CHECK(le16(head + 32) == 4u && le16(head + 34) == 16u);
    CHECK(memcmp(head + 36, "data", 4) == 0 && le32(head + 40) == 1500u * 4u);
    for (i = 0; i < 1500u; i++) {
        unsigned char b[4];
        int16_t left, right;
        CHECK(fread(b, 1, 4, f) == 4);
        left = (int16_t)le16(b);
        right = (int16_t)le16(b + 2);
        if (left != (int16_t)(((int)((i * 7u) % 30000u)) - 15000) ||
            right != (int16_t)(-(int)((i * 11u) % 20000u))) {
            CHECK(0 && "PCM mismatch");
            break;
        }
    }
    fclose(f);
    CHECK(i == 1500u);

    /* A render callback failure must be reported, not replaced by silence. */
    memset(&ctx, 0, sizeof(ctx));
    ctx.fail = 1;
    CHECK(rr_wav_open(path, 48000u, pattern_render, &ctx) == 1);
    CHECK(rr_wav_render(10u) == 0);
    CHECK(strlen(rr_wav_error()) > 0);
    CHECK(rr_wav_close() == 1);
    CHECK(rr_wav_open(path, 7999u, pattern_render, &ctx) == 0);
    CHECK(rr_wav_open(path, 48000u, pattern_render, &ctx) == 1);
    CHECK(rr_wav_render(1u) == 0); /* ctx.fail is still 1 */
    ctx.fail = 0;
    CHECK(rr_wav_render(1u) == 1);
    CHECK(rr_wav_close() == 1);

    printf("test_audio_wav: %d checks, %d failures\n", g_checks, g_failures);
    return g_failures ? 1 : 0;
}
