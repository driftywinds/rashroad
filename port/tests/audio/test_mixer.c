/* Step 1 checks for hle/audio_core.c. Explicit checks plus dumped randomised cases that
 * check_mixer_model.py recomputes with an independent Python mixer. */
#include "../../hle/audio_core.h"
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int g_checks, g_failures;

#define CHECK(cond) do { \
    g_checks++; \
    if (!(cond)) { \
        g_failures++; \
        printf("FAIL line %d: %s\n", __LINE__, #cond); \
    } \
} while (0)

static int near(double a, double b, double eps)
{
    double d = a - b;
    if (d < 0) d = -d;
    return d <= eps;
}

static void test_gains_and_pan(void)
{
    int slot;
    uint8_t pcm[8];
    RrCoreVoice *v;
    memset(pcm, 0, sizeof(pcm));
    rr_core_reset();
    CHECK(near(rr_core_gain(0), 1.0, 1e-15));
    CHECK(near(rr_core_gain(-2000), 0.1, 1e-15));
    CHECK(near(rr_core_gain(-6000), 0.001, 1e-15));
    CHECK(near(rr_core_gain(-5000), 0.0031622776601683794, 1e-15));
    slot = rr_core_add(pcm, sizeof(pcm), 48000, 1, 16);
    CHECK(slot == 0);
    v = rr_core_voice(slot);
    CHECK(v != NULL);
    CHECK(v != NULL && v->left_gain == 1.0 && v->right_gain == 1.0);
    CHECK(rr_core_set_pan(slot, -5000));
    CHECK(v != NULL && near(v->left_gain, 1.0, 1e-15));
    CHECK(v != NULL && near(v->right_gain, 0.0031622776601683794, 1e-15));
    v = rr_core_voice(slot);
    CHECK(rr_core_set_pan(slot, 5000));
    CHECK(v != NULL && near(v->left_gain, 0.0031622776601683794, 1e-15));
    CHECK(v != NULL && near(v->right_gain, 1.0, 1e-15));
    CHECK(rr_core_set_volume(slot, -2000));
    v = rr_core_voice(slot);
    CHECK(v != NULL && near(v->left_gain, 0.1 * 0.0031622776601683794, 1e-15));
    CHECK(v != NULL && near(v->right_gain, 0.1, 1e-15));
    CHECK(!rr_core_set_volume(slot, 1));
    CHECK(!rr_core_set_volume(slot, -10001));
    CHECK(!rr_core_set_pan(slot, 10001));
    CHECK(!rr_core_set_pan(slot, -10001));
    CHECK(!rr_core_set_frequency(slot, 99));
    CHECK(!rr_core_set_frequency(slot, 200001));
    CHECK(rr_core_set_frequency(slot, 200000));
    CHECK(rr_core_set_frequency(slot, 48000));
    rr_core_reset();
    CHECK(!rr_core_valid(slot));
}

static void test_mono16_22050_to_44100(void)
{
    static const int16_t pcm[3] = { 0, 100, 200 };
    static const int16_t want[12] = { 0, 0, 50, 50, 100, 100, 150, 150, 200, 200, 100, 100 };
    int16_t out[12];
    int slot;
    int i;
    rr_core_reset();
    slot = rr_core_add((const uint8_t *)pcm, sizeof(pcm), 22050, 1, 16);
    CHECK(slot >= 0);
    CHECK(rr_core_play(slot, 0));
    memset(out, 0x55, sizeof(out));
    rr_core_mix(out, 6, 44100);
    for (i = 0; i < 12; i++) {
        CHECK(out[i] == want[i]);
    }
    rr_core_mix(out, 1, 44100);
    CHECK(out[0] == 0 && out[1] == 0);
    CHECK(!rr_core_playing(slot));
    CHECK(rr_core_voice(slot) != NULL && rr_core_voice(slot)->ended != 0);
    CHECK(rr_core_voice(slot) != NULL && rr_core_voice(slot)->phase == (3ull << 32));
    rr_core_reset();
}

