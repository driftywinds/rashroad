/* Road Rash port runtime: portable x86-32 ALU/flags, strings, x87 and SSE/SSE2 helpers.
 * C11, no host assembly, no x86-only intrinsics. All floating point results use C
 * long double / double / float with explicit rounding-mode setup and x87 precision
 * rounding, so the same code builds for Windows x64 and Android arm64. */
#include "rr.h"
#include "dispatch.h"
#include "mem.h"
#include <string.h>
#include <limits.h>
#include <math.h>
#include <float.h>
#include <fenv.h>

/* ------------------------------------------------------------------ flags */
uint32_t rr_parity8(uint32_t v) {
    v &= 0xffu; v ^= v >> 4; v ^= v >> 2; v ^= v >> 1;
    return (~v & 1u) << 2;
}
static uint32_t szp32(uint32_t v) { return rr_parity8(v) | (v ? 0u : RR_ZF) | ((v >> 24) & 0x80u); }
static uint32_t szp16(uint32_t v) { return rr_parity8(v) | ((v & 0xffffu) ? 0u : RR_ZF) | ((v >> 8) & 0x80u); }
static uint32_t szp8(uint32_t v) { return rr_parity8(v) | ((v & 0xffu) ? 0u : RR_ZF) | (v & 0x80u); }
uint32_t rr_szp32(uint32_t v, uint32_t fl) {
    return (fl & ~(RR_PF | RR_ZF | RR_SF)) | szp32(v);
}
#define DEF_ADD(n, T, MASK, SIGN, SZP) \
uint32_t rr_add##n(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl) { \
    T x = (T)(a & MASK), y = (T)(b & MASK); \
    uint32_t c = cf & 1u; \
    T r = (T)((x + y + c) & MASK); \
    fl &= ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); \
    fl |= SZP((uint32_t)r); \
    if ((uint64_t)x + (uint64_t)y + c > (uint64_t)MASK) fl |= RR_CF; \
    if (((x ^ y ^ r) & 0x10u) != 0) fl |= RR_AF; \
    if ((((x ^ r) & (y ^ r)) & SIGN) != 0) fl |= RR_OF; \
    return fl; \
}
DEF_ADD(32, uint32_t, 0xffffffffu, 0x80000000u, szp32)
DEF_ADD(16, uint16_t, 0xffffu, 0x8000u, szp16)
DEF_ADD(8, uint8_t, 0xffu, 0x80u, szp8)

#define DEF_SUB(n, T, MASK, SIGN, SZP) \
uint32_t rr_sub##n(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl) { \
    T x = (T)(a & MASK), y = (T)(b & MASK); \
    uint32_t c = cf & 1u; \
    T r = (T)((x - y - c) & MASK); \
    fl &= ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); \
    fl |= SZP((uint32_t)r); \
    if ((uint64_t)x < (uint64_t)y + c) fl |= RR_CF; \
    if (((x ^ y ^ r) & 0x10u) != 0) fl |= RR_AF; \
    if ((((x ^ y) & (x ^ r)) & SIGN) != 0) fl |= RR_OF; \
    return fl; \
}
DEF_SUB(32, uint32_t, 0xffffffffu, 0x80000000u, szp32)
DEF_SUB(16, uint16_t, 0xffffu, 0x8000u, szp16)
DEF_SUB(8, uint8_t, 0xffu, 0x80u, szp8)

#define DEF_INCDEC(n, FN1, FN2) \
uint32_t rr_inc##n(uint32_t a, uint32_t fl) { \
    uint32_t save = fl & RR_CF; \
    return (FN1(a, 1u, 0u, fl) & ~RR_CF) | save; \
} \
uint32_t rr_dec##n(uint32_t a, uint32_t fl) { \
    uint32_t save = fl & RR_CF; \
    return (FN2(a, 1u, 0u, fl) & ~RR_CF) | save; \
}
DEF_INCDEC(32, rr_add32, rr_sub32)
DEF_INCDEC(16, rr_add16, rr_sub16)
DEF_INCDEC(8, rr_add8, rr_sub8)

uint32_t rr_neg32(uint32_t a, uint32_t fl) { return rr_sub32(0, a, 0, fl); }
uint32_t rr_neg16(uint32_t a, uint32_t fl) { return rr_sub16(0, a, 0, fl); }
uint32_t rr_neg8(uint32_t a, uint32_t fl) { return rr_sub8(0, a, 0, fl); }

#define DEF_LOGIC(n, SZP) \
uint32_t rr_logic##n(uint32_t v, uint32_t fl) { \
    return (fl & ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF)) | SZP(v); \
} \
uint32_t rr_and##n(uint32_t a, uint32_t b, uint32_t fl) { return rr_logic##n(a & b, fl); } \
uint32_t rr_or##n(uint32_t a, uint32_t b, uint32_t fl) { return rr_logic##n(a | b, fl); } \
uint32_t rr_xor##n(uint32_t a, uint32_t b, uint32_t fl) { return rr_logic##n(a ^ b, fl); }
DEF_LOGIC(32, szp32)
DEF_LOGIC(16, szp16)
DEF_LOGIC(8, szp8)

/* ---------------------------------------------------------- shifts/rotates */
#define DEF_SHIFT(n, T, MASK, W, SIGN, SZP) \
uint32_t rr_shl##n(uint32_t v, uint32_t cnt, uint32_t fl) { \
    cnt &= 31u; if (cnt == 0) return fl; \
    T x = (T)(v & MASK); \
    T r = (cnt >= W) ? (T)0 : (T)(((uint32_t)x << cnt) & MASK); \
    uint32_t cf = (cnt <= W) ? (((uint32_t)x >> (W - cnt)) & 1u) : 0u; \
    fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); \
    fl |= SZP((uint32_t)r); \
    if (cf) fl |= RR_CF; \
    if (cnt == 1 && ((((uint32_t)r >> (W - 1)) & 1u) ^ cf)) fl |= RR_OF; \
    return fl; \
} \
uint32_t rr_shr##n(uint32_t v, uint32_t cnt, uint32_t fl) { \
    cnt &= 31u; if (cnt == 0) return fl; \
    T x = (T)(v & MASK); \
    T r = (cnt >= W) ? (T)0 : (T)((uint32_t)x >> cnt); \
    uint32_t cf = (cnt <= W) ? (((uint32_t)x >> (cnt - 1u)) & 1u) : 0u; \
    fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); \
    fl |= SZP((uint32_t)r); \
    if (cf) fl |= RR_CF; \
    if (cnt == 1 && ((uint32_t)x & SIGN)) fl |= RR_OF; \
    return fl; \
} \
uint32_t rr_sar##n(uint32_t v, uint32_t cnt, uint32_t fl) { \
    cnt &= 31u; if (cnt == 0) return fl; \
    T x = (T)(v & MASK); \
    uint32_t sign = ((uint32_t)x & SIGN) != 0; \
    uint32_t r = (cnt >= W) ? (sign ? MASK : 0u) : (((uint32_t)x >> cnt) | (sign ? (MASK & ~(MASK >> cnt)) : 0u)); \
    uint32_t cf = (cnt <= W) ? (((uint32_t)x >> (cnt - 1u)) & 1u) : sign; \
    fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); \
    fl |= SZP(r); \
    if (cf) fl |= RR_CF; \
    return fl; \
}
DEF_SHIFT(32, uint32_t, 0xffffffffu, 32, 0x80000000u, szp32)
DEF_SHIFT(16, uint16_t, 0xffffu, 16, 0x8000u, szp16)
DEF_SHIFT(8, uint8_t, 0xffu, 8, 0x80u, szp8)

#define DEF_ROT(n, T, MASK, W, SIGN) \
static uint32_t rotl_##n(uint32_t v, uint32_t c) { \
    v &= MASK; c %= W; \
    if (c == 0) return v; \
    return (uint32_t)(((v << c) | (v >> (W - c))) & MASK); \
} \
static uint32_t rotr_##n(uint32_t v, uint32_t c) { \
    v &= MASK; c %= W; \
    if (c == 0) return v; \
    return (uint32_t)(((v >> c) | (v << (W - c))) & MASK); \
} \
uint32_t rr_rol##n(uint32_t v, uint32_t cnt, uint32_t fl) { \
    uint32_t c = cnt & 31u; if (c == 0) return fl; \
    T r = (T)rotl_##n(v, c); \
    fl &= ~(RR_CF | RR_OF); \
    if (r & 1u) fl |= RR_CF; \
    if (c == 1 && ((((uint32_t)r >> (W - 1)) & 1u) ^ ((uint32_t)r & 1u))) fl |= RR_OF; \
    return fl; \
} \
uint32_t rr_ror##n(uint32_t v, uint32_t cnt, uint32_t fl) { \
    uint32_t c = cnt & 31u; if (c == 0) return fl; \
    T r = (T)rotr_##n(v, c); \
    fl &= ~(RR_CF | RR_OF); \
    if (((uint32_t)r >> (W - 1)) & 1u) fl |= RR_CF; \
    if (c == 1 && ((((uint32_t)r >> (W - 1)) & 1u) ^ (((uint32_t)r >> (W - 2)) & 1u))) fl |= RR_OF; \
    return fl; \
} \
uint32_t rr_rolv##n(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl) { \
    *out = rotl_##n(v, cnt & 31u); return rr_rol##n(v, cnt, fl); \
} \
uint32_t rr_rorv##n(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl) { \
    *out = rotr_##n(v, cnt & 31u); return rr_ror##n(v, cnt, fl); \
} \
uint32_t rr_rcl##n(uint32_t v, uint32_t cnt, uint32_t fl) { \
    uint32_t c = cnt & 31u; if (c == 0) return fl; \
    T x = (T)(v & MASK); uint32_t cf = fl & 1u; \
    for (uint32_t i = 0; i < c; i++) { \
        uint32_t b = ((uint32_t)x >> (W - 1)) & 1u; \
        x = (T)((((uint32_t)x << 1) | cf) & MASK); cf = b; \
    } \
    fl &= ~(RR_CF | RR_OF); if (cf) fl |= RR_CF; \
    if (c == 1 && ((((uint32_t)x >> (W - 1)) & 1u) ^ cf)) fl |= RR_OF; \
    return fl; \
} \
uint32_t rr_rcr##n(uint32_t v, uint32_t cnt, uint32_t fl) { \
    uint32_t c = cnt & 31u; if (c == 0) return fl; \
    T x = (T)(v & MASK); uint32_t cf = fl & 1u; \
    for (uint32_t i = 0; i < c; i++) { \
        uint32_t b = (uint32_t)x & 1u; \
        x = (T)(((uint32_t)x >> 1) | (cf << (W - 1))); cf = b; \
    } \
    fl &= ~(RR_CF | RR_OF); if (cf) fl |= RR_CF; \
    if (c == 1 && ((((uint32_t)x >> (W - 1)) & 1u) ^ (((uint32_t)x >> (W - 2)) & 1u))) fl |= RR_OF; \
    return fl; \
} \
uint32_t rr_rclv##n(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl) { \
    uint32_t c = cnt & 31u; if (c == 0) { *out = v & MASK; return fl; } \
    T x = (T)(v & MASK); uint32_t cf = fl & 1u; \
    for (uint32_t i = 0; i < c; i++) { uint32_t b = ((uint32_t)x >> (W - 1)) & 1u; x = (T)((((uint32_t)x << 1) | cf) & MASK); cf = b; } \
    *out = (uint32_t)x; return rr_rcl##n(v, cnt, fl); \
} \
uint32_t rr_rcrv##n(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl) { \
    uint32_t c = cnt & 31u; if (c == 0) { *out = v & MASK; return fl; } \
    T x = (T)(v & MASK); uint32_t cf = fl & 1u; \
    for (uint32_t i = 0; i < c; i++) { uint32_t b = (uint32_t)x & 1u; x = (T)(((uint32_t)x >> 1) | (cf << (W - 1))); cf = b; } \
    *out = (uint32_t)x; return rr_rcr##n(v, cnt, fl); \
}
DEF_ROT(32, uint32_t, 0xffffffffu, 32, 0x80000000u)
DEF_ROT(16, uint16_t, 0xffffu, 16, 0x8000u)
DEF_ROT(8, uint8_t, 0xffu, 8, 0x80u)

