#ifndef RR_PLATFORM_H
#define RR_PLATFORM_H
#include <stdint.h>
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif
int hle_platform_init(void);
void hle_platform_pump(void);
void hle_platform_shutdown(void);
int hle_platform_audio_open(void);
void hle_platform_audio_write(const int16_t *stereo,unsigned frames);
void hle_platform_audio_close(void);
const char *hle_platform_pref_dir(void);
#ifdef __cplusplus
}
#endif
#endif