static void test_stereo8_and_mono8(void)
{
    static const uint8_t stereo[6] = { 128, 128, 228, 28, 72, 0 };
    static const uint8_t mono[3] = { 128, 228, 72 };
    int16_t out[6];
    int slot;
    rr_core_reset();
    slot = rr_core_add(stereo, sizeof(stereo), 11025, 2, 8);
    CHECK(slot >= 0);
    CHECK(rr_core_play(slot, 0));
    rr_core_mix(out, 3, 11025);
    CHECK(out[0] == 0 && out[1] == 0);
    CHECK(out[2] == 25600 && out[3] == -25600);
    CHECK(out[4] == -14336 && out[5] == -32768);
    rr_core_reset();
    slot = rr_core_add(mono, sizeof(mono), 48000, 1, 8);
    CHECK(slot >= 0);
    CHECK(rr_core_play(slot, 0));
    rr_core_mix(out, 3, 48000);
    CHECK(out[0] == 0 && out[1] == 0);
    CHECK(out[2] == 25600 && out[3] == 25600);
    CHECK(out[4] == -14336 && out[5] == -14336);
    rr_core_reset();
}

static void test_loop_and_frequency(void)
{
    static const int16_t two[2] = { 0, 1000 };
    static const int16_t three[3] = { 0, 100, 200 };
    static const int16_t want_fast[6] = { 0, 0, 200, 200, 0, 0 };
    int16_t out[32];
    int slot;
    int i;
    rr_core_reset();
    slot = rr_core_add((const uint8_t *)two, sizeof(two), 8000, 1, 16);
    CHECK(slot >= 0);
    CHECK(rr_core_play(slot, 1));
    rr_core_mix(out, 12, 48000);
    /* step = (8000<<32)/48000 = 0x2AAAAAAA, slightly below 1/6 frame. */
    for (i = 0; i < 12; i++) {
        uint64_t phase = ((uint64_t)i * 715827882ull) & 0x1ffffffffull;
        double frac = (double)(uint32_t)phase / 4294967296.0;
        double value = (phase >> 32) ? 1000.0 * (1.0 - frac) : 1000.0 * frac;
        int rounded = (int)lrint(value);
        CHECK(out[2 * i] == rounded && out[2 * i + 1] == rounded);
    }
    CHECK(rr_core_playing(slot));
    CHECK(rr_core_voice(slot) != NULL && rr_core_voice(slot)->loop != 0);
    CHECK(rr_core_voice(slot) != NULL && rr_core_voice(slot)->phase < (2ull << 32));
    CHECK(rr_core_play_cursor(slot) == rr_core_voice(slot)->block * (uint32_t)(rr_core_voice(slot)->phase >> 32));
    rr_core_reset();

    slot = rr_core_add((const uint8_t *)three, sizeof(three), 48000, 1, 16);
    CHECK(slot >= 0);
    CHECK(rr_core_play(slot, 0));
    CHECK(rr_core_set_frequency(slot, 96000));
    memset(out, 0x55, sizeof(out));
    rr_core_mix(out, 3, 48000);
    for (i = 0; i < 6; i++) {
        CHECK(out[i] == want_fast[i]);
    }
    rr_core_reset();

    slot = rr_core_add((const uint8_t *)three, sizeof(three), 48000, 1, 16);
    CHECK(slot >= 0);
    CHECK(rr_core_play(slot, 0));
    CHECK(rr_core_set_frequency(slot, 24000));
    rr_core_mix(out, 6, 48000);
    {
        static const int16_t want[6] = { 0, 50, 100, 150, 200, 100 };
        for (i = 0; i < 6; i++) {
            CHECK(out[2 * i] == want[i] && out[2 * i + 1] == want[i]);
        }
    }
    rr_core_reset();
}