uint32_t rr_shld32(uint32_t d, uint32_t s, uint32_t cnt, uint32_t fl) {
    uint32_t c = cnt & 31u; if (c == 0) return fl;
    uint32_t cf = (d >> (32u - c)) & 1u;
    uint32_t r = (d << c) | (s >> (32u - c));
    fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF);
    fl |= szp32(r); if (cf) fl |= RR_CF;
    if (c == 1 && (((r >> 31) & 1u) ^ cf)) fl |= RR_OF;
    return fl;
}
uint32_t rr_shrd32(uint32_t d, uint32_t s, uint32_t cnt, uint32_t fl) {
    uint32_t c = cnt & 31u; if (c == 0) return fl;
    uint32_t cf = (d >> (c - 1u)) & 1u;
    uint32_t r = (d >> c) | (s << (32u - c));
    fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF);
    fl |= szp32(r); if (cf) fl |= RR_CF;
    if (c == 1 && (((r >> 31) & 1u) ^ ((d >> 31) & 1u))) fl |= RR_OF;
    return fl;
}
uint32_t rr_shld16(uint32_t d, uint32_t s, uint32_t cnt, uint32_t fl) {
    uint32_t c = cnt & 31u; if (c == 0) return fl;
    d &= 0xffffu; s &= 0xffffu;
    uint32_t cf, r;
    if (c <= 16u) { cf = (d >> (16u - c)) & 1u; r = ((d << c) | (s >> (16u - c))) & 0xffffu; }
    else { cf = 0; r = 0; }
    fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF);
    fl |= szp16(r); if (cf) fl |= RR_CF;
    if (c == 1 && (((r >> 15) & 1u) ^ cf)) fl |= RR_OF;
    return fl;
}
uint32_t rr_shrd16(uint32_t d, uint32_t s, uint32_t cnt, uint32_t fl) {
    uint32_t c = cnt & 31u; if (c == 0) return fl;
    d &= 0xffffu; s &= 0xffffu;
    uint32_t cf, r;
    if (c <= 16u) { cf = (d >> (c - 1u)) & 1u; r = ((d >> c) | (s << (16u - c))) & 0xffffu; }
    else { cf = 0; r = 0; }
    fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF);
    fl |= szp16(r); if (cf) fl |= RR_CF;
    if (c == 1 && (((r >> 15) & 1u) ^ ((d >> 15) & 1u))) fl |= RR_OF;
    return fl;
}

/* ----------------------------------------------------------- mul/div/bits */
uint32_t rr_mul32(uint32_t a, uint32_t b, uint64_t *hi, uint32_t fl) {
    uint64_t p = (uint64_t)a * (uint64_t)b;
    if (hi) *hi = p >> 32;
    return (fl & ~(RR_CF | RR_OF)) | ((p >> 32) ? (RR_CF | RR_OF) : 0u);
}
uint32_t rr_imul32(uint32_t a, int32_t b, uint32_t *hi, uint32_t fl) {
    int64_t p = (int64_t)(int32_t)a * (int64_t)b;
    if (hi) *hi = (uint32_t)((uint64_t)p >> 32);
    if (p < INT32_MIN || p > INT32_MAX) fl |= RR_CF | RR_OF; else fl &= ~(RR_CF | RR_OF);
    return fl;
}
uint32_t rr_imul32_3(uint32_t a, int32_t b, int32_t imm, uint32_t *hi, uint32_t fl) {
    (void)b; return rr_imul32(a, imm, hi, fl);
}
uint32_t rr_mul16(uint32_t a, uint32_t b, uint32_t fl) {
    uint32_t p = (a & 0xffffu) * (b & 0xffffu);
    fl &= ~(RR_CF | RR_OF); if (p >> 16) fl |= RR_CF | RR_OF;
    return fl;
}
uint32_t rr_imul16(uint32_t a, int16_t b, uint32_t fl) {
    int32_t p = (int32_t)(int16_t)a * (int32_t)b;
    fl &= ~(RR_CF | RR_OF); if (p < INT16_MIN || p > INT16_MAX) fl |= RR_CF | RR_OF;
    return fl;
}
uint32_t rr_imul16_3(uint32_t a, int16_t b, int16_t imm, uint32_t fl) { (void)b; return rr_imul16(a, imm, fl); }
uint32_t rr_mul8(uint32_t a, uint32_t b, uint32_t fl) {
    uint32_t p = (a & 0xffu) * (b & 0xffu);
    fl &= ~(RR_CF | RR_OF); if (p >> 8) fl |= RR_CF | RR_OF;
    return fl;
}
uint32_t rr_imul8(uint32_t a, int8_t b, uint32_t fl) {
    int32_t p = (int32_t)(int8_t)a * (int32_t)b;
    fl &= ~(RR_CF | RR_OF); if (p < INT8_MIN || p > INT8_MAX) fl |= RR_CF | RR_OF;
    return fl;
}
uint32_t rr_imul8_3(uint32_t a, int8_t b, int8_t imm, uint32_t fl) { (void)b; return rr_imul8(a, imm, fl); }

uint32_t rr_div32(uint32_t lo, uint32_t hi, uint32_t d, uint32_t *rem) {
    if (d == 0) rr_abort("DIV: division by zero");
    uint64_t n = ((uint64_t)hi << 32) | lo;
    uint64_t q = n / d;
    if (q > 0xffffffffu) rr_abort("DIV: quotient overflow");
    if (rem) *rem = (uint32_t)(n % d);
    return (uint32_t)q;
}
uint32_t rr_idiv32(uint32_t lo, uint32_t hi, int32_t d, uint32_t *rem) {
    if (d == 0) rr_abort("IDIV: division by zero");
    int64_t hi_s = (hi & 0x80000000u) ? ((int64_t)hi - ((int64_t)1 << 32)) : (int64_t)hi;
    int64_t n = hi_s * ((int64_t)1 << 32) + (int64_t)lo;
    if (n == INT64_MIN && d == -1) rr_abort("IDIV: quotient overflow");
    int64_t q = n / (int64_t)d;
    if (q < INT32_MIN || q > INT32_MAX) rr_abort("IDIV: quotient overflow");
    if (rem) *rem = (uint32_t)(int32_t)(n % (int64_t)d);
    return (uint32_t)(int32_t)q;
}
uint32_t rr_div16(uint32_t lo, uint32_t hi, uint32_t d, uint32_t *rem) {
    d &= 0xffffu; if (d == 0) rr_abort("DIV16: division by zero");
    uint32_t n = ((hi & 0xffffu) << 16) | (lo & 0xffffu);
    uint32_t q = n / d;
    if (q > 0xffffu) rr_abort("DIV16: quotient overflow");
    if (rem) *rem = n % d;
    return q;
}
uint32_t rr_idiv16(uint32_t lo, uint32_t hi, int16_t d, uint32_t *rem) {
    if (d == 0) rr_abort("IDIV16: division by zero");
    int32_t n = (int32_t)(int16_t)(hi & 0xffffu) * 65536 + (int32_t)(lo & 0xffffu);
    if (n == INT32_MIN && d == -1) rr_abort("IDIV16: quotient overflow");
    int32_t q = n / (int32_t)d;
    if (q < -32768 || q > 32767) rr_abort("IDIV16: quotient overflow");
    int32_t r = n % (int32_t)d;
    if (rem) *rem = (uint32_t)r & 0xffffu;
    return (uint32_t)q & 0xffffu;
}
uint32_t rr_div8(uint32_t lo, uint32_t hi, uint32_t d, uint32_t *rem) {
    (void)hi; d &= 0xffu; if (d == 0) rr_abort("DIV8: division by zero");
    uint32_t n = lo & 0xffffu;
    uint32_t q = n / d;
    if (q > 0xffu) rr_abort("DIV8: quotient overflow");
    if (rem) *rem = n % d;
    return q;
}
uint32_t rr_idiv8(uint32_t lo, uint32_t hi, int8_t d, uint32_t *rem) {
    (void)hi; if (d == 0) rr_abort("IDIV8: division by zero");
    int32_t n = (int32_t)(int16_t)(lo & 0xffffu);
    if (n == -32768 && d == -1) rr_abort("IDIV8: quotient overflow");
    int32_t q = n / (int32_t)d;
    if (q < -128 || q > 127) rr_abort("IDIV8: quotient overflow");
    if (rem) *rem = (uint32_t)(n % (int32_t)d) & 0xffu;
    return (uint32_t)q & 0xffu;
}

int rr_cond(uint32_t fl, int cc) {
    int cf = (fl & RR_CF) != 0, pf = (fl & RR_PF) != 0, zf = (fl & RR_ZF) != 0;
    int sf = (fl & RR_SF) != 0, of = (fl & RR_OF) != 0;
    int r;
    switch (cc & 15) {
    case 0: r = of; break;
    case 1: r = !of; break;
    case 2: r = cf; break;
    case 3: r = !cf; break;
    case 4: r = zf; break;
    case 5: r = !zf; break;
    case 6: r = cf || zf; break;
    case 7: r = !cf && !zf; break;
    case 8: r = sf; break;
    case 9: r = !sf; break;
    case 10: r = pf; break;
    case 11: r = !pf; break;
    case 12: r = sf != of; break;
    case 13: r = sf == of; break;
    case 14: r = zf || (sf != of); break;
    default: r = !zf && (sf == of); break;
    }
    return r ? 1 : 0;
}

