/* avi_dump <clip.avi> <pictures.bgr> <sound.s16>: used by check_avi.py */
#include "avi.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    const char *why = "usage";
    RrAvi *a = argc == 4 ? rr_avi_open(argv[1], &why) : NULL;
    const uint8_t *p;
    int16_t s[2048];
    unsigned n;
    FILE *o;
    if (!a) {
        fprintf(stderr, "%s\n", why);
        return 1;
    }
    o = fopen(argv[2], "wb");
    while (o && (p = rr_avi_next_frame(a)) != NULL) {
        int i, count = rr_avi_width(a) * rr_avi_height(a);
        for (i = 0; i < count; i++) {
            fwrite(p + i * 4, 1, 3, o);
        }
    }
    if (o) { fclose(o); }
    o = fopen(argv[3], "wb");
    while (o && (n = rr_avi_audio_read(a, s, 1024)) != 0) {
        fwrite(s, 4, n, o);
    }
    if (o) { fclose(o); }
    rr_avi_close(a);
    return 0;
}
