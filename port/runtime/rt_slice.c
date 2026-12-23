/* Road Rash port runtime slice: portable integer ALU/flags, shifts, string ops, trap.
   C11 only, no host-specific intrinsics. */
#include "rr.h"
#include "dispatch.h"
#include <stdint.h>
#ifndef RR_SLICE_MIN

uint32_t rr_parity8(uint32_t v) { v &= 0xffu; v ^= v >> 4; v ^= v >> 2; v ^= v >> 1; return (~v & 1u) << 2; }
static uint32_t szp32(uint32_t v) { return rr_parity8(v) | (v ? 0 : RR_ZF) | (v & 0x80000000u); }
static uint32_t szp16(uint32_t v) { return rr_parity8(v) | ((v & 0xffffu) ? 0 : RR_ZF) | (v & 0x8000u); }
static uint32_t szp8(uint32_t v) { return rr_parity8(v) | ((v & 0xffu) ? 0 : RR_ZF) | (v & 0x80u); }
uint32_t rr_szp32(uint32_t v, uint32_t fl) { return (fl & ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF)) | szp32(v); }
uint32_t rr_add32(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl) {
    uint32_t c = cf & 1; uint64_t w = (uint64_t)a + b + c; uint32_t r = (uint32_t)w;
    fl &= ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp32(r);
    if (w >> 32) fl |= RR_CF; if (((a ^ b ^ r) & 0x10u) != 0) fl |= RR_AF;
    if ((((a ^ r) & (b ^ r)) & 0x80000000u) != 0) fl |= RR_OF; return fl;
}
uint32_t rr_add16(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl) {
    uint32_t c = cf & 1; a &= 0xffff; b &= 0xffff; uint32_t w = a + b + c; uint32_t r = w & 0xffff;
    fl &= ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp16(r);
    if (w >> 16) fl |= RR_CF; if (((a ^ b ^ r) & 0x10u) != 0) fl |= RR_AF;
    if ((((a ^ r) & (b ^ r)) & 0x8000u) != 0) fl |= RR_OF; return fl;
}
uint32_t rr_add8(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl) {
    uint32_t c = cf & 1; a &= 0xff; b &= 0xff; uint32_t w = a + b + c; uint32_t r = w & 0xff;
    fl &= ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp8(r);
    if (w >> 8) fl |= RR_CF; if (((a ^ b ^ r) & 0x10u) != 0) fl |= RR_AF;
    if ((((a ^ r) & (b ^ r)) & 0x80u) != 0) fl |= RR_OF; return fl;
}
uint32_t rr_sub32(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl) {
    uint32_t c = cf & 1; uint64_t w = (uint64_t)a - b - c; uint32_t r = (uint32_t)w;
    fl &= ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp32(r);
    if ((uint64_t)a < (uint64_t)b + c) fl |= RR_CF; if (((a ^ b ^ r) & 0x10u) != 0) fl |= RR_AF;
    if ((((a ^ b) & (a ^ r)) & 0x80000000u) != 0) fl |= RR_OF; return fl;
}
uint32_t rr_sub16(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl) {
    uint32_t c = cf & 1; a &= 0xffff; b &= 0xffff; uint32_t w = a - b - c; uint32_t r = w & 0xffff;
    fl &= ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp16(r);
    if (a < b + c) fl |= RR_CF; if (((a ^ b ^ r) & 0x10u) != 0) fl |= RR_AF;
    if ((((a ^ b) & (a ^ r)) & 0x8000u) != 0) fl |= RR_OF; return fl;
}
uint32_t rr_sub8(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl) {
    uint32_t c = cf & 1; a &= 0xff; b &= 0xff; uint32_t w = a - b - c; uint32_t r = w & 0xff;
    fl &= ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp8(r);
    if (a < b + c) fl |= RR_CF; if (((a ^ b ^ r) & 0x10u) != 0) fl |= RR_AF;
    if ((((a ^ b) & (a ^ r)) & 0x80u) != 0) fl |= RR_OF; return fl;
}
#define DEF_LOGIC(n, szp) \
uint32_t rr_logic##n(uint32_t v, uint32_t fl) { return (fl & ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF)) | szp(v); } \
uint32_t rr_and##n(uint32_t a, uint32_t b, uint32_t fl) { return rr_logic##n(a & b, fl); } \
uint32_t rr_or##n(uint32_t a, uint32_t b, uint32_t fl) { return rr_logic##n(a | b, fl); } \
uint32_t rr_xor##n(uint32_t a, uint32_t b, uint32_t fl) { return rr_logic##n(a ^ b, fl); }
DEF_LOGIC(32, szp32)
DEF_LOGIC(16, szp16)
DEF_LOGIC(8, szp8)
int rr_cond(uint32_t fl, int cc) {
    int cf = (fl & RR_CF) != 0, pf = (fl & RR_PF) != 0, zf = (fl & RR_ZF) != 0, sf = (fl & RR_SF) != 0, of = (fl & RR_OF) != 0, r = 0;
    switch (cc & 15) {
    case 0: r = of; break; case 1: r = !of; break; case 2: r = cf; break; case 3: r = !cf; break;
    case 4: r = zf; break; case 5: r = !zf; break; case 6: r = cf || zf; break; case 7: r = !cf && !zf; break;
    case 8: r = sf; break; case 9: r = !sf; break; case 10: r = pf; break; case 11: r = !pf; break;
    case 12: r = sf != of; break; case 13: r = sf == of; break; case 14: r = zf || (sf != of); break; default: r = !zf && (sf == of); break;
    } return r ? 1 : 0;
}
uint32_t rr_inc32(uint32_t a, uint32_t fl) { uint32_t r = a + 1, save = fl & RR_CF; fl &= ~(RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp32(r); if ((a & 0xfu) == 0xfu) fl |= RR_AF; if (a == 0x7fffffffu) fl |= RR_OF; return fl | save; }
uint32_t rr_dec32(uint32_t a, uint32_t fl) { uint32_t r = a - 1, save = fl & RR_CF; fl &= ~(RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp32(r); if ((a & 0xfu) == 0) fl |= RR_AF; if (a == 0x80000000u) fl |= RR_OF; return fl | save; }
uint32_t rr_inc16(uint32_t a, uint32_t fl) { uint32_t r = (a + 1) & 0xffffu, save = fl & RR_CF; fl &= ~(RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp16(r); if ((a & 0xfu) == 0xfu) fl |= RR_AF; if ((a & 0xffffu) == 0x7fffu) fl |= RR_OF; return fl | save; }
uint32_t rr_dec16(uint32_t a, uint32_t fl) { uint32_t r = (a - 1) & 0xffffu, save = fl & RR_CF; fl &= ~(RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp16(r); if ((a & 0xfu) == 0) fl |= RR_AF; if ((a & 0xffffu) == 0x8000u) fl |= RR_OF; return fl | save; }
uint32_t rr_inc8(uint32_t a, uint32_t fl) { uint32_t r = (a + 1) & 0xffu, save = fl & RR_CF; fl &= ~(RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp8(r); if ((a & 0xfu) == 0xfu) fl |= RR_AF; if ((a & 0xffu) == 0x7fu) fl |= RR_OF; return fl | save; }
uint32_t rr_dec8(uint32_t a, uint32_t fl) { uint32_t r = (a - 1) & 0xffu, save = fl & RR_CF; fl &= ~(RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp8(r); if ((a & 0xfu) == 0) fl |= RR_AF; if ((a & 0xffu) == 0x80u) fl |= RR_OF; return fl | save; }
uint32_t rr_neg32(uint32_t a, uint32_t fl) { uint32_t r = 0 - a; fl &= ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp32(r); if (a) fl |= RR_CF; if (a & 0xfu) fl |= RR_AF; if (a == 0x80000000u) fl |= RR_OF; return fl; }
uint32_t rr_neg16(uint32_t a, uint32_t fl) { uint32_t r = 0 - a; fl &= ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp16(r); if (a & 0xffffu) fl |= RR_CF; if (a & 0xfu) fl |= RR_AF; if ((a & 0xffffu) == 0x8000u) fl |= RR_OF; return fl; }
uint32_t rr_neg8(uint32_t a, uint32_t fl) { uint32_t r = 0 - a; fl &= ~(RR_CF | RR_PF | RR_AF | RR_ZF | RR_SF | RR_OF); fl |= szp8(r); if (a & 0xffu) fl |= RR_CF; if (a & 0xfu) fl |= RR_AF; if ((a & 0xffu) == 0x80u) fl |= RR_OF; return fl; }
uint32_t rr_shl32(uint32_t v, uint32_t c, uint32_t fl) { c &= 31; if (!c) return fl; uint32_t cf = (v >> (32 - c)) & 1; fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); if (cf) fl |= RR_CF; fl |= szp32(v << c); if (c == 1) { uint32_t msb = ((v << c) >> 31) ^ cf; if (msb & 1) fl |= RR_OF; } return fl; }
uint32_t rr_shr32(uint32_t v, uint32_t c, uint32_t fl) { c &= 31; if (!c) return fl; uint32_t cf = (v >> (c - 1)) & 1; fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); if (cf) fl |= RR_CF; fl |= szp32(v >> c); if (c == 1 && (v >> 31)) fl |= RR_OF; return fl; }
uint32_t rr_sar32(uint32_t v, uint32_t c, uint32_t fl) { c &= 31; if (!c) return fl; uint32_t cf = (v >> (c - 1)) & 1; fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); if (cf) fl |= RR_CF; uint32_t r = v >> c; if (v & 0x80000000u) r |= ~(0xffffffffu >> c); fl |= szp32(r); return fl; }
uint32_t rr_shl16(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xffff; c &= 31; if (!c) return fl; uint32_t cf = (c <= 16) ? ((v >> (16 - c)) & 1) : 0; uint32_t r = (uint32_t)(((uint64_t)v << c) & 0xffffu); fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); if (cf) fl |= RR_CF; fl |= szp16(r); return fl; }
uint32_t rr_shr16(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xffff; c &= 31; if (!c) return fl; uint32_t cf = (c <= 16) ? ((v >> (c - 1)) & 1) : 0, r = c < 16 ? v >> c : 0; fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); if (cf) fl |= RR_CF; else if (c < 16) fl |= RR_CF; fl |= szp16(r); return fl; }
uint32_t rr_sar16(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xffff; c &= 31; if (!c) return fl; uint32_t cf = c <= 16 ? ((v >> (c - 1)) & 1) : (v >> 15); uint32_t r = c < 16 ? (v & 0x8000u ? ((v >> c) | (~0xffffu >> c)) : (v >> c)) : (v & 0x8000u ? 0xffffu : 0); fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); if (cf) fl |= RR_CF; fl |= szp16(r); return fl; }
uint32_t rr_shl8(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xff; c &= 31; if (!c) return fl; uint32_t cf = c <= 8 ? ((v >> (8 - c)) & 1) : 0, r = (uint32_t)(((uint32_t)v << c) & 0xffu); fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); if (cf) fl |= RR_CF; fl |= szp8(r); return fl; }
uint32_t rr_shr8(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xff; c &= 31; if (!c) return fl; uint32_t cf = c <= 8 ? ((v >> (c - 1)) & 1) : 0, r = c < 8 ? v >> c : 0; fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); if (cf) fl |= RR_CF; fl |= szp8(r); return fl; }
uint32_t rr_sar8(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xff; c &= 31; if (!c) return fl; uint32_t cf = c <= 8 ? ((v >> (c - 1)) & 1) : (v >> 7); uint32_t r = c < 8 ? (v & 0x80u ? ((v >> c) | (~0xffu >> c)) : (v >> c)) : (v & 0x80u ? 0xffu : 0); fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); if (cf) fl |= RR_CF; fl |= szp8(r); return fl; }
uint32_t rr_rol32(uint32_t v, uint32_t c, uint32_t fl) { c &= 31; if (!c) return fl; uint32_t r = (v << c) | (v >> (32 - c)), cf = r & 1; fl &= ~(RR_CF | RR_OF); if (cf) fl |= RR_CF; if (c == 1) { uint32_t msb = r >> 31; if (msb ^ cf) fl |= RR_OF; } return fl; }
uint32_t rr_ror32(uint32_t v, uint32_t c, uint32_t fl) { c &= 31; if (!c) return fl; uint32_t r = (v >> c) | (v << (32 - c)), cf = (r >> 31) & 1; fl &= ~(RR_CF | RR_OF); if (cf) fl |= RR_CF; if (c == 1) { uint32_t b = (r >> 30) & 1; if (b ^ cf) fl |= RR_OF; } return fl; }
uint32_t rr_rcl32(uint32_t v, uint32_t c, uint32_t fl) { uint32_t cf = fl & 1; c &= 31; if (!c) return fl; for (uint32_t i = 0; i < c; i++) { uint32_t b = v >> 31; v = (v << 1) | cf; cf = b; } fl &= ~RR_CF; if (cf) fl |= RR_CF; return fl; }
uint32_t rr_rcr32(uint32_t v, uint32_t c, uint32_t fl) { uint32_t cf = fl & 1; uint32_t o = (cf << 1) | (v >> 31); c &= 31; if (!c) return fl; for (uint32_t i = 0; i < c; i++) { uint32_t b = v & 1; v = (v >> 1) | (cf << 31); cf = b; } fl &= ~RR_CF; if (cf) fl |= RR_CF; if (c == 1) { if (o & 1) fl |= RR_OF; else fl &= ~RR_OF; } return fl; }
uint32_t rr_shld32(uint32_t d, uint32_t s, uint32_t c, uint32_t fl) { c &= 31; if (!c) return fl; uint32_t r = (d << c) | (s >> (32 - c)), cf = (d >> (32 - c)) & 1; fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); if (cf) fl |= RR_CF; fl |= szp32(r); if (c == 1) { if (((r >> 31) ^ cf) & 1) fl |= RR_OF; } return fl; }
uint32_t rr_shrd32(uint32_t d, uint32_t s, uint32_t c, uint32_t fl) { c &= 31; if (!c) return fl; uint32_t r = (d >> c) | (s << (32 - c)), cf = (d >> (c - 1)) & 1; fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); if (cf) fl |= RR_CF; fl |= szp32(r); if (c == 1) { if (((r >> 31) ^ (d >> 31)) & 1) fl |= RR_OF; } return fl; }