uint32_t rr_regv(const Cpu *c, int r) { return c->gpr[r & 7]; }
uint32_t rr_regv16(const Cpu *c, int r) { return c->gpr[r & 7] & 0xffffu; }
uint32_t rr_regv8(const Cpu *c, int r) {
    r &= 7;
    if (r < 4) return c->gpr[r] & 0xffu;
    return (c->gpr[r - 4] >> 8) & 0xffu;
}
void rr_regw(Cpu *c, int r, uint32_t v) { c->gpr[r & 7] = v; }
void rr_regw16(Cpu *c, int r, uint32_t v) { c->gpr[r & 7] = (c->gpr[r & 7] & 0xffff0000u) | (v & 0xffffu); }
void rr_regw8(Cpu *c, int r, uint32_t v) {
    r &= 7;
    if (r < 4) c->gpr[r] = (c->gpr[r] & 0xffffff00u) | (v & 0xffu);
    else c->gpr[r - 4] = (c->gpr[r - 4] & 0xffff00ffu) | ((v & 0xffu) << 8);
}
void rr_ror_reg(Cpu *c, int r, uint32_t mask) {
    uint32_t cnt = c->gpr[1] & 31u;
    if (cnt) { uint32_t v = c->gpr[r & 7] & mask; uint32_t w = mask + 1u; cnt %= w; if (cnt) c->gpr[r & 7] = ((v >> cnt) | (v << (w - cnt))) & mask; }
}
uint32_t rr_ro_cf(Cpu *c, int r, uint32_t mask, int iters) {
    (void)c; (void)r; return (uint32_t)(iters & (int)mask);
}
uint32_t rr_rcl_reg(Cpu *c, uint32_t v, int r, int bits, int rc) {
    (void)r; uint32_t mask = (bits == 32) ? 0xffffffffu : ((1u << bits) - 1u);
    v &= mask; uint32_t cf = c->eflags & 1u;
    uint32_t cnt = rc & 31u;
    for (uint32_t i = 0; i < cnt; i++) {
        if (bits == 32) { uint32_t b = v >> 31; v = (v << 1) | cf; cf = b; }
        else { uint32_t b = (v >> (bits - 1)) & 1u; v = ((v << 1) | cf) & mask; cf = b; }
    }
    c->eflags = (c->eflags & ~RR_CF) | cf;
    return v;
}
uint32_t rr_bswap32(uint32_t v) {
    return (v >> 24) | ((v >> 8) & 0xff00u) | ((v << 8) & 0xff0000u) | (v << 24);
}
uint32_t rr_bt32(uint32_t v, uint32_t bit, uint32_t fl) {
    return (fl & ~RR_CF) | ((v >> (bit & 31u)) & 1u);
}
uint32_t rr_bsr32(uint32_t v, uint32_t fl) {
    if (!v) return fl | RR_ZF;
    fl &= ~RR_ZF; int i = 31; while (!(v & (1u << i))) i--;
    return (fl & ~0x1fu) | (uint32_t)i;
}
uint32_t rr_bsf32(uint32_t v, uint32_t fl) {
    if (!v) return fl | RR_ZF;
    fl &= ~RR_ZF; int i = 0; while (!(v & (1u << i))) i++;
    return (fl & ~0x1fu) | (uint32_t)i;
}
uint32_t rr_bsr32_v(uint32_t v, uint32_t *out, uint32_t fl) {
    if (!v) return fl | RR_ZF;
    fl &= ~RR_ZF; int i = 31; while (!(v & (1u << i))) i--;
    if (out) *out = (uint32_t)i;
    return fl;
}
uint32_t rr_bsf32_v(uint32_t v, uint32_t *out, uint32_t fl) {
    if (!v) return fl | RR_ZF;
    fl &= ~RR_ZF; int i = 0; while (!(v & (1u << i))) i++;
    if (out) *out = (uint32_t)i;
    return fl;
}
uint32_t rr_btreg32(uint32_t v, uint32_t bit, int op, uint32_t fl, uint32_t *out) {
    uint32_t b = bit & 31u;
    uint32_t old = (v >> b) & 1u;
    uint32_t r = v;
    if (op == 1) r = v | (1u << b);
    else if (op == 2) r = v & ~(1u << b);
    else if (op == 3) r = v ^ (1u << b);
    if (out) *out = r;
    return (fl & ~RR_CF) | old;
}
uint32_t rr_bt_mem(Cpu *c, uint32_t base, int32_t disp, uint32_t bit, uint32_t fl) {
    return rr_bitmem(c, base + (uint32_t)disp, (int32_t)bit, 0, fl, 0);
}
uint32_t rr_bitmem(Cpu *c, uint32_t ea, int32_t bit, int op, uint32_t fl, int bit_unsigned) {
    (void)bit_unsigned;
    int32_t wi = (bit >= 0) ? (bit / 32) : -(((-bit) + 31) / 32);
    uint32_t addr = ea + (uint32_t)wi * 4u;
    uint32_t v = rd32(addr);
    uint32_t old = (v >> (bit & 31)) & 1u;
    if (op == 1) wr32(addr, v | (1u << (bit & 31)));
    else if (op == 2) wr32(addr, v & ~(1u << (bit & 31)));
    else if (op == 3) wr32(addr, v ^ (1u << (bit & 31)));
    (void)c;
    return (fl & ~RR_CF) | old;
}

/* ------------------------------------------------------ stack/string/trap */
void rr_pusha32(Cpu *c) {
    uint32_t sp = c->gpr[4];
    uint32_t r[8]; memcpy(r, c->gpr, sizeof r);
    wr32(sp - 4, r[0]); wr32(sp - 8, r[1]); wr32(sp - 12, r[2]); wr32(sp - 16, r[3]);
    wr32(sp - 20, sp); wr32(sp - 24, r[5]); wr32(sp - 28, r[6]); wr32(sp - 32, r[7]);
    c->gpr[4] = sp - 32;
}
void rr_popa32(Cpu *c) {
    uint32_t sp = c->gpr[4];
    c->gpr[7] = rd32(sp); c->gpr[6] = rd32(sp + 4); c->gpr[5] = rd32(sp + 8);
    sp += 12;
    c->gpr[3] = rd32(sp); c->gpr[2] = rd32(sp + 4); c->gpr[1] = rd32(sp + 8); c->gpr[0] = rd32(sp + 12);
    c->gpr[4] = sp + 16;
}
void rr_trap(Cpu *c, uint32_t addr, const char *what) {
    rr_abort("unimplemented guest instruction at %08x: %s (eip %08x)", (unsigned)addr, what, (unsigned)(c ? c->eip : 0));
}
static uint32_t sstep(const Cpu *c, uint32_t n) { return (c->eflags & RR_DF) ? (0u - n) : n; }
static uint32_t sidx(const Cpu *c, int which) {
    uint32_t v = c->gpr[which];
    if (c->effective_64) return v & 0xffffu;
    return v;
}
static void sidx_add(Cpu *c, int which, uint32_t delta) {
    if (c->effective_64) c->gpr[which] = (c->gpr[which] & 0xffff0000u) | ((c->gpr[which] + delta) & 0xffffu);
    else c->gpr[which] += delta;
}
void rr_movs32(Cpu *c, int rep) {
    uint32_t n = rep ? c->gpr[1] : 1u;
    for (uint32_t i = 0; i < n; i++) {
        wr32(sidx(c, 7), rd32(sidx(c, 6)));
        sidx_add(c, 6, sstep(c, 4)); sidx_add(c, 7, sstep(c, 4));
        if (rep) c->gpr[1]--;
    }
}
void rr_movs16(Cpu *c, int rep) {
    uint32_t n = rep ? c->gpr[1] : 1u;
    for (uint32_t i = 0; i < n; i++) {
        wr16(sidx(c, 7), rd16(sidx(c, 6)));
        sidx_add(c, 6, sstep(c, 2)); sidx_add(c, 7, sstep(c, 2));
        if (rep) c->gpr[1]--;
    }
}
void rr_movs8(Cpu *c, int rep) {
    uint32_t n = rep ? c->gpr[1] : 1u;
    for (uint32_t i = 0; i < n; i++) {
        wr8(sidx(c, 7), rd8(sidx(c, 6)));
        sidx_add(c, 6, sstep(c, 1)); sidx_add(c, 7, sstep(c, 1));
        if (rep) c->gpr[1]--;
    }
}
void rr_stos32(Cpu *c, int rep) {
    uint32_t n = rep ? c->gpr[1] : 1u;
    for (uint32_t i = 0; i < n; i++) {
        wr32(sidx(c, 7), c->gpr[0]);
        sidx_add(c, 7, sstep(c, 4));
        if (rep) c->gpr[1]--;
    }
}
void rr_stos16(Cpu *c, int rep) {
    uint32_t n = rep ? c->gpr[1] : 1u;
    for (uint32_t i = 0; i < n; i++) {
        wr16(sidx(c, 7), c->gpr[0]);
        sidx_add(c, 7, sstep(c, 2));
        if (rep) c->gpr[1]--;
    }
}
void rr_stos8(Cpu *c, int rep) {
    uint32_t n = rep ? c->gpr[1] : 1u;
    for (uint32_t i = 0; i < n; i++) {
        wr8(sidx(c, 7), c->gpr[0]);
        sidx_add(c, 7, sstep(c, 1));
        if (rep) c->gpr[1]--;
    }
}
void rr_lods32(Cpu *c) { c->gpr[0] = rd32(sidx(c, 6)); sidx_add(c, 6, sstep(c, 4)); }
void rr_lods16(Cpu *c) { c->gpr[0] = (c->gpr[0] & 0xffff0000u) | rd16(sidx(c, 6)); sidx_add(c, 6, sstep(c, 2)); }
void rr_lods8(Cpu *c) { c->gpr[0] = (c->gpr[0] & 0xffffff00u) | rd8(sidx(c, 6)); sidx_add(c, 6, sstep(c, 1)); }
#define DEF_CMPS(n, T, RD, SUBN, SZ) \
void rr_cmps##n(Cpu *c, int rep) { \
    if (rep && c->gpr[1] == 0) return; \
    for (;;) { \
        T a = (T)RD(sidx(c, 6)); T b = (T)RD(sidx(c, 7)); \
        c->eflags = SUBN((uint32_t)b, (uint32_t)a, 0, c->eflags); \
        sidx_add(c, 6, sstep(c, SZ)); sidx_add(c, 7, sstep(c, SZ)); \
        if (!rep) break; \
        c->gpr[1]--; \
        if (c->gpr[1] == 0) break; \
        if (rep == 1 && !(c->eflags & RR_ZF)) break; \
        if (rep == 2 && (c->eflags & RR_ZF)) break; \
    } \
} \
void rr_scas##n(Cpu *c, int rep) { \
    if (rep && c->gpr[1] == 0) return; \
    for (;;) { \
        T a = (T)RD(sidx(c, 7)); \
        c->eflags = SUBN((uint32_t)c->gpr[0], (uint32_t)a, 0, c->eflags); \
        sidx_add(c, 7, sstep(c, SZ)); \
        if (!rep) break; \
        c->gpr[1]--; \
        if (c->gpr[1] == 0) break; \
        if (rep == 1 && !(c->eflags & RR_ZF)) break; \
        if (rep == 2 && (c->eflags & RR_ZF)) break; \
    } \
}
DEF_CMPS(32, uint32_t, rd32, rr_sub32, 4)
DEF_CMPS(16, uint16_t, rd16, rr_sub16, 2)
DEF_CMPS(8, uint8_t, rd8, rr_sub8, 1)

/* ------------------------------------------------------------- CPUID */
void rr_cpuid(Cpu *c) {
    uint32_t leaf = c->gpr[0], sub = c->gpr[1];
    uint32_t a = 0, b = 0, x = 0, d = 0;
    if (leaf == 0) {
        a = 1; b = 0x756e6547u; d = 0x49656e69u; x = 0x6c65746eu; /* GenuineIntel */
    } else if (leaf == 1) {
        a = 0x000006f2u; /* family 6, model 0x6f (Intel), stepping 2 */
        b = 0;
        x = 0; /* no SSE3/SSSE3/SSE4.1/SSE4.2/XSAVE/AVX: SSE+SSE2 only */
        d = (1u << 25) | (1u << 26) | (1u << 15) | (1u << 24) | (1u << 23) | (1u << 4) | (1u << 5) |
            (1u << 8) | (1u << 11) | (1u << 13) | (1u << 19) | (1u << 12); /* FPU VME DE PSE TSC MSR PAE CMOV
            PAT CLFSH FXSR SSE SSE2 */
    } else if (leaf == 0x80000000u) {
        a = 0x80000001u; b = 0; x = 0; d = 0;
    } else if (leaf == 0x80000001u) {
        d = (1u << 20) | (1u << 11); /* NX, SYSCALL (unused) */
    } else {
        a = b = x = d = 0;
    }
    (void)sub;
    c->gpr[0] = a; c->gpr[3] = b; c->gpr[1] = x; c->gpr[2] = d;
}
void rr_xgetbv(Cpu *c) {
    c->gpr[0] = 1; /* XCR0: x87 only */
    c->gpr[2] = 0;
}