static void test_pause_position_cursor(void)
{
    static const int16_t pcm[8] = { 0, 1000, 2000, 3000, 4000, 5000, 6000, 7000 };
    int16_t out[8];
    int slot;
    uint64_t before;
    rr_core_reset();
    slot = rr_core_add((const uint8_t *)pcm, sizeof(pcm), 48000, 1, 16);
    CHECK(slot >= 0);
    CHECK(rr_core_play(slot, 0));
    rr_core_mix(out, 2, 48000);
    CHECK(out[0] == 0 && out[2] == 1000);
    CHECK(rr_core_play_cursor(slot) == 4);
    CHECK(rr_core_write_cursor(slot) == (uint32_t)((4 + 1440 * 2) % sizeof(pcm)));
    CHECK(rr_core_voice(slot) != NULL && rr_core_voice(slot)->phase == (2ull << 32));
    CHECK(rr_core_pause(slot, 1));
    before = rr_core_voice(slot)->phase;
    rr_core_mix(out, 2, 48000);
    CHECK(out[0] == 0 && out[1] == 0);
    CHECK(rr_core_voice(slot)->phase == before);
    CHECK(rr_core_pause(slot, 0));
    rr_core_mix(out, 1, 48000);
    CHECK(out[0] == 2000 && out[1] == 2000);
    CHECK(rr_core_set_position(slot, 8));
    CHECK(rr_core_play_cursor(slot) == 8);
    rr_core_mix(out, 1, 48000);
    CHECK(out[0] == 4000 && out[1] == 4000);
    CHECK(rr_core_stop(slot));
    rr_core_mix(out, 1, 48000);
    CHECK(out[0] == 0 && out[1] == 0);
    CHECK(rr_core_play_cursor(slot) == 10);
    CHECK(rr_core_set_position(slot, sizeof(pcm)));
    CHECK(rr_core_play_cursor(slot) == sizeof(pcm));
    rr_core_reset();
}

static void test_validation_and_sum(void)
{
    static const int16_t a[4] = { 30000, 30000, -30000, -30000 };
    static const int16_t b[4] = { 30000, -30000, -30000, 30000 };
    int16_t out[8];
    int s1, s2;
    uint8_t buf[16];
    memset(buf, 0, sizeof(buf));
    rr_core_reset();
    CHECK(rr_core_add(NULL, 4, 48000, 1, 16) < 0);
    CHECK(rr_core_add(buf, 4, 48000, 3, 16) < 0);
    CHECK(rr_core_add(buf, 4, 48000, 1, 32) < 0);
    CHECK(rr_core_add(buf, 3, 48000, 2, 8) < 0);
    CHECK(rr_core_add(buf, 5, 48000, 1, 16) < 0);
    CHECK(rr_core_add(buf, 4, 999, 1, 16) < 0);
    CHECK(rr_core_add(buf, 4, 48000, 1, 16) == 0);
    CHECK(rr_core_add(buf, 4, 48000, 1, 16) == 1);
    CHECK(rr_core_add(buf, 4, 48000, 1, 16) < 0 ? 0 : 1);
    CHECK(rr_core_voice(-1) == NULL);
    CHECK(rr_core_voice(128) == NULL);
    rr_core_reset();
    s1 = rr_core_add((const uint8_t *)a, sizeof(a), 48000, 1, 16);
    s2 = rr_core_add((const uint8_t *)b, sizeof(b), 48000, 1, 16);
    CHECK(s1 >= 0 && s2 >= 0);
    CHECK(rr_core_play(s1, 0) && rr_core_play(s2, 0));
    rr_core_mix(out, 4, 48000);
    CHECK(out[0] == 32767 && out[1] == 32767);
    CHECK(out[2] == 0 && out[3] == 0);
    CHECK(out[4] == -32768 && out[5] == -32768);
    CHECK(out[6] == 0 && out[7] == 0);
    rr_core_reset();
}

static uint32_t g_rng = 0x12345678u;

static uint32_t next_random(void)
{
    uint32_t x = g_rng;
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    g_rng = x;
    return x;
}

static void write_u32(FILE *f, uint32_t value)
{
    unsigned char b[4];
    b[0] = (unsigned char)(value & 0xffu);
    b[1] = (unsigned char)((value >> 8) & 0xffu);
    b[2] = (unsigned char)((value >> 16) & 0xffu);
    b[3] = (unsigned char)((value >> 24) & 0xffu);
    fwrite(b, 1, 4, f);
}

