/* Step 4 tests: headless platform/video_sdl3.c frame capture. Presents BGRA and RGBA
 * frames, saves BMP and PNG screenshots, verifies the BMP byte layout and decodes the
 * uncompressed PNG IDAT stream back to pixels. (No SDL window is opened in this build.) */
#include "support.h"
#include "video.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    uint8_t bgra[4 * 2 * 4];
    uint8_t rgba[4 * 2 * 4];
    const char *dir = getenv("RR_TEST_OUT");
    char bmp_path[512];
    char png_path[512];
    uint8_t buf[4096];
    size_t n;
    FILE *f;
    int x;
    int y;
    if (!dir) {
        dir = ".";
    }
    snprintf(bmp_path, sizeof(bmp_path), "%s\\video_test.bmp", dir);
    snprintf(png_path, sizeof(png_path), "%s\\video_test.png", dir);
    for (y = 0; y < 2; y++) {
        for (x = 0; x < 4; x++) {
            uint8_t r = (uint8_t)(x * 60 + 10);
            uint8_t g = (uint8_t)(y * 100 + 20);
            uint8_t b = (uint8_t)(x * 20 + y * 30 + 5);
            bgra[(y * 4 + x) * 4 + 0] = b;
            bgra[(y * 4 + x) * 4 + 1] = g;
            bgra[(y * 4 + x) * 4 + 2] = r;
            bgra[(y * 4 + x) * 4 + 3] = 0xAA;
            rgba[(y * 4 + x) * 4 + 0] = r;
            rgba[(y * 4 + x) * 4 + 1] = g;
            rgba[(y * 4 + x) * 4 + 2] = b;
            rgba[(y * 4 + x) * 4 + 3] = 0x55;
        }
    }
    VT_CHECK(rr_video_open(4, 2, "RR video test") == 1);
    VT_CHECK(rr_video_width() == 4 && rr_video_height() == 2);
    VT_CHECK(rr_video_offscreen_only() == 1);
    VT_CHECK(rr_video_window_open() == 0);
    VT_CHECK(rr_video_present(bgra, 4, 2, 16, RR_VIDEO_FMT_BGRA32) == 1);
    VT_CHECK(rr_video_refresh() == 0); /* headless: nothing to redraw */
    VT_CHECK(rr_video_save_frame(bmp_path) == 1);
    VT_CHECK(rr_video_save_frame(png_path) == 1);
    /* BMP layout: 54-byte header, 4x2, 24bpp, top-down (-h), stride (4*3+3)&~3 = 12 */
    f = fopen(bmp_path, "rb");
    VT_CHECK(f != NULL);
    if (f) {
        n = fread(buf, 1, sizeof(buf), f);
        fclose(f);
        VT_CHECK(n == 54u + 12u * 2u);
        VT_CHECK(buf[0] == 'B' && buf[1] == 'M');
        VT_CHECK(buf[10] == 54 && buf[14] == 40);
        VT_CHECK(buf[18] == 4 && buf[22] == 0xfe && buf[23] == 0xff && buf[24] == 0xff && buf[25] == 0xff);
        VT_CHECK(buf[26] == 1 && buf[28] == 24);
        for (y = 0; y < 2; y++) {
            for (x = 0; x < 4; x++) {
                uint8_t *p = buf + 54 + y * 12 + x * 3;
                uint8_t r = (uint8_t)(x * 60 + 10);
                uint8_t g = (uint8_t)(y * 100 + 20);
                uint8_t b = (uint8_t)(x * 20 + y * 30 + 5);
                VT_CHECK(p[0] == b && p[1] == g && p[2] == r);
            }
            /* 4 pixels * 3 bytes = 12: this row has no padding bytes */
        }
    }
    /* PNG: signature, IHDR 4x2 RGB8, uncompressed stored-block zlib stream decodes pixels */
    f = fopen(png_path, "rb");
    VT_CHECK(f != NULL);
    if (f) {
        uint8_t *file = (uint8_t *)malloc(8192);
        size_t size;
        VT_CHECK(file != NULL);
        if (file) {
            size = fread(file, 1, 8192, f);
            VT_CHECK(size > 60 && memcmp(file, "\x89PNG\r\n\x1a\n", 8) == 0);
            VT_CHECK(memcmp(file + 12, "IHDR", 4) == 0);
            VT_CHECK(file[16] == 0 && file[17] == 0 && file[18] == 0 && file[19] == 4);
            VT_CHECK(file[20] == 0 && file[21] == 0 && file[22] == 0 && file[23] == 2);
            VT_CHECK(file[24] == 8 && file[25] == 2);
            VT_CHECK(memcmp(file + 37, "IDAT", 4) == 0);
            {
                uint32_t idat_len = ((uint32_t)file[33] << 24) | ((uint32_t)file[34] << 16)
                                  | ((uint32_t)file[35] << 8) | file[36];
                const uint8_t *z = file + 41;
                size_t pos = 2; /* skip zlib header */
                uint8_t raw[64];
                size_t rawlen = 0;
                VT_CHECK(idat_len >= 2 + 5 + 26 + 4);
                VT_CHECK(z[0] == 0x78);
                while (rawlen < 2u * (1u + 4u * 3u) && pos + 5 <= idat_len) {
                    uint8_t head = z[pos];
                    uint16_t len = (uint16_t)(z[pos + 1] | (z[pos + 2] << 8));
                    VT_CHECK((head & 6) == 0); /* stored block */
                    memcpy(raw + rawlen, z + pos + 5, len);
                    rawlen += len;
                    pos += 5u + len;
                    if (head & 1) {
                        break;
                    }
                }
                VT_CHECK(rawlen == 26u);
                for (y = 0; y < 2; y++) {
                    VT_CHECK(raw[y * 13] == 0); /* filter type None */
                    for (x = 0; x < 4; x++) {
                        const uint8_t *p = raw + y * 13 + 1 + x * 3;
                        VT_CHECK(p[0] == (uint8_t)(x * 60 + 10));
                        VT_CHECK(p[1] == (uint8_t)(y * 100 + 20));
                        VT_CHECK(p[2] == (uint8_t)(x * 20 + y * 30 + 5));
                    }
                }
            }
        }
        free(file);
        fclose(f);
    }
    /* RGBA32 input is accepted and replaces the retained frame */
    VT_CHECK(rr_video_present(rgba, 4, 2, 16, RR_VIDEO_FMT_RGBA32) == 1);
    VT_CHECK(rr_video_save_frame(bmp_path) == 1);
    {
        uint8_t b2[128];
        f = fopen(bmp_path, "rb");
        if (f) {
            (void)fread(b2, 1, sizeof(b2), f);
            fclose(f);
            VT_CHECK(b2[54] == 5 && b2[55] == 20 && b2[56] == 10); /* B,G,R at (0,0) */
        }
    }
    /* invalid input is refused, not silently accepted */
    VT_CHECK(rr_video_present(NULL, 4, 2, 16, RR_VIDEO_FMT_BGRA32) == 0);
    VT_CHECK(rr_video_present(bgra, 4, 2, 8, RR_VIDEO_FMT_BGRA32) == 0);
    VT_CHECK(rr_video_poll_event(NULL) == 0);
    VT_CHECK(rr_video_message_box("test", "headless box", 0) == 1);
    rr_video_close();
    VT_CHECK(rr_video_window_open() == 0);
    printf("test_video: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures ? 1 : 0;
}