/* ================================================================ SSE */
static float bits_f32(uint32_t u) { float f; memcpy(&f, &u, 4); return f; }
static uint32_t f32_bits(float f) { uint32_t u; memcpy(&u, &f, 4); return u; }
static double bits_f64(uint64_t u) { double d; memcpy(&d, &u, 8); return d; }
static uint64_t f64_bits(double d) { uint64_t u; memcpy(&u, &d, 8); return u; }
static uint64_t x64(const uint32_t *s, int k) {
    return (uint64_t)s[2 * k] | ((uint64_t)s[2 * k + 1] << 32);
}
static void set64(uint32_t *d, int k, uint64_t v) {
    d[2 * k] = (uint32_t)v; d[2 * k + 1] = (uint32_t)(v >> 32);
}
static uint32_t x32(const uint32_t *s, int k) { return s[k]; }
static void set32(uint32_t *d, int k, uint32_t v) { d[k] = v; }
static void load_vec128(uint32_t *d, uint32_t ea) {
    d[0] = rd32(ea); d[1] = rd32(ea + 4); d[2] = rd32(ea + 8); d[3] = rd32(ea + 12);
}
static void store_vec128(const uint32_t *s, uint32_t ea) {
    wr32(ea, s[0]); wr32(ea + 4, s[1]); wr32(ea + 8, s[2]); wr32(ea + 12, s[3]);
}
void rr_sse_mov128(Cpu *c, int d, const uint32_t *s) { memcpy(c->xmm[d], s, 16); }
void rr_sse_load128(Cpu *c, int d, uint32_t ea) { load_vec128(c->xmm[d], ea); }
void rr_sse_store128(Cpu *c, int s, uint32_t ea) { store_vec128(c->xmm[s], ea); }
void rr_sse_load64_clear(Cpu *c, int d, uint32_t ea) {
    c->xmm[d][0] = rd32(ea); c->xmm[d][1] = rd32(ea + 4); c->xmm[d][2] = 0; c->xmm[d][3] = 0;
}
void rr_sse_load64_preserve(Cpu *c, int d, uint32_t ea) {
    c->xmm[d][0] = rd32(ea); c->xmm[d][1] = rd32(ea + 4);
}
void rr_sse_store64(Cpu *c, int s, uint32_t ea) {
    wr32(ea, c->xmm[s][0]); wr32(ea + 4, c->xmm[s][1]);
}
void rr_sse_load32_clear(Cpu *c, int d, uint32_t ea) {
    c->xmm[d][0] = rd32(ea); c->xmm[d][1] = c->xmm[d][2] = c->xmm[d][3] = 0;
}
void rr_sse_store32(Cpu *c, int s, uint32_t ea) { wr32(ea, c->xmm[s][0]); }
void rr_sse_movd_load(Cpu *c, int d, uint32_t v) {
    c->xmm[d][0] = v; c->xmm[d][1] = c->xmm[d][2] = c->xmm[d][3] = 0;
}
uint32_t rr_sse_movd_val(const Cpu *c, int s) { return c->xmm[s][0]; }
void rr_sse_movq_reg(Cpu *c, int d, int s) {
    c->xmm[d][0] = c->xmm[s][0]; c->xmm[d][1] = c->xmm[s][1]; c->xmm[d][2] = 0; c->xmm[d][3] = 0;
}
void rr_sse_movsd_reg(Cpu *c, int d, int s) {
    c->xmm[d][0] = c->xmm[s][0]; c->xmm[d][1] = c->xmm[s][1];
}
void rr_sse_movss_reg(Cpu *c, int d, int s) { c->xmm[d][0] = c->xmm[s][0]; }
void rr_sse_movlhps(Cpu *c, int d, int s) { c->xmm[d][2] = c->xmm[s][0]; c->xmm[d][3] = c->xmm[s][1]; }
void rr_sse_and(Cpu *c, int d, const uint32_t *s) { for (int i = 0; i < 4; i++) c->xmm[d][i] &= s[i]; }
void rr_sse_or(Cpu *c, int d, const uint32_t *s) { for (int i = 0; i < 4; i++) c->xmm[d][i] |= s[i]; }
void rr_sse_xor(Cpu *c, int d, const uint32_t *s) { for (int i = 0; i < 4; i++) c->xmm[d][i] ^= s[i]; }
void rr_sse_pand(Cpu *c, int d, const uint32_t *s) { rr_sse_and(c, d, s); }
void rr_sse_por(Cpu *c, int d, const uint32_t *s) { rr_sse_or(c, d, s); }
void rr_sse_pxor(Cpu *c, int d, const uint32_t *s) { rr_sse_xor(c, d, s); }

/* SSE MXCSR-aware scalar float/double operations.  Unicorn 2.1.4 does not update
   the MXCSR exception-flag bits on SSE arithmetic; we match that observable
   behaviour (the program uses MXCSR only for rounding/mask fields). */
static int sse_round_save(uint32_t mx) {
    int old = fegetround();
    int rc = (int)((mx >> 13) & 3u);
    if (rc == 1) fesetround(FE_DOWNWARD);
    else if (rc == 2) fesetround(FE_UPWARD);
    else if (rc == 3) fesetround(FE_TOWARDZERO);
    else if (old != FE_TONEAREST) fesetround(FE_TONEAREST);
    return old;
}
static void sse_round_restore(int old) { if (old >= 0) fesetround(old); }
static int is_nan_d(uint64_t u) { return ((u >> 52) & 0x7ffu) == 0x7ffu && (u & 0x000fffffffffffffull) != 0; }
static int is_nan_s(uint32_t u) { return ((u >> 23) & 0xffu) == 0xffu && (u & 0x7fffffu) != 0; }
static int is_snan_d(uint64_t u) { return is_nan_d(u) && !(u & 0x0008000000000000ull); }
static int is_snan_s(uint32_t u) { return is_nan_s(u) && !(u & 0x00400000u); }
static int is_den_d(uint64_t u) { return ((u >> 52) & 0x7ffu) == 0 && (u & 0x000fffffffffffffull) != 0; }
static int is_den_s(uint32_t u) { return ((u >> 23) & 0xffu) == 0 && (u & 0x7fffffu) != 0; }
static uint64_t qnan_d(uint64_t u) { return u | 0x0008000000000000ull; }
static uint32_t qnan_s(uint32_t u) { return u | 0x00400000u; }
/* QEMU's softfloat NaN propagation (observed for SSE arithmetic): a quiet NaN
   beats a signaling one; otherwise the NaN with the larger significand wins,
   with a positive sign winning an exact tie.  The selected NaN is quieted. */
static uint64_t pick_nan_d(uint64_t a, uint64_t b) {
    int as = is_snan_d(a), bs = is_snan_d(b);
    if (!as && bs) return qnan_d(a);
    if (as && !bs) return qnan_d(b);
    uint64_t ma = a & 0x7fffffffffffffffull, mb = b & 0x7fffffffffffffffull;
    if (ma > mb) return qnan_d(a);
    if (mb > ma) return qnan_d(b);
    if (!(a & 0x8000000000000000ull)) return qnan_d(a);
    if (!(b & 0x8000000000000000ull)) return qnan_d(b);
    return qnan_d(a);
}
static uint32_t pick_nan_s(uint32_t a, uint32_t b) {
    int as = is_snan_s(a), bs = is_snan_s(b);
    if (!as && bs) return qnan_s(a);
    if (as && !bs) return qnan_s(b);
    uint32_t ma = a & 0x7fffffffu, mb = b & 0x7fffffffu;
    if (ma > mb) return qnan_s(a);
    if (mb > ma) return qnan_s(b);
    if (!(a & 0x80000000u)) return qnan_s(a);
    if (!(b & 0x80000000u)) return qnan_s(b);
    return qnan_s(a);
}
static uint64_t daz_d(uint64_t u, uint32_t mx) {
    if ((mx & 0x40u) && is_den_d(u)) return u & 0x8000000000000000ull;
    return u;
}
static uint32_t daz_s(uint32_t u, uint32_t mx) {
    if ((mx & 0x40u) && is_den_s(u)) return u & 0x80000000u;
    return u;
}
static uint64_t ftz_d(uint64_t u, uint32_t mx) {
    if ((mx & 0x8000u) && is_den_d(u)) return u & 0x8000000000000000ull;
    return u;
}
static uint32_t ftz_s(uint32_t u, uint32_t mx) {
    if ((mx & 0x8000u) && is_den_s(u)) return u & 0x80000000u;
    return u;
}
/* Volatile temporaries keep the hardware operation after fesetround(); without
   fenv_access the compiler may otherwise move FP arithmetic across the call. */