uint32_t rr_rol16(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xffff; c &= 31; if (!c) return fl; uint32_t k = c & 15; uint32_t r = k ? (((v << k) | (v >> (16 - k))) & 0xffffu) : v, cf = r & 1; fl &= ~(RR_CF | RR_OF); if (cf) fl |= RR_CF; if (c == 1 && (((r >> 15) & 1) ^ cf)) fl |= RR_OF; return fl; }
uint32_t rr_ror16(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xffff; c &= 31; if (!c) return fl; uint32_t k = c & 15; uint32_t r = k ? (((v >> k) | (v << (16 - k))) & 0xffffu) : v, cf = (r >> 15) & 1; fl &= ~(RR_CF | RR_OF); if (cf) fl |= RR_CF; if (c == 1 && (((r >> 14) & 1) ^ cf)) fl |= RR_OF; return fl; }
uint32_t rr_rol8(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xff; c &= 31; if (!c) return fl; uint32_t k = c & 7; uint32_t r = k ? (((v << k) | (v >> (8 - k))) & 0xffu) : v, cf = r & 1; fl &= ~(RR_CF | RR_OF); if (cf) fl |= RR_CF; if (c == 1 && (((r >> 7) & 1) ^ cf)) fl |= RR_OF; return fl; }
uint32_t rr_ror8(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xff; c &= 31; if (!c) return fl; uint32_t k = c & 7; uint32_t r = k ? (((v >> k) | (v << (8 - k))) & 0xffu) : v, cf = (r >> 7) & 1; fl &= ~(RR_CF | RR_OF); if (cf) fl |= RR_CF; if (c == 1 && (((r >> 6) & 1) ^ cf)) fl |= RR_OF; return fl; }
uint32_t rr_rcl16(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xffff; uint32_t cf = fl & 1; c &= 31; if (!c) return fl; for (uint32_t i = 0; i < c; i++) { uint32_t b = v >> 15; v = ((v << 1) | cf) & 0xffffu; cf = b; } fl &= ~RR_CF; if (cf) fl |= RR_CF; return fl; }
uint32_t rr_rcr16(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xffff; uint32_t cf = fl & 1, o = (cf << 1) | (v >> 15); c &= 31; if (!c) return fl; for (uint32_t i = 0; i < c; i++) { uint32_t b = v & 1; v = (v >> 1) | (cf << 15); cf = b; } fl &= ~RR_CF; if (cf) fl |= RR_CF; if (c == 1) { if (o & 1) fl |= RR_OF; else fl &= ~RR_OF; } return fl; }
uint32_t rr_rcl8(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xff; uint32_t cf = fl & 1; c &= 31; if (!c) return fl; for (uint32_t i = 0; i < c; i++) { uint32_t b = v >> 7; v = ((v << 1) | cf) & 0xffu; cf = b; } fl &= ~RR_CF; if (cf) fl |= RR_CF; return fl; }
uint32_t rr_rcr8(uint32_t v, uint32_t c, uint32_t fl) { v &= 0xff; uint32_t cf = fl & 1, o = (cf << 1) | (v >> 7); c &= 31; if (!c) return fl; for (uint32_t i = 0; i < c; i++) { uint32_t b = v & 1; v = (v >> 1) | (cf << 7); cf = b; } fl &= ~RR_CF; if (cf) fl |= RR_CF; if (c == 1) { if (o & 1) fl |= RR_OF; else fl &= ~RR_OF; } return fl; }
uint32_t rr_shld16(uint32_t d, uint32_t s, uint32_t c, uint32_t fl) { d &= 0xffff; s &= 0xffff; c &= 31; if (!c) return fl; uint32_t r = (uint32_t)((((uint64_t)d << c) | (c < 32 ? ((uint64_t)s >> (32 - c)) : 0)) & 0xffffu); uint32_t cf = c <= 16 ? ((d >> (16 - c)) & 1) : 0; fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); if (cf) fl |= RR_CF; fl |= szp16(r); return fl; }
uint32_t rr_shrd16(uint32_t d, uint32_t s, uint32_t c, uint32_t fl) { d &= 0xffff; s &= 0xffff; c &= 31; if (!c) return fl; uint64_t w = ((uint64_t)s << 16) | d; uint32_t r = (uint32_t)((w >> c) & 0xffffu); uint32_t cf = (uint32_t)((w >> (c - 1)) & 1); fl &= ~(RR_CF | RR_PF | RR_ZF | RR_SF | RR_OF); if (cf) fl |= RR_CF; fl |= szp16(r); return fl; }
uint32_t rr_bt32(uint32_t v, uint32_t bit, uint32_t fl) { return (fl & ~RR_CF) | ((v >> (bit & 31)) & 1); }
uint32_t rr_bsr32(uint32_t v, uint32_t fl) { if (!v) return fl | RR_ZF; return (fl & ~RR_ZF) | ((uint32_t)(31 - __builtin_clz(v)) & 31u); }
uint32_t rr_bsf32(uint32_t v, uint32_t fl) { if (!v) return fl | RR_ZF; return (fl & ~RR_ZF) | ((uint32_t)__builtin_ctz(v) & 31u); }
uint32_t rr_bswap32(uint32_t v) { return (v >> 24) | ((v >> 8) & 0xff00u) | ((v << 8) & 0xff0000u) | (v << 24); }
void rr_trap(Cpu *c, uint32_t addr, const char *what) { rr_abort("unimplemented guest instruction at %08x: %s (eip %08x)", (unsigned)addr, what, (unsigned)(c ? c->eip : 0)); }