/* Writes cases for the Python model: per case 10 little-endian uint32 parameters, the PCM
 * bytes, then the rendered interleaved int16 output. */
static int dump_random_cases(const char *path)
{
    static const uint32_t rates[6] = { 8000, 11025, 22050, 44100, 48000, 96000 };
    static const uint32_t out_rates[4] = { 48000, 48000, 44100, 22050 };
    static const int32_t volumes[7] = { 0, -2000, -5000, -10000, 0, -2000, -1234 };
    FILE *f = fopen(path, "wb");
    unsigned cases = 48;
    unsigned ci;
    if (!f) {
        return 0;
    }
    write_u32(f, cases);
    for (ci = 0; ci < cases; ci++) {
        uint32_t rate = rates[next_random() % 6u];
        uint32_t out_rate = out_rates[next_random() % 4u];
        uint32_t channels = 1u + (next_random() & 1u);
        uint32_t bits = (next_random() & 1u) ? 16u : 8u;
        uint32_t block = channels * (bits / 8u);
        uint32_t frames = 40u + next_random() % 360u;
        uint32_t bytes = frames * block;
        uint32_t out_frames = 120u + next_random() % 700u;
        uint32_t loop = next_random() & 1u;
        int32_t volume = volumes[next_random() % 7u];
        int32_t pan = (int32_t)(next_random() % 20001u) - 10000;
        uint32_t freq = rate;
        unsigned choice = next_random() % 5u;
        uint8_t *pcm = (uint8_t *)malloc(bytes);
        int16_t *out = (int16_t *)malloc((size_t)out_frames * 2u * sizeof(int16_t));
        int slot;
        uint32_t i;
        int32_t p;
        if (!pcm || !out) {
            free(pcm);
            free(out);
            fclose(f);
            return 0;
        }
        if (choice == 1u) freq = rate / 2u;
        if (choice == 2u) freq = rate * 2u;
        if (choice == 3u) freq = rate / 3u;
        if (freq < 100u) freq = 100u;
        for (i = 0; i < bytes; i++) {
            pcm[i] = (uint8_t)(next_random() >> 24);
        }
        write_u32(f, rate);
        write_u32(f, channels);
        write_u32(f, bits);
        write_u32(f, bytes);
        write_u32(f, out_frames);
        write_u32(f, out_rate);
        write_u32(f, loop);
        write_u32(f, (uint32_t)volume);
        write_u32(f, (uint32_t)pan);
        write_u32(f, freq);
        fwrite(pcm, 1, bytes, f);
        rr_core_reset();
        slot = rr_core_add(pcm, bytes, rate, channels, bits);
        if (slot < 0 || !rr_core_set_volume(slot, volume) || !rr_core_set_pan(slot, pan)) {
            free(pcm);
            free(out);
            fclose(f);
            return 0;
        }
        if (!rr_core_set_frequency(slot, freq) || !rr_core_play(slot, (int)loop)) {
            free(pcm);
            free(out);
            fclose(f);
            return 0;
        }
        rr_core_mix(out, out_frames, out_rate);
        for (p = 0; p < (int32_t)(out_frames * 2u); p++) {
            uint16_t u = (uint16_t)out[p];
            unsigned char b[2];
            b[0] = (unsigned char)(u & 0xffu);
            b[1] = (unsigned char)((u >> 8) & 0xffu);
            fwrite(b, 1, 2, f);
        }
        free(pcm);
        free(out);
    }
    fclose(f);
    return 1;
}

int main(int argc, char **argv)
{
    const char *out_path = (argc > 1) ? argv[1] : "mixer_cases.bin";
    test_gains_and_pan();
    test_mono16_22050_to_44100();
    test_stereo8_and_mono8();
    test_loop_and_frequency();
    test_pause_position_cursor();
    test_validation_and_sum();
    CHECK(dump_random_cases(out_path));
    printf("test_mixer: %d checks, %d failures\n", g_checks, g_failures);
    rr_core_reset();
    return g_failures ? 1 : 0;
}