static double f64_bin_round(Cpu *c, double a, double b, int kind) {
    int old = sse_round_save(c->mxcsr);
    volatile double va = a, vb = b, vr;
    if (kind == 0) vr = va + vb;
    else if (kind == 1) vr = va - vb;
    else if (kind == 2) vr = va * vb;
    else vr = va / vb;
    sse_round_restore(old);
    return (double)vr;
}
static float f32_bin_round(Cpu *c, float a, float b, int kind) {
    int old = sse_round_save(c->mxcsr);
    volatile float va = a, vb = b, vr;
    if (kind == 0) vr = va + vb;
    else if (kind == 1) vr = va - vb;
    else if (kind == 2) vr = va * vb;
    else vr = va / vb;
    sse_round_restore(old);
    return (float)vr;
}
static uint64_t sse_addsub_d(Cpu *c, uint64_t a, uint64_t b, int sub) {
    a = daz_d(a, c->mxcsr); b = daz_d(b, c->mxcsr);
    int an = is_nan_d(a), bn = is_nan_d(b);
    uint64_t r;
    if (an || bn) {
        if (an && bn) r = pick_nan_d(a, b);
        else r = qnan_d(an ? a : b);
    } else {
        double dr = f64_bin_round(c, bits_f64(a), bits_f64(b), sub ? 1 : 0);
        r = f64_bits(dr);
        if (is_nan_d(r)) r = 0xfff8000000000000ull;
    }
    return ftz_d(r, c->mxcsr);
}
static uint64_t sse_muldiv_d(Cpu *c, uint64_t a, uint64_t b, int div) {
    a = daz_d(a, c->mxcsr); b = daz_d(b, c->mxcsr);
    int an = is_nan_d(a), bn = is_nan_d(b);
    uint64_t r;
    if (an || bn) {
        if (an && bn) r = pick_nan_d(a, b);
        else r = qnan_d(an ? a : b);
    } else {
        double dr = f64_bin_round(c, bits_f64(a), bits_f64(b), div ? 3 : 2);
        r = f64_bits(dr);
        if (is_nan_d(r)) r = 0xfff8000000000000ull;
    }
    return ftz_d(r, c->mxcsr);
}
static uint32_t sse_addsub_s(Cpu *c, uint32_t a, uint32_t b, int sub) {
    a = daz_s(a, c->mxcsr); b = daz_s(b, c->mxcsr);
    int an = is_nan_s(a), bn = is_nan_s(b);
    uint32_t r;
    if (an || bn) {
        if (an && bn) r = pick_nan_s(a, b);
        else r = qnan_s(an ? a : b);
    } else {
        float fr = f32_bin_round(c, bits_f32(a), bits_f32(b), sub ? 1 : 0);
        r = f32_bits(fr);
        if (is_nan_s(r)) r = 0xffc00000u;
    }
    return ftz_s(r, c->mxcsr);
}
static uint32_t sse_muldiv_s(Cpu *c, uint32_t a, uint32_t b, int div) {
    a = daz_s(a, c->mxcsr); b = daz_s(b, c->mxcsr);
    int an = is_nan_s(a), bn = is_nan_s(b);
    uint32_t r;
    if (an || bn) {
        if (an && bn) r = pick_nan_s(a, b);
        else r = qnan_s(an ? a : b);
    } else {
        float fr = f32_bin_round(c, bits_f32(a), bits_f32(b), div ? 3 : 2);
        r = f32_bits(fr);
        if (is_nan_s(r)) r = 0xffc00000u;
    }
    return ftz_s(r, c->mxcsr);
}
void rr_sse_addpd(Cpu *c, int d, const uint32_t *s) {
    set64(c->xmm[d], 0, sse_addsub_d(c, x64(c->xmm[d], 0), x64(s, 0), 0));
    set64(c->xmm[d], 1, sse_addsub_d(c, x64(c->xmm[d], 1), x64(s, 1), 0));
}
void rr_sse_subpd(Cpu *c, int d, const uint32_t *s) {
    set64(c->xmm[d], 0, sse_addsub_d(c, x64(c->xmm[d], 0), x64(s, 0), 1));
    set64(c->xmm[d], 1, sse_addsub_d(c, x64(c->xmm[d], 1), x64(s, 1), 1));
}
void rr_sse_mulpd(Cpu *c, int d, const uint32_t *s) {
    set64(c->xmm[d], 0, sse_muldiv_d(c, x64(c->xmm[d], 0), x64(s, 0), 0));
    set64(c->xmm[d], 1, sse_muldiv_d(c, x64(c->xmm[d], 1), x64(s, 1), 0));
}
void rr_sse_divpd(Cpu *c, int d, const uint32_t *s) {
    set64(c->xmm[d], 0, sse_muldiv_d(c, x64(c->xmm[d], 0), x64(s, 0), 1));
    set64(c->xmm[d], 1, sse_muldiv_d(c, x64(c->xmm[d], 1), x64(s, 1), 1));
}
void rr_sse_addsd(Cpu *c, int d, const uint32_t *s) {
    set64(c->xmm[d], 0, sse_addsub_d(c, x64(c->xmm[d], 0), x64(s, 0), 0));
}
void rr_sse_subsd(Cpu *c, int d, const uint32_t *s) {
    set64(c->xmm[d], 0, sse_addsub_d(c, x64(c->xmm[d], 0), x64(s, 0), 1));
}
void rr_sse_mulsd(Cpu *c, int d, const uint32_t *s) {
    set64(c->xmm[d], 0, sse_muldiv_d(c, x64(c->xmm[d], 0), x64(s, 0), 0));
}
void rr_sse_divsd(Cpu *c, int d, const uint32_t *s) {
    set64(c->xmm[d], 0, sse_muldiv_d(c, x64(c->xmm[d], 0), x64(s, 0), 1));
}
void rr_sse_addps(Cpu *c, int d, const uint32_t *s) {
    for (int i = 0; i < 4; i++) set32(c->xmm[d], i, sse_addsub_s(c, x32(c->xmm[d], i), x32(s, i), 0));
}
void rr_sse_subps(Cpu *c, int d, const uint32_t *s) {
    for (int i = 0; i < 4; i++) set32(c->xmm[d], i, sse_addsub_s(c, x32(c->xmm[d], i), x32(s, i), 1));
}
void rr_sse_mulps(Cpu *c, int d, const uint32_t *s) {
    for (int i = 0; i < 4; i++) set32(c->xmm[d], i, sse_muldiv_s(c, x32(c->xmm[d], i), x32(s, i), 0));
}
void rr_sse_divps(Cpu *c, int d, const uint32_t *s) {
    for (int i = 0; i < 4; i++) set32(c->xmm[d], i, sse_muldiv_s(c, x32(c->xmm[d], i), x32(s, i), 1));
}
void rr_sse_addss(Cpu *c, int d, const uint32_t *s) {
    set32(c->xmm[d], 0, sse_addsub_s(c, x32(c->xmm[d], 0), x32(s, 0), 0));
}
void rr_sse_subss(Cpu *c, int d, const uint32_t *s) {
    set32(c->xmm[d], 0, sse_addsub_s(c, x32(c->xmm[d], 0), x32(s, 0), 1));
}
void rr_sse_mulss(Cpu *c, int d, const uint32_t *s) {
    set32(c->xmm[d], 0, sse_muldiv_s(c, x32(c->xmm[d], 0), x32(s, 0), 0));
}
void rr_sse_divss(Cpu *c, int d, const uint32_t *s) {
    set32(c->xmm[d], 0, sse_muldiv_s(c, x32(c->xmm[d], 0), x32(s, 0), 1));
}
static int cmp_pred_d(int pred, double a, double b) {
    int unord = isnan(a) || isnan(b);
    int less = !unord && a < b;
    int eq = !unord && a == b;
    switch (pred & 7) {
    case 0: return eq;
    case 1: return less;
    case 2: return less || eq;
    case 3: return unord;
    case 4: return !eq;
    case 5: return !less;
    case 6: return !(less || eq);
    default: return !unord;
    }
}
void rr_sse_cmpsd(Cpu *c, int d, const uint32_t *s, int pred) {
    uint64_t a = x64(c->xmm[d], 0), b = x64(s, 0);
    a = daz_d(a, c->mxcsr); b = daz_d(b, c->mxcsr);
    int r = cmp_pred_d(pred, bits_f64(a), bits_f64(b));
    set64(c->xmm[d], 0, r ? 0xffffffffffffffffull : 0);
}
void rr_sse_cmppd(Cpu *c, int d, const uint32_t *s, int pred) {
    uint64_t a0 = x64(c->xmm[d], 0), a1 = x64(c->xmm[d], 1), b0 = x64(s, 0), b1 = x64(s, 1);
    a0 = daz_d(a0, c->mxcsr); a1 = daz_d(a1, c->mxcsr);
    b0 = daz_d(b0, c->mxcsr); b1 = daz_d(b1, c->mxcsr);
    int r0 = cmp_pred_d(pred, bits_f64(a0), bits_f64(b0));
    int r1 = cmp_pred_d(pred, bits_f64(a1), bits_f64(b1));
    set64(c->xmm[d], 0, r0 ? 0xffffffffffffffffull : 0);
    set64(c->xmm[d], 1, r1 ? 0xffffffffffffffffull : 0);
}
void rr_sse_comisd(Cpu *c, int d, const uint32_t *s, int ucomi) {
    uint64_t a = x64(c->xmm[d], 0), b = x64(s, 0);
    a = daz_d(a, c->mxcsr); b = daz_d(b, c->mxcsr);
    uint32_t fl = c->eflags & ~(RR_CF | RR_PF | RR_ZF | RR_OF | RR_SF | RR_AF);
    int an = is_nan_d(a), bn = is_nan_d(b);
    if (an || bn) {
        fl |= RR_CF | RR_PF | RR_ZF;
        (void)ucomi;
    } else {
        double da = bits_f64(a), db = bits_f64(b);
        if (da < db) fl |= RR_CF;
        else if (da > db) { }
        else fl |= RR_ZF;
    }
    c->eflags = fl;
}
static uint64_t round_d_to_int_bits(double x, uint32_t rc, int *ok) {
    if (isnan(x)) { *ok = 0; return 0x8000000000000000ull; }
    int old = fegetround();
    if (rc == 1) fesetround(FE_DOWNWARD);
    else if (rc == 2) fesetround(FE_UPWARD);
    else if (rc == 3) fesetround(FE_TOWARDZERO);
    else fesetround(FE_TONEAREST);
    double y;
    if (rc == 1) y = floor(x);
    else if (rc == 2) y = ceil(x);
    else if (rc == 3) y = trunc(x);
    else y = nearbyint(x);
    fesetround(old);
    *ok = 1;
    if (y >= 9223372036854775808.0 || y < -9223372036854775808.0 || isnan(y)) { *ok = 0; return 0x8000000000000000ull; }
    return (uint64_t)(int64_t)y;
}
uint32_t rr_sse_cvttsd2si(Cpu *c, const uint32_t *s) {
    (void)c;
    uint64_t a = x64(s, 0);
    double d = bits_f64(a);
    uint64_t v = round_d_to_int_bits(d, 3, &(int){0});
    int64_t sv = (int64_t)v;
    if (sv < INT32_MIN || sv > INT32_MAX) return 0x80000000u;
    return (uint32_t)sv;
}
uint32_t rr_sse_cvttss2si(Cpu *c, const uint32_t *s) {
    (void)c;
    uint32_t a = x32(s, 0);
    double d = (double)bits_f32(a);
    int ok = 0;
    double t = trunc(d);
    if (isnan(d) || t < -2147483648.0 || t > 2147483647.0) return 0x80000000u;
    int64_t v = (int64_t)t;
    uint32_t r = (uint32_t)v;
    (void)ok;
    return r;
}
void rr_sse_cvtdq2pd(Cpu *c, int d, const uint32_t *s) {
    int32_t a = (int32_t)x32(s, 0), b = (int32_t)x32(s, 1);
    double da = (double)a, db = (double)b;
    set64(c->xmm[d], 0, f64_bits(da)); set64(c->xmm[d], 1, f64_bits(db));
}
void rr_sse_cvtdq2ps(Cpu *c, int d, const uint32_t *s) {
    int old = sse_round_save(c->mxcsr);
    for (int i = 0; i < 4; i++) {
        volatile int32_t vi = (int32_t)x32(s, i);
        volatile float vf = (float)vi;
        set32(c->xmm[d], i, f32_bits((float)vf));
    }
    sse_round_restore(old);
}
static uint32_t sse_d2s_round(Cpu *c, uint64_t abits) {
    uint64_t a = daz_d(abits, c->mxcsr);
    double x = bits_f64(a);
    int old = sse_round_save(c->mxcsr);
    volatile double vx = x;
    volatile float vf = (float)vx;
    sse_round_restore(old);
    return ftz_s(f32_bits((float)vf), c->mxcsr);
}
void rr_sse_cvtpd2ps(Cpu *c, int d, const uint32_t *s) {
    uint32_t r0 = sse_d2s_round(c, x64(s, 0));
    uint32_t r1 = sse_d2s_round(c, x64(s, 1));
    c->xmm[d][0] = r0; c->xmm[d][1] = r1; c->xmm[d][2] = 0; c->xmm[d][3] = 0;
}
void rr_sse_cvtps2pd(Cpu *c, int d, const uint32_t *s) {
    float fa = bits_f32(daz_s(x32(s, 0), c->mxcsr));
    float fb = bits_f32(daz_s(x32(s, 1), c->mxcsr));
    double a = (double)fa, b = (double)fb;
    set64(c->xmm[d], 0, f64_bits(a)); set64(c->xmm[d], 1, f64_bits(b));
}
void rr_sse_cvtsi2sd(Cpu *c, int d, uint32_t v) {
    double a = (double)(int32_t)v;
    set64(c->xmm[d], 0, f64_bits(a));
}
void rr_sse_cvtsi2ss(Cpu *c, int d, uint32_t v) {
    int old = sse_round_save(c->mxcsr);
    volatile int32_t vi = (int32_t)v;
    volatile float vf = (float)vi;
    c->xmm[d][0] = f32_bits((float)vf);
    sse_round_restore(old);
}
void rr_sse_pcmpeqb(Cpu *c, int d, const uint32_t *s) {
    uint8_t *a = (uint8_t *)c->xmm[d]; const uint8_t *b = (const uint8_t *)s;
    for (int i = 0; i < 16; i++) a[i] = (a[i] == b[i]) ? 0xffu : 0u;
}
void rr_sse_pcmpeqw(Cpu *c, int d, const uint32_t *s) {
    for (int i = 0; i < 8; i++) {
        uint16_t a = (uint16_t)((c->xmm[d][i / 2] >> (16 * (i & 1))) & 0xffffu);
        uint16_t b = (uint16_t)((s[i / 2] >> (16 * (i & 1))) & 0xffffu);
        uint16_t r = (a == b) ? 0xffffu : 0u;
        c->xmm[d][i / 2] = (c->xmm[d][i / 2] & ~(0xffffu << (16 * (i & 1)))) | ((uint32_t)r << (16 * (i & 1)));
    }
}
void rr_sse_paddd(Cpu *c, int d, const uint32_t *s) { for (int i = 0; i < 4; i++) c->xmm[d][i] += s[i]; }
void rr_sse_psubd(Cpu *c, int d, const uint32_t *s) { for (int i = 0; i < 4; i++) c->xmm[d][i] -= s[i]; }
void rr_sse_packuswb(Cpu *c, int d, const uint32_t *s) {
    uint16_t srcw[16];
    memcpy(srcw, s, 16);
    for (int i = 0; i < 8; i++) srcw[i + 8] = (uint16_t)(s[i / 2] >> (16 * (i & 1)));
    uint8_t r[16];
    for (int i = 0; i < 8; i++) {
        uint16_t w = (uint16_t)(c->xmm[d][i / 2] >> (16 * (i & 1)));
        int32_t sw = (int16_t)w;
        r[i] = (uint8_t)(sw < 0 ? 0 : (sw > 255 ? 255 : sw));
    }
    for (int i = 8; i < 16; i++) {
        int32_t sw = (int16_t)srcw[i];
        r[i] = (uint8_t)(sw < 0 ? 0 : (sw > 255 ? 255 : sw));
    }
    memcpy(c->xmm[d], r, 16);
}
void rr_sse_palignr(Cpu *c, int d, const uint32_t *s, uint32_t imm) {
    uint8_t tmp[32], out[16];
    memcpy(tmp, c->xmm[d], 16);
    memcpy(tmp + 16, s, 16);
    /* PALIGNR concatenates destination (higher) with source (lower): Intel: tmp = (DEST << 128) | SRC; shift right imm bytes */
    uint8_t comb[32];
    memcpy(comb, s, 16);
    memcpy(comb + 16, c->xmm[d], 16);
    uint32_t sh = (imm > 31) ? 32 : imm;
    for (int i = 0; i < 16; i++) {
        uint32_t idx = sh + (uint32_t)i;
        out[i] = idx < 32 ? comb[idx] : 0;
    }
    memcpy(c->xmm[d], out, 16);
    (void)tmp;
}
void rr_sse_pshufd(Cpu *c, int d, const uint32_t *s, uint32_t imm) {
    uint32_t t[4];
    for (int i = 0; i < 4; i++) t[i] = s[(imm >> (2 * i)) & 3u];
    memcpy(c->xmm[d], t, 16);
}
void rr_sse_pshuflw(Cpu *c, int d, const uint32_t *s, uint32_t imm) {
    uint32_t t[4];
    t[0] = s[0]; t[1] = s[1];
    uint16_t w[4];
    for (int i = 0; i < 4; i++) w[i] = (uint16_t)((s[i / 2] >> (16 * (i & 1))) & 0xffffu);
    for (int i = 0; i < 4; i++) {
        uint16_t v = w[(imm >> (2 * i)) & 3u];
        if (i == 0) t[0] = (t[0] & 0xffff0000u) | v;
        else if (i == 1) t[0] = (t[0] & 0xffffu) | ((uint32_t)v << 16);
        else if (i == 2) t[1] = (t[1] & 0xffff0000u) | v;
        else t[1] = (t[1] & 0xffffu) | ((uint32_t)v << 16);
    }
    memcpy(c->xmm[d], t, 16);
}
uint32_t rr_sse_pextrw(const Cpu *c, int s, uint32_t imm) {
    int k = (int)(imm & 7u);
    return (c->xmm[s][k / 2] >> (16 * (k & 1))) & 0xffffu;
}
uint32_t rr_sse_pmovmskb(const Cpu *c, int s) {
    const uint8_t *a = (const uint8_t *)c->xmm[s];
    uint32_t m = 0;
    for (int i = 0; i < 16; i++) if (a[i] & 0x80u) m |= 1u << i;
    return m;
}
void rr_sse_psllq(Cpu *c, int d, const uint32_t *s, uint32_t cnt, int imm) {
    uint64_t n = imm ? (uint64_t)(cnt & 0xffu) : x64(s, 0);
    if (n > 63u) { c->xmm[d][0] = c->xmm[d][1] = c->xmm[d][2] = c->xmm[d][3] = 0; return; }
    for (int k = 0; k < 2; k++) {
        uint64_t v = x64(c->xmm[d], k);
        set64(c->xmm[d], k, n ? (v << n) : v);
    }
}
void rr_sse_psrlq(Cpu *c, int d, const uint32_t *s, uint32_t cnt, int imm) {
    uint64_t n = imm ? (uint64_t)(cnt & 0xffu) : x64(s, 0);
    if (n > 63u) { c->xmm[d][0] = c->xmm[d][1] = c->xmm[d][2] = c->xmm[d][3] = 0; return; }
    for (int k = 0; k < 2; k++) {
        uint64_t v = x64(c->xmm[d], k);
        set64(c->xmm[d], k, n ? (v >> n) : v);
    }
}
void rr_sse_psrldq(Cpu *c, int d, uint32_t imm) {
    uint8_t src[16], out[16];
    memcpy(src, c->xmm[d], 16);
    uint32_t n = imm & 0xffu;
    for (int i = 0; i < 16; i++) out[i] = (n + (uint32_t)i < 16) ? src[n + (uint32_t)i] : 0;
    memcpy(c->xmm[d], out, 16);
}
void rr_sse_unpcklpd(Cpu *c, int d, const uint32_t *s) {
    c->xmm[d][2] = s[0]; c->xmm[d][3] = s[1];
}
void rr_sse_unpckhpd(Cpu *c, int d, const uint32_t *s) {
    c->xmm[d][0] = c->xmm[d][2]; c->xmm[d][1] = c->xmm[d][3];
    c->xmm[d][2] = s[2]; c->xmm[d][3] = s[3];
}
void rr_sse_roundsd(Cpu *c, int d, const uint32_t *s, uint32_t imm) {
    uint64_t a = daz_d(x64(s, 0), c->mxcsr);
    uint32_t rc = imm & 3u;
    double x = bits_f64(a);
    uint64_t r;
    if (is_nan_d(a)) r = qnan_d(a);
    else {
        double t;
        int old = fegetround();
        if (rc == 1) fesetround(FE_DOWNWARD);
        else if (rc == 2) fesetround(FE_UPWARD);
        else if (rc == 3) fesetround(FE_TOWARDZERO);
        else fesetround(FE_TONEAREST);
        if (rc == 1) t = floor(x); else if (rc == 2) t = ceil(x); else if (rc == 3) t = trunc(x); else t = nearbyint(x);
        fesetround(old);
        r = ftz_d(f64_bits(t), c->mxcsr);
    }
    set64(c->xmm[d], 0, r);
}
void rr_sse_pcmpistri(Cpu *c, int d, const uint32_t *s, uint32_t imm) {
    /* SSE4.2 PCMPISTRI (unsigned/signed byte or word, explicit-length not used here). */
    int wordsz = (imm & 1) ? 2 : 1; /* 0=byte,1=word */
    int neg = (imm >> 4) & 1;
    int op = imm & 3;
    int agg = (imm >> 2) & 3; /* 0 equal any, 1 ranges, 2 equal each, 3 equal ordered */
    (void)op; (void)agg;
    uint8_t a[16], b[16];
    memcpy(a, c->xmm[d], 16); memcpy(b, s, 16);
    int n = 16 / wordsz;
    int validA = 0, validB = 0;
    for (int i = 0; i < n; i++) {
        uint32_t va = wordsz == 1 ? a[i] : ((uint32_t)a[2*i] | ((uint32_t)a[2*i+1] << 8));
        uint32_t vb = wordsz == 1 ? b[i] : ((uint32_t)b[2*i] | ((uint32_t)b[2*i+1] << 8));
        if (va) validA = i + 1;
        if (vb) validB = i + 1;
    }
    int same = (validA == validB);
    uint32_t idx = 16 / wordsz;
    uint32_t fl = c->eflags & ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF | RR_AF);
    int found = 0;
    if (agg == 3) { /* equal ordered */
        int ia = 0;
        for (; ia + (int)wordsz - 1 < validB; ia++) {
            int ok = 1;
            for (int j = 0; ia + j < validB; j++) {
                uint32_t va = wordsz == 1 ? a[j % n] : ((uint32_t)a[2*(j % n)] | ((uint32_t)a[2*(j % n)+1] << 8));
                uint32_t vb = wordsz == 1 ? b[j] : ((uint32_t)b[2*j] | ((uint32_t)b[2*j+1] << 8));
                if (va != vb) { ok = 0; break; }
                if (j >= validA) break;
            }
            if (ok && validB > 0) { found = 1; idx = (uint32_t)ia; break; }
        }
    } else if (agg == 2) { /* equal each */
        for (int i = 0; i < n; i++) {
            uint32_t va = wordsz == 1 ? a[i] : ((uint32_t)a[2*i] | ((uint32_t)a[2*i+1] << 8));
            uint32_t vb = wordsz == 1 ? b[i] : ((uint32_t)b[2*i] | ((uint32_t)b[2*i+1] << 8));
            if (va == vb) { found = 1; idx = (uint32_t)i; break; }
        }
    } else if (agg == 0) { /* equal any */
        for (int i = 0; i < n; i++) {
            uint32_t va = wordsz == 1 ? a[i] : ((uint32_t)a[2*i] | ((uint32_t)a[2*i+1] << 8));
            for (int j = 0; j < n; j++) {
                uint32_t vb = wordsz == 1 ? b[j] : ((uint32_t)b[2*j] | ((uint32_t)b[2*j+1] << 8));
                if (va == vb && vb != 0) { found = 1; idx = (uint32_t)i; break; }
            }
            if (found) break;
        }
    } else { /* ranges */
        for (int i = 0; i < n; i++) {
            uint32_t va = wordsz == 1 ? a[i] : ((uint32_t)a[2*i] | ((uint32_t)a[2*i+1] << 8));
            for (int j = 0; j + 1 < n; j += 2) {
                uint32_t lo = wordsz == 1 ? b[j] : ((uint32_t)b[2*j] | ((uint32_t)b[2*j+1] << 8));
                uint32_t hi = wordsz == 1 ? b[j+1] : ((uint32_t)b[2*(j+1)] | ((uint32_t)b[2*(j+1)+1] << 8));
                if (va >= lo && va <= hi) { found = 1; idx = (uint32_t)i; break; }
            }
            if (found) break;
        }
    }
    if (neg) { found = !found; if (found) idx = 0; }
    if (found) fl |= RR_CF;
    if (validB == 0) fl |= RR_ZF;
    if (validA < 16 / wordsz) fl |= RR_SF;
    if (validA == 0) fl |= RR_OF;
    (void)same;
    c->gpr[1] = idx;
    c->eflags = fl;
}