/* String ops (minimal correct subset) */
static uint32_t sdf(const Cpu *c, uint32_t step) { return (c->eflags & RR_DF) ? (0u - step) : step; }
void rr_movs32(Cpu *c, int rep) { do { wr32(c->gpr[7], rd32(c->gpr[6])); uint32_t df = sdf(c, 4); c->gpr[6] += df; c->gpr[7] += df; if (!rep) break; c->gpr[1]--; } while (c->gpr[1]); }
void rr_movs16(Cpu *c, int rep) { do { wr16(c->gpr[7], rd16(c->gpr[6])); uint32_t df = sdf(c, 2); c->gpr[6] += df; c->gpr[7] += df; if (!rep) break; c->gpr[1]--; } while (c->gpr[1]); }
void rr_movs8(Cpu *c, int rep) { do { wr8(c->gpr[7], rd8(c->gpr[6])); uint32_t df = sdf(c, 1); c->gpr[6] += df; c->gpr[7] += df; if (!rep) break; c->gpr[1]--; } while (c->gpr[1]); }
void rr_stos32(Cpu *c, int rep) { do { wr32(c->gpr[7], c->gpr[0]); c->gpr[7] += sdf(c, 4); if (rep) c->gpr[1]--; else break; } while (c->gpr[1]); }
void rr_stos16(Cpu *c, int rep) { do { wr16(c->gpr[7], c->gpr[0]); c->gpr[7] += sdf(c, 2); if (rep) c->gpr[1]--; else break; } while (c->gpr[1]); }
void rr_stos8(Cpu *c, int rep) { do { wr8(c->gpr[7], c->gpr[0]); c->gpr[7] += sdf(c, 1); if (rep) c->gpr[1]--; else break; } while (c->gpr[1]); }
void rr_lods32(Cpu *c) { c->gpr[0] = rd32(c->gpr[6]); c->gpr[6] += sdf(c, 4); }
void rr_lods16(Cpu *c) { c->gpr[0] = (c->gpr[0] & 0xffff0000u) | rd16(c->gpr[6]); c->gpr[6] += sdf(c, 2); }
void rr_lods8(Cpu *c) { c->gpr[0] = (c->gpr[0] & 0xffffff00u) | rd8(c->gpr[6]); c->gpr[6] += sdf(c, 1); }
void rr_scas32(Cpu *c, int rep) { c->rep_mode = rep; do { uint32_t m = c->gpr[7]; uint32_t b = c->gpr[0]; c->eflags = rr_sub32(b, rd32(m), 0, c->eflags); c->gpr[7] += sdf(c, 4); if (rep && c->gpr[1]) { c->gpr[1]--; if (rep == 1 && !(c->eflags & RR_ZF)) break; if (rep == 2 && (c->eflags & RR_ZF)) break; } else break; } while (1); c->rep_mode = 0; }
void rr_scas16(Cpu *c, int rep) { (void)c; (void)rep; rr_abort("rr_scas16 not implemented in slice"); }
void rr_scas8(Cpu *c, int rep) { (void)c; (void)rep; rr_abort("rr_scas8 not implemented in slice"); }
void rr_cmps32(Cpu *c, int rep) { (void)c; (void)rep; rr_abort("rr_cmps32 not implemented in slice"); }
void rr_cmps16(Cpu *c, int rep) { (void)c; (void)rep; rr_abort("rr_cmps16 not implemented in slice"); }
void rr_cmps8(Cpu *c, int rep) { (void)c; (void)rep; rr_abort("rr_cmps8 not implemented in slice"); }
uint32_t rr_mul32(uint32_t a, uint32_t b, uint64_t *hi, uint32_t fl) { uint64_t p = (uint64_t)a * b; if (hi) *hi = p; return (fl & ~(RR_CF | RR_OF)) | (p >> 32 ? (RR_CF | RR_OF) : 0); }
uint32_t rr_imul32(uint32_t a, int32_t b, uint32_t *hi, uint32_t fl) { int64_t p = (int64_t)(int32_t)a * (int64_t)b; *hi = (uint32_t)((uint64_t)p >> 32); if (p > INT32_MAX || p < INT32_MIN) fl |= RR_CF | RR_OF; else fl &= ~(RR_CF | RR_OF); return fl; }
uint32_t rr_imul32_3(uint32_t a, int32_t b, int32_t imm, uint32_t *hi, uint32_t fl) { (void)b; return rr_imul32(a, imm, hi, fl); }
uint32_t rr_mul16(uint32_t a, uint32_t b, uint32_t fl) { uint32_t p = (a & 0xffffu) * (b & 0xffffu); if (p >> 16) fl |= RR_CF | RR_OF; else fl &= ~(RR_CF | RR_OF); return fl; }
uint32_t rr_imul16(uint32_t a, int16_t b, uint32_t fl) { int32_t p = (int32_t)(int16_t)a * (int32_t)b; if (p > INT16_MAX || p < INT16_MIN) fl |= RR_CF | RR_OF; else fl &= ~(RR_CF | RR_OF); return fl; }
uint32_t rr_imul16_3(uint32_t a, int16_t b, int16_t imm, uint32_t fl) { (void)b; return rr_imul16(a, imm, fl); }
uint32_t rr_mul8(uint32_t a, uint32_t b, uint32_t fl) { uint32_t p = (a & 0xffu) * (b & 0xffu); if (p >> 8) fl |= RR_CF | RR_OF; else fl &= ~(RR_CF | RR_OF); return fl; }
uint32_t rr_imul8(uint32_t a, int8_t b, uint32_t fl) { int32_t p = (int32_t)(int8_t)a * (int32_t)b; if (p > INT8_MAX || p < INT8_MIN) fl |= RR_CF | RR_OF; else fl &= ~(RR_CF | RR_OF); return fl; }
uint32_t rr_imul8_3(uint32_t a, int8_t b, int8_t imm, uint32_t fl) { (void)b; return rr_imul8(a, imm, fl); }
uint32_t rr_div32(uint32_t lo, uint32_t hi, uint32_t d, uint32_t *rem) { if (!d) rr_abort("DIV: division by zero"); uint64_t n = ((uint64_t)hi << 32) | lo; if ((n / d) >> 32) rr_abort("DIV: quotient overflow"); *rem = (uint32_t)(n % d); return (uint32_t)(n / d); }
uint32_t rr_idiv32(uint32_t lo, uint32_t hi, int32_t d, uint32_t *rem) { if (!d) rr_abort("IDIV: division by zero"); int64_t n = (int64_t)(((uint64_t)hi << 32) | lo); int64_t q = n / d; if (q > INT32_MAX || q < INT32_MIN) rr_abort("IDIV: quotient overflow"); *rem = (uint32_t)(int32_t)(n % d); return (uint32_t)q; }
uint32_t rr_div16(uint32_t lo, uint32_t hi, uint32_t d, uint32_t *rem) { d &= 0xffff; if (!d) rr_abort("DIV16: division by zero"); uint32_t n = (hi << 16) | (lo & 0xffff); if ((n / d) >> 16) rr_abort("DIV16: quotient overflow"); *rem = n % d; return n / d; }
uint32_t rr_idiv16(uint32_t lo, uint32_t hi, int16_t d, uint32_t *rem) { if (!d) rr_abort("IDIV16: division by zero"); int32_t n = (int32_t)((hi << 16) | (lo & 0xffff)); int32_t q = n / d; if (q > INT16_MAX || q < INT16_MIN) rr_abort("IDIV16: quotient overflow"); *rem = (uint32_t)(int32_t)(n % d); return (uint32_t)q; }
uint32_t rr_div8(uint32_t lo, uint32_t hi, uint32_t d, uint32_t *rem) { (void)hi; d &= 0xff; if (!d) rr_abort("DIV8: division by zero"); uint32_t n = lo & 0xffff; if ((n / d) >> 8) rr_abort("DIV8: quotient overflow"); *rem = n % d; return n / d; }
uint32_t rr_idiv8(uint32_t lo, uint32_t hi, int8_t d, uint32_t *rem) { (void)hi; if (!d) rr_abort("IDIV8: division by zero"); int32_t n = (int16_t)(lo & 0xffff), q = n / d; if (q > INT8_MAX || q < INT8_MIN) rr_abort("IDIV8: quotient overflow"); *rem = (uint32_t)(int32_t)(n % d); return (uint32_t)q; }
#endif
