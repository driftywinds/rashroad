/* SHA-256 and HMAC-SHA256 for the relay protocol (small, no dependencies). */
#ifndef RR_PLATFORM_SHA256_H
#define RR_PLATFORM_SHA256_H
#include <stddef.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    uint32_t h[8];
    uint64_t total;
    uint8_t buf[64];
    size_t fill;
} RrSha256;

void rr_sha256_init(RrSha256 *s);
void rr_sha256_update(RrSha256 *s, const void *data, size_t len);
void rr_sha256_final(RrSha256 *s, uint8_t out[32]);
void rr_sha256(const void *data, size_t len, uint8_t out[32]);
/* key may be any length (long keys are hashed first). */
void rr_hmac_sha256(const void *key, size_t keylen, const void *msg, size_t msglen, uint8_t out[32]);
/* 1 when equal; compares every byte. */
int rr_ct_equal(const uint8_t *a, const uint8_t *b, size_t n);

#ifdef __cplusplus
}
#endif
#endif