/* ================================================================ x87 */
typedef struct F80 { uint64_t mant; uint16_t exp; } F80; /* exp: sign bit + biased exp */
static F80 f80_from_raw(uint64_t mant, uint16_t exp) { F80 v; v.mant = mant; v.exp = exp; return v; }
static int f80_is_zero(F80 v) { return (v.exp & 0x7fffu) == 0 && v.mant == 0; }
static int f80_is_nan(F80 v) { return (v.exp & 0x7fffu) == 0x7fffu && v.mant != 0x8000000000000000ull && v.mant != 0; }
static int f80_is_inf(F80 v) { return (v.exp & 0x7fffu) == 0x7fffu && v.mant == 0x8000000000000000ull; }
static int f80_is_snan(F80 v) { return f80_is_nan(v) && !(v.mant & 0x4000000000000000ull); }
static int f80_is_den(F80 v) { return (v.exp & 0x7fffu) == 0 && v.mant != 0; }
static F80 f80_indef(void) { return f80_from_raw(0xc000000000000000ull, 0xffffu); }
static F80 f80_qnan(F80 v) { v.mant |= 0x4000000000000000ull; return v; }
static uint16_t f80_tag(F80 v);
static void x87_set_tag(Cpu *c, int phys, uint16_t tag);
static uint16_t x87_get_tag(const Cpu *c, int phys);
static long double f80_to_ld(F80 v) {
    int sign = (v.exp >> 15) & 1;
    int e = v.exp & 0x7fff;
    long double m = (long double)v.mant;
    long double r;
    if (e == 0) { r = ldexpl(m, 1 - 16383 - 63); }
    else if (e == 0x7fff) { r = (v.mant & 0x7fffffffffffffffull) ? NAN : INFINITY; }
    else r = ldexpl(m, e - 16383 - 63);
    return sign ? -r : r;
}
static uint64_t round_shift_right(uint64_t v, unsigned sh, int rc, int sign) {
    if (sh == 0) return v;
    if (sh >= 64) {
        uint64_t frac = (sh == 64) ? v : (v != 0);
        uint64_t r = 0;
        if (frac) {
            if (rc == 0 && sh == 64 && v > 0x8000000000000000ull) r = 1;
            else if (rc == 1 && sign) r = 1;
            else if (rc == 2 && !sign) r = 1;
        }
        return r;
    }
    uint64_t r = v >> sh;
    uint64_t rem = v & ((1ull << sh) - 1ull);
    uint64_t half = 1ull << (sh - 1);
    int up = 0;
    if (rem) {
        if (rc == 1) up = sign ? 1 : 0;
        else if (rc == 2) up = sign ? 0 : 1;
        else if (rc == 3) up = 0;
        else up = (rem > half) || (rem == half && (r & 1));
    }
    return r + (up ? 1 : 0);
}
static F80 f80_from_ld_prec(long double x, uint32_t ctrl, int prec) {
    int sign = signbit(x) ? 1 : 0;
    int rc = (int)((ctrl >> 10) & 3u);
    if (isnan(x)) {
        return f80_indef();
    }
    if (isinf(x)) {
        uint16_t e = 0x7fffu | (sign ? 0x8000u : 0u);
        return f80_from_raw(0x8000000000000000ull, e);
    }
    if (x == 0.0L) return f80_from_raw(0, sign ? 0x8000u : 0u);
    long double ax = fabsl(x);
    int e = 0;
    long double f = frexpl(ax, &e); /* ax = f * 2^e, 0.5 <= f < 1 */
    long double scaled = ldexpl(f, prec); /* [2^(prec-1), 2^prec) */
    long double fl = floorl(scaled);
    long double frac = scaled - fl;
    uint64_t q = (uint64_t)fl;
    if (frac > 0.0L) {
        int up = 0;
        if (rc == 1) up = sign ? 1 : 0;
        else if (rc == 2) up = sign ? 0 : 1;
        else if (rc == 3) up = 0;
        else {
            if (frac > 0.5L) up = 1;
            else if (frac == 0.5L) up = (q & 1u);
        }
        if (up) q++;
    }
    if (q == (1ull << prec)) { q >>= 1; e++; }
    int E = e + 16382;
    uint64_t M = (prec == 64) ? q : (q << (64 - prec));
    if (E <= 0) {
        unsigned sh = (unsigned)(1 - E);
        uint64_t m = round_shift_right(M, sh, rc, sign);
        if (m & 0x8000000000000000ull) { m = 0x8000000000000000ull; E = 1; }
        if (E <= 0) return f80_from_raw(m, sign ? 0x8000u : 0u);
    }
    if (E >= 0x7fff) {
        /* overflow: infinity or max finite depending on rounding */
        if (rc == 0 || (rc == 1 && !sign) || (rc == 2 && sign)) return f80_from_raw(0x8000000000000000ull, 0x7fffu | (sign ? 0x8000u : 0u));
        return f80_from_raw(0xffffffffffffffffull, 0x7ffeu | (sign ? 0x8000u : 0u));
    }
    return f80_from_raw(M, (uint16_t)(E | (sign ? 0x8000u : 0u)));
}
static F80 f80_from_ld(long double x, uint32_t ctrl) {
    int pc = (int)((ctrl >> 8) & 3u);
    int prec = (pc == 0) ? 24 : (pc == 2) ? 53 : 64;
    return f80_from_ld_prec(x, ctrl, prec);
}
static uint16_t x87_top(const Cpu *c) { return (uint16_t)((c->fpu.status >> 11) & 7u); }
static void x87_set_top(Cpu *c, uint16_t top) {
    c->fpu.status = (uint16_t)((c->fpu.status & ~(7u << 11)) | ((top & 7u) << 11));
}
static F80 x87_get(const Cpu *c, int logical) {
    int p = (int)((x87_top(c) + (uint32_t)logical) & 7u);
    return f80_from_raw(c->fpu.st[p].frac, c->fpu.st[p].exp);
}
static void x87_set(Cpu *c, int logical, F80 v) {
    int p = (int)((x87_top(c) + (uint32_t)logical) & 7u);
    c->fpu.st[p].frac = v.mant; c->fpu.st[p].exp = v.exp; c->fpu.st[p].sig = 0;
    if (x87_get_tag(c, p) != 3) x87_set_tag(c, p, f80_tag(v));
}
static uint16_t f80_tag(F80 v) {
    if (f80_is_nan(v) || f80_is_inf(v) || f80_is_den(v)) return 2;
    if (f80_is_zero(v)) return 1;
    return 0;
}
static void x87_set_tag(Cpu *c, int phys, uint16_t tag) {
    uint16_t sh = (uint16_t)(2 * (phys & 7));
    c->fpu.tag = (uint16_t)((c->fpu.tag & ~(3u << sh)) | ((tag & 3u) << sh));
}
static uint16_t x87_get_tag(const Cpu *c, int phys) {
    return (uint16_t)((c->fpu.tag >> (2 * (phys & 7))) & 3u);
}
static void x87_set_phys(Cpu *c, int phys, F80 v, uint16_t tag_override) {
    c->fpu.st[phys].frac = v.mant; c->fpu.st[phys].exp = v.exp; c->fpu.st[phys].sig = 0;
    x87_set_tag(c, phys, tag_override <= 3 ? tag_override : f80_tag(v));
}
static void x87_push(Cpu *c, F80 v, uint16_t tag_override) {
    uint16_t top = (uint16_t)((x87_top(c) - 1u) & 7u);
    x87_set_top(c, top);
    x87_set_phys(c, top, v, tag_override);
}
static F80 x87_pop(Cpu *c) {
    uint16_t top = x87_top(c);
    F80 v = f80_from_raw(c->fpu.st[top].frac, c->fpu.st[top].exp);
    x87_set_tag(c, top, 3);
    x87_set_top(c, (uint16_t)((top + 1u) & 7u));
    return v;
}
static void x87_raise(Cpu *c, int bits) {
    uint16_t m = (uint16_t)(bits & 0x3f);
    if (!m) return;
    c->fpu.status = (uint16_t)(c->fpu.status | m);
    if ((c->fpu.status & 0x3fu) & ~(c->fpu.ctrl & 0x3fu))
        c->fpu.status |= 0x0080u;
    else
        c->fpu.status &= (uint16_t)~0x0080u;
}
static int x87_use_round(Cpu *c) {
    int old = fegetround();
    int rc = (int)((c->fpu.ctrl >> 10) & 3u);
    if (rc == 1) fesetround(FE_DOWNWARD);
    else if (rc == 2) fesetround(FE_UPWARD);
    else if (rc == 3) fesetround(FE_TOWARDZERO);
    else if (old != FE_TONEAREST) fesetround(FE_TONEAREST);
    return old;
}
static F80 f80_binop(Cpu *c, F80 a, F80 b, int op) {
    /* op: 0 add, 1 sub (a-b), 2 mul, 3 div (a/b) */
    uint32_t ctrl = c->fpu.ctrl;
    int an = f80_is_nan(a), bn = f80_is_nan(b);
    if (an || bn) {
        if (an && bn) {
            int as = f80_is_snan(a), bs = f80_is_snan(b);
            if (!as && bs) return f80_qnan(a);
            if (as && !bs) return f80_qnan(b);
            uint64_t ma = a.mant & 0x7fffffffffffffffull, mb = b.mant & 0x7fffffffffffffffull;
            if (ma > mb) return f80_qnan(a);
            if (mb > ma) return f80_qnan(b);
            if (!(a.exp & 0x8000u)) return f80_qnan(a);
            if (!(b.exp & 0x8000u)) return f80_qnan(b);
            return f80_qnan(a);
        }
        return f80_qnan(an ? a : b);
    }
    if (op == 0 || op == 1) {
        if ((f80_is_inf(a) && f80_is_inf(b)) && (((a.exp >> 15) ^ (b.exp >> 15)) != 0)) {
            (void)x87_raise(c, 0x01); return f80_indef();
        }
    } else if (op == 2) {
        if ((f80_is_zero(a) && f80_is_inf(b)) || (f80_is_inf(a) && f80_is_zero(b))) {
            (void)x87_raise(c, 0x01); return f80_indef();
        }
    } else {
        if ((f80_is_zero(a) && f80_is_zero(b)) || (f80_is_inf(a) && f80_is_inf(b))) {
            (void)x87_raise(c, 0x01); return f80_indef();
        }
    }
    if ((op == 2 || op == 3) && f80_is_den(a)) x87_raise(c, 0x02);
    if ((op == 2 || op == 3) && f80_is_den(b)) x87_raise(c, 0x02);
    long double da = f80_to_ld(a), db = f80_to_ld(b);
    int old = x87_use_round(c);
    feclearexcept(FE_ALL_EXCEPT);
    long double r;
    if (op == 0) r = da + db;
    else if (op == 1) r = da - db;
    else if (op == 2) r = da * db;
    else r = da / db;
    int ex = fetestexcept(FE_ALL_EXCEPT);
    F80 out = f80_from_ld(r, ctrl);
    fesetround(old);
    int fl = 0;
    if (ex & FE_INVALID) fl |= 0x01;
    if (ex & FE_DIVBYZERO) fl |= 0x04;
    if (ex & FE_OVERFLOW) fl |= 0x08;
    if (ex & FE_UNDERFLOW) fl |= 0x10;
    if (ex & FE_INEXACT) fl |= 0x20;
    if (fl) x87_raise(c, fl);
    return out;
}
static F80 f80_from_i64(int64_t v) {
    if (v == 0) return f80_from_raw(0, 0);
    int sign = v < 0;
    uint64_t mag = sign ? (uint64_t)(-(v + 1)) + 1u : (uint64_t)v;
    int msb = 63; while (!(mag & (1ull << msb))) msb--;
    uint64_t mant = (msb <= 63) ? (mag << (63 - msb)) : mag;
    uint16_t exp = (uint16_t)(16383 + msb);
    if (sign) exp |= 0x8000u;
    return f80_from_raw(mant, exp);
}
static int64_t f80_to_i64_round(F80 v, uint32_t ctrl, int *fault) {
    *fault = 0;
    if (f80_is_nan(v) || f80_is_inf(v)) { *fault = 1; return INT64_MIN; }
    long double x = f80_to_ld(v);
    int rc = (int)((ctrl >> 10) & 3u);
    long double r;
    if (rc == 1) r = floorl(x); else if (rc == 2) r = ceill(x); else if (rc == 3) r = truncl(x); else r = nearbyintl(x);
    if (isnan(r) || r >= 9223372036854775808.0L || r < -9223372036854775808.0L) { *fault = 1; return INT64_MIN; }
    return (int64_t)r;
}
static F80 f80_round_int(F80 v, uint32_t ctrl) {
    if (f80_is_nan(v)) return f80_qnan(v);
    if (f80_is_inf(v) || f80_is_zero(v)) return v;
    long double x = f80_to_ld(v);
    int rc = (int)((ctrl >> 10) & 3u);
    long double r;
    if (rc == 1) r = floorl(x); else if (rc == 2) r = ceill(x); else if (rc == 3) r = truncl(x); else r = nearbyintl(x);
    return f80_from_ld_prec(r, ctrl, 64);
}
static void x87_overflow_push(Cpu *c, F80 v) {
    uint16_t top = x87_top(c);
    uint16_t ntop = (uint16_t)((top - 1u) & 7u);
    if (x87_get_tag(c, ntop) != 3) {
        x87_raise(c, 0x01); c->fpu.status |= 0x0040u; /* SF */
        x87_set_top(c, ntop);
        x87_set_phys(c, ntop, f80_indef(), 2);
    } else {
        x87_push(c, v, f80_tag(v));
    }
}
static F80 f80_from_f64(double d) {
    uint64_t u = f64_bits(d);
    int sign = (int)(u >> 63);
    uint32_t e = (uint32_t)((u >> 52) & 0x7ffu);
    uint64_t frac = u & 0x000fffffffffffffull;
    uint16_t E;
    uint64_t M;
    if (e == 0 && frac == 0) return f80_from_raw(0, sign ? 0x8000u : 0u);
    if (e == 0) {
        int msb = 51; while (!(frac & (1ull << msb))) msb--;
        M = frac << (63 - msb); E = (uint16_t)(16383 - 1074 + msb); /* subnormal double: frac * 2^-1074 */
    } else if (e == 0x7ffu) {
        E = 0x7fff; M = frac ? (0x8000000000000000ull | (frac << 11)) : 0x8000000000000000ull;
    } else {
        E = (uint16_t)(e - 1023 + 16383); M = 0x8000000000000000ull | (frac << 11);
    }
    return f80_from_raw(M, (uint16_t)(E | (sign ? 0x8000u : 0u)));
}
static F80 f80_from_f32(float f) {
    uint32_t u = f32_bits(f);
    int sign = (int)(u >> 31);
    uint32_t e = (u >> 23) & 0xffu;
    uint32_t frac = u & 0x7fffffu;
    uint16_t E; uint64_t M;
    if (e == 0 && frac == 0) return f80_from_raw(0, sign ? 0x8000u : 0u);
    if (e == 0) {
        int msb = 22; while (!(frac & (1u << msb))) msb--;
        M = (uint64_t)frac << (63 - msb);
        E = (uint16_t)(16383 - 149 + msb); /* frac * 2^-149 */
    } else if (e == 0xffu) {
        E = 0x7fffu;
        M = frac ? (0x8000000000000000ull | ((uint64_t)frac << 40)) : 0x8000000000000000ull;
    } else {
        E = (uint16_t)(e - 127 + 16383);
        M = 0x8000000000000000ull | ((uint64_t)frac << 40);
    }
    return f80_from_raw(M, (uint16_t)(E | (sign ? 0x8000u : 0u)));
}
static double f80_to_f64(Cpu *c, F80 v, uint32_t ctrl) {
    if (f80_is_nan(v)) {
        uint64_t frac = (v.mant >> 11) & 0x000fffffffffffffull;
        uint64_t bits = ((uint64_t)((v.exp >> 15) & 1u) << 63) | 0x7ff0000000000000ull |
                        frac;
        return bits_f64(bits);
    }
    long double x = f80_to_ld(v);
    int old = x87_use_round(c);
    (void)ctrl;
    double d = (double)x;
    fesetround(old);
    return d;
}
static float f80_to_f32(Cpu *c, F80 v) {
    if (f80_is_nan(v)) {
        uint32_t frac = (uint32_t)((v.mant >> 40) & 0x007fffffu);
        uint32_t bits = ((uint32_t)((v.exp >> 15) & 1u) << 31) | 0x7f800000u |
                        frac;
        return bits_f32(bits);
    }
    long double x = f80_to_ld(v);
    int old = x87_use_round(c);
    float f = (float)x;
    fesetround(old);
    return f;
}
static F80 f80_const_pi(void) { return f80_from_raw(0xc90fdaa22168c235ull, 0x4000u); }
static F80 f80_const_lg2(void) { return f80_from_raw(0x9a209a84fbcff799ull, 0x3ffdu); }

