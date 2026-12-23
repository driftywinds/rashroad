/* Guest-string helpers for the kernel32 layer: bounded reads from g_mem,
 * conversion to host UTF-8, and NUL-terminated copies back to guest memory. */
#include "k32_internal.h"

uint32_t k32_wlen(uint32_t p, uint32_t max_chars)
{
    uint32_t n;
    if (!krange(p, 2)) {
        return UINT32_MAX;
    }
    for (n = 0; n < max_chars; n++) {
        if (!krange(p + 2u * n, 2)) {
            return UINT32_MAX;
        }
        if (rd16(p + 2u * n) == 0) {
            return n;
        }
    }
    return max_chars;
}

int k32_wcopy_host(uint32_t p, uint32_t max_chars, uint16_t *out, size_t cap)
{
    uint32_t i;
    if (!cap || !out) {
        return 0;
    }
    for (i = 0; i < max_chars && i + 1 < cap; i++) {
        uint16_t v;
        if (!krange(p + 2u * i, 2)) {
            out[0] = 0;
            return 0;
        }
        v = rd16(p + 2u * i);
        out[i] = v;
        if (v == 0) {
            return 1;
        }
    }
    out[i < cap ? i : cap - 1] = 0;
    return i < max_chars ? 1 : 0;
}

int k32_wput(uint32_t dst, uint32_t cap_chars, const uint16_t *src)
{
    uint32_t i;
    uint32_t len = 0;
    if (!src) {
        src = (const uint16_t *)"";
    }
    while (src[len]) {
        len++;
    }
    if (cap_chars == 0) {
        return 0;
    }
    for (i = 0; i < len && i + 1 < cap_chars; i++) {
        if (!krange(dst + 2u * i, 2)) {
            return -1;
        }
        wr16(dst + 2u * i, src[i]);
    }
    if (krange(dst + 2u * i, 2)) {
        wr16(dst + 2u * i, 0);
    } else {
        return -1;
    }
    return (int)i;
}

char *k32_wdup_u8(uint32_t p, uint32_t max_chars)
{
    uint32_t n = 0;
    uint16_t *w;
    char *s;
    size_t need;
    if (!krange(p, 2)) {
        return NULL;
    }
    while (n < max_chars && krange(p + 2u * n, 2)) {
        uint16_t c = rd16(p + 2u * n);
        if (!c) {
            break;
        }
        n++;
    }
    w = (uint16_t *)malloc(((size_t)n + 1) * sizeof(uint16_t));
    if (!w) {
        return NULL;
    }
    for (uint32_t i = 0; i < n; i++) {
        w[i] = rd16(p + 2u * i);
    }
    w[n] = 0;
    need = hle_utf16_to_utf8(w, n, NULL, 0);
    s = (char *)malloc(need + 1);
    if (s) {
        hle_utf16_to_utf8(w, n, s, need + 1);
        s[need] = 0;
    }
    free(w);
    return s;
}

uint32_t k32_alen(uint32_t p, uint32_t max_bytes)
{
    uint32_t n = 0;
    if (!krange(p, 1)) {
        return UINT32_MAX;
    }
    while (n < max_bytes && krange(p + n, 1)) {
        if (rd8(p + n) == 0) {
            return n;
        }
        n++;
    }
    return UINT32_MAX;
}

char *k32_adup_u8(uint32_t p, uint32_t max_bytes)
{
    uint32_t n = 0;
    uint8_t *raw;
    char *s;
    size_t need;
    if (!krange(p, 1)) {
        return NULL;
    }
    while (n < max_bytes && krange(p + n, 1) && rd8(p + n) != 0) {
        n++;
    }
    raw = (uint8_t *)malloc((size_t)n + 1);
    if (!raw) {
        return NULL;
    }
    for (uint32_t i = 0; i < n; i++) {
        raw[i] = rd8(p + i);
    }
    raw[n] = 0;
    need = k32_u8_from_cp(k32_acp(), raw, n, NULL, 0, NULL);
    s = (char *)malloc(need + 1);
    if (s) {
        k32_u8_from_cp(k32_acp(), raw, n, s, need + 1, NULL);
        s[need] = 0;
    }
    free(raw);
    return s;
}
