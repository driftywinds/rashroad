/* Helper codec UTF-8/UTF-16LE. Inputs are guest regions (read through mem.h) or pure host
   test buffers; range checks occur in the callers. No Windows API. */
#ifndef RR_HLE_STR_HELPERS_H
#define RR_HLE_STR_HELPERS_H
#include <stdint.h>
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif
/* Counts UCS-2/UTF-16 units produced. 'zero' terminates in remaining cap when requested. */
unsigned hle_utf8_to_utf16_read(const uint8_t *in, int inlen, uint16_t *out, unsigned cap, int zero);
/* UTF-8 produced bytes, excluding terminator; returns buffer size needed when output missing. */
int hle_utf16_to_utf8_write(const uint16_t *in, int units, char *out, unsigned cap, int flags, unsigned *used_default);
int hle_cp_fallback(uint32_t cp, uint32_t wc);
#ifdef __cplusplus
}
#endif
#endif