void rr_fld_m32(Cpu *c, uint32_t ea) {
    float f = bits_f32(rd32(ea));
    x87_overflow_push(c, f80_from_f32(f));
}
void rr_fld_m64(Cpu *c, uint32_t ea) {
    uint64_t u = (uint64_t)rd32(ea) | ((uint64_t)rd32(ea + 4) << 32);
    x87_overflow_push(c, f80_from_f64(bits_f64(u)));
}
void rr_fld_m80(Cpu *c, uint32_t ea) {
    uint64_t mant = (uint64_t)rd32(ea) | ((uint64_t)rd32(ea + 4) << 32);
    uint16_t exp = (uint16_t)(rd32(ea + 8) & 0xffffu);
    x87_overflow_push(c, f80_from_raw(mant, exp));
}
void rr_fld_st(Cpu *c, int i) { x87_overflow_push(c, x87_get(c, i & 7)); }
void rr_fld1(Cpu *c) { x87_overflow_push(c, f80_from_raw(0x8000000000000000ull, 0x3fffu)); }
void rr_fldz(Cpu *c) { x87_overflow_push(c, f80_from_raw(0, 0)); }
void rr_fldpi(Cpu *c) { x87_overflow_push(c, f80_const_pi()); }
void rr_fldlg2(Cpu *c) { x87_overflow_push(c, f80_const_lg2()); }
void rr_fst_m32(Cpu *c, uint32_t ea, int pop) {
    float f = f80_to_f32(c, x87_get(c, 0));
    if (pop) (void)x87_pop(c);
    wr32(ea, f32_bits(f));
}
void rr_fst_m64(Cpu *c, uint32_t ea, int pop) {
    double d = f80_to_f64(c, x87_get(c, 0), c->fpu.ctrl);
    if (pop) (void)x87_pop(c);
    uint64_t u = f64_bits(d);
    wr32(ea, (uint32_t)u); wr32(ea + 4, (uint32_t)(u >> 32));
}
void rr_fst_m80(Cpu *c, uint32_t ea, int pop) {
    F80 v = x87_get(c, 0);
    if (pop) (void)x87_pop(c);
    wr32(ea, (uint32_t)v.mant); wr32(ea + 4, (uint32_t)(v.mant >> 32)); wr32(ea + 8, v.exp);
}
void rr_fst_st(Cpu *c, int i, int pop) {
    F80 v = x87_get(c, 0);
    if ((i & 7) != 0) x87_set(c, i & 7, v);
    if (pop) (void)x87_pop(c);
}
void rr_fxch(Cpu *c, int i) {
    F80 a = x87_get(c, 0), b = x87_get(c, i & 7);
    x87_set(c, 0, b); x87_set(c, i & 7, a);
}
void rr_fild_m32(Cpu *c, uint32_t ea) { x87_overflow_push(c, f80_from_i64((int32_t)rd32(ea))); }
void rr_fild_m64(Cpu *c, uint32_t ea) {
    uint64_t lo = (uint64_t)rd32(ea) | ((uint64_t)rd32(ea + 4) << 32);
    x87_overflow_push(c, f80_from_i64((int64_t)lo));
}
void rr_fistp_m32(Cpu *c, uint32_t ea) {
    int fault = 0;
    int64_t v = f80_to_i64_round(x87_get(c, 0), c->fpu.ctrl, &fault);
    if (fault || v < INT32_MIN || v > INT32_MAX) { x87_raise(c, 0x01); wr32(ea, 0x80000000u); }
    else wr32(ea, (uint32_t)(int32_t)v);
    (void)x87_pop(c);
}
void rr_fistp_m64(Cpu *c, uint32_t ea) {
    int fault = 0;
    int64_t v = f80_to_i64_round(x87_get(c, 0), c->fpu.ctrl, &fault);
    if (fault) { x87_raise(c, 0x01); v = INT64_MIN; }
    uint64_t u = (uint64_t)v;
    wr32(ea, (uint32_t)u); wr32(ea + 4, (uint32_t)(u >> 32));
    (void)x87_pop(c);
}
void rr_fadd_m32(Cpu *c, uint32_t ea) { F80 r = f80_binop(c, x87_get(c, 0), f80_from_f32(bits_f32(rd32(ea))), 0); x87_set(c, 0, r); }
void rr_fadd_m64(Cpu *c, uint32_t ea) { uint64_t u = (uint64_t)rd32(ea) | ((uint64_t)rd32(ea + 4) << 32); F80 r = f80_binop(c, x87_get(c, 0), f80_from_f64(bits_f64(u)), 0); x87_set(c, 0, r); }
void rr_fadd_st(Cpu *c, int i) { F80 r = f80_binop(c, x87_get(c, 0), x87_get(c, i & 7), 0); x87_set(c, 0, r); }
void rr_fmul_m64(Cpu *c, uint32_t ea) { uint64_t u = (uint64_t)rd32(ea) | ((uint64_t)rd32(ea + 4) << 32); F80 r = f80_binop(c, x87_get(c, 0), f80_from_f64(bits_f64(u)), 2); x87_set(c, 0, r); }
void rr_fmul_st(Cpu *c, int i) { F80 r = f80_binop(c, x87_get(c, 0), x87_get(c, i & 7), 2); x87_set(c, 0, r); }
void rr_fsub_m64(Cpu *c, uint32_t ea) { uint64_t u = (uint64_t)rd32(ea) | ((uint64_t)rd32(ea + 4) << 32); F80 r = f80_binop(c, x87_get(c, 0), f80_from_f64(bits_f64(u)), 1); x87_set(c, 0, r); }
void rr_fsub_st(Cpu *c, int i) { F80 r = f80_binop(c, x87_get(c, 0), x87_get(c, i & 7), 1); x87_set(c, 0, r); }
void rr_fsubr_m64(Cpu *c, uint32_t ea) { uint64_t u = (uint64_t)rd32(ea) | ((uint64_t)rd32(ea + 4) << 32); F80 r = f80_binop(c, f80_from_f64(bits_f64(u)), x87_get(c, 0), 1); x87_set(c, 0, r); }
void rr_fsubr_st(Cpu *c, int i) { F80 r = f80_binop(c, x87_get(c, i & 7), x87_get(c, 0), 1); x87_set(c, i & 7, r); }
void rr_fdiv_m64(Cpu *c, uint32_t ea) { uint64_t u = (uint64_t)rd32(ea) | ((uint64_t)rd32(ea + 4) << 32); F80 r = f80_binop(c, x87_get(c, 0), f80_from_f64(bits_f64(u)), 3); x87_set(c, 0, r); }
void rr_fdiv_st(Cpu *c, int i) { F80 r = f80_binop(c, x87_get(c, 0), x87_get(c, i & 7), 3); x87_set(c, 0, r); }
void rr_fdivr_m64(Cpu *c, uint32_t ea) { uint64_t u = (uint64_t)rd32(ea) | ((uint64_t)rd32(ea + 4) << 32); F80 r = f80_binop(c, f80_from_f64(bits_f64(u)), x87_get(c, 0), 3); x87_set(c, 0, r); }
void rr_fdivr_st(Cpu *c, int i) { F80 r = f80_binop(c, x87_get(c, i & 7), x87_get(c, 0), 3); x87_set(c, i & 7, r); }
void rr_fdivrp_st(Cpu *c, int i) {
    F80 a = x87_get(c, 0), b = x87_get(c, i & 7);
    /* FDIVRP ST(i),ST(0): ST(0) / ST(i), stored as the new top after pop. */
    F80 r = f80_binop(c, a, b, 3);
    (void)x87_pop(c);
    x87_set(c, 0, r);
}
void rr_frndint(Cpu *c) { x87_set(c, 0, f80_round_int(x87_get(c, 0), c->fpu.ctrl)); }
void rr_fyl2x(Cpu *c) {
    F80 x = x87_get(c, 0), y = x87_get(c, 1);
    /* Unicorn/QEMU evaluates FYL2X in binary64: convert ST(0) to double; if it
       is non-positive/NaN (including underflow to zero) the instruction is a
       no-op.  Otherwise multiply the double log2 by double ST(1) and widen the
       double result back to extended. */
    double dx = f80_to_f64(c, x, c->fpu.ctrl);
    if (isnan(dx) || !(dx > 0.0)) return;
    double dy = f80_to_f64(c, y, c->fpu.ctrl);
    int old = x87_use_round(c);
    volatile double vx = dx, vy = dy, vl;
    vl = log2((double)vx);
    volatile double vp = vy * (double)vl;
    double prod = (double)vp;
    fesetround(old);
    F80 r = f80_from_f64(prod);
    (void)x87_pop(c);
    x87_set(c, 0, r);
}
void rr_fldcw(Cpu *c, uint32_t ea) { c->fpu.ctrl = (uint16_t)rd16(ea); }
uint16_t rr_fnstcw_val(const Cpu *c) { return c->fpu.ctrl; }
uint16_t rr_fnstsw_val(const Cpu *c) { return c->fpu.status; }
void rr_fnclex(Cpu *c) { c->fpu.status &= (uint16_t)~0x00ffu; }
void rr_fldenv(Cpu *c, uint32_t ea) {
    c->fpu.ctrl = (uint16_t)rd16(ea);
    c->fpu.status = (uint16_t)rd16(ea + 4);
    uint16_t mt = (uint16_t)rd16(ea + 8);
    uint16_t nt = 0;
    for (int i = 0; i < 8; i++) {
        uint16_t t = (uint16_t)((mt >> (2 * i)) & 3u);
        if (t != 3u) {
            F80 v = f80_from_raw(c->fpu.st[i].frac, c->fpu.st[i].exp);
            t = f80_tag(v);
        }
        nt |= (uint16_t)((t & 3u) << (2 * i));
    }
    c->fpu.tag = nt;
    c->fpu.fip = rd32(ea + 12);
    c->fpu.last_ip = (uint16_t)rd16(ea + 16);
    c->fpu.last_opcode = (uint32_t)(rd32(ea + 16) >> 16) & 0x7ffu;
    c->fpu.fdp = rd32(ea + 20);
    c->fpu.last_dp = (uint16_t)rd16(ea + 24);
}
void rr_fnstenv(Cpu *c, uint32_t ea) {
    wr32(ea, c->fpu.ctrl); wr32(ea + 4, c->fpu.status); wr32(ea + 8, c->fpu.tag);
    wr32(ea + 12, c->fpu.fip);
    wr32(ea + 16, (uint32_t)c->fpu.last_ip | ((c->fpu.last_opcode & 0x7ffu) << 16));
    wr32(ea + 20, c->fpu.fdp);
    wr32(ea + 24, c->fpu.last_dp);
}
