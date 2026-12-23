/* SDL3 window smoke test (build with run_tests.ps1 -WithSDL). Opens a real 320x240 window
 * titled "Road Rash video smoke test", presents 90 animated frames for ~1.5 s, drains SDL
 * events and saves the final frame to port/docs/hle/evidence/sdl_window_frame.png.
 * If no display is available SDL init fails and the backend silently falls back to the
 * headless frame buffer; the test then prints window_open=0 but still exits 0. */
#include "support.h"
#include "video.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    static uint8_t frame[320 * 240 * 4];
    int x;
    int y;
    int i;
    int real;
    int quit = 0;
    for (y = 0; y < 240; y++) {
        for (x = 0; x < 320; x++) {
            uint8_t *p = frame + (y * 320 + x) * 4;
            p[0] = (uint8_t)(x + (y / 3)); /* B */
            p[1] = (uint8_t)(y * 2); /* G */
            p[2] = (uint8_t)(255 - x / 2); /* R */
            p[3] = 255;
        }
    }
    if (!rr_video_open(320, 240, "Road Rash video smoke test")) {
        printf("RR_VIDEO_SDL: rr_video_open failed\n");
        return 1;
    }
    real = rr_video_window_open();
    printf("RR_VIDEO_SDL: window_open=%d offscreen=%d size=%dx%d\n", real,
           rr_video_offscreen_only(), rr_video_width(), rr_video_height());
    for (i = 0; i < 90 && !quit; i++) {
        /* animate a bright bar */
        for (y = 0; y < 240; y++) {
            const uint8_t v = (y == (i * 240 / 90)) ? 255 : 0;
            frame[(y * 320 + 10) * 4 + 0] = v;
            frame[(y * 320 + 10) * 4 + 1] = v;
            frame[(y * 320 + 10) * 4 + 2] = v;
        }
        if (!rr_video_present(frame, 320, 240, 320 * 4, RR_VIDEO_FMT_BGRA32)) {
            printf("RR_VIDEO_SDL: present refused at frame %d\n", i);
            break;
        }
        rr_video_pump();
        for (;;) {
            RrVideoEvent ev;
            if (!rr_video_poll_event(&ev)) {
                break;
            }
            if (ev.type == RR_VEVT_QUIT) {
                quit = 1;
            }
        }
        hle_sleep_blocking(16);
    }
    (void)rr_video_save_frame("port/docs/hle/evidence/sdl_window_frame.png");
    (void)rr_video_save_frame("port/docs/hle/evidence/sdl_window_frame.bmp");
    rr_video_close();
    printf("RR_VIDEO_SDL: done window_open=%d quit=%d\n", real, quit);
    printf("test_video_sdl: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures ? 1 : 0;
}
