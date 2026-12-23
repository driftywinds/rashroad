/* Road Rash port runtime umbrella header for translated code. C11. */
#ifndef RR_H
#define RR_H
#include "cpu.h"
#include "mem.h"
#include "dispatch.h"
#include "guest.h"
#ifdef __cplusplus
extern "C" {
#endif
/* --- flags helpers (all in runtime/alu.c) --- */
uint32_t rr_parity8(uint32_t v);                 /* nonzero(0x4) if even parity of low byte */
uint32_t rr_szp32(uint32_t v, uint32_t fl);       /* replace ZF PF SF */
uint32_t rr_add32(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl);
uint32_t rr_sub32(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl);
uint32_t rr_add16(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl);
uint32_t rr_sub16(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl);
uint32_t rr_add8(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl);
uint32_t rr_sub8(uint32_t a, uint32_t b, uint32_t cf, uint32_t fl);
uint32_t rr_inc32(uint32_t a, uint32_t fl), rr_dec32(uint32_t a, uint32_t fl);
uint32_t rr_inc16(uint32_t a, uint32_t fl), rr_dec16(uint32_t a, uint32_t fl);
uint32_t rr_inc8(uint32_t a, uint32_t fl), rr_dec8(uint32_t a, uint32_t fl);
uint32_t rr_neg32(uint32_t a, uint32_t fl), rr_neg16(uint32_t a, uint32_t fl), rr_neg8(uint32_t a, uint32_t fl);
uint32_t rr_logic32(uint32_t v, uint32_t fl), rr_logic16(uint32_t v, uint32_t fl), rr_logic8(uint32_t v, uint32_t fl);
uint32_t rr_and32(uint32_t a, uint32_t b, uint32_t fl);
uint32_t rr_and16(uint32_t a, uint32_t b, uint32_t fl);
uint32_t rr_and8(uint32_t a, uint32_t b, uint32_t fl);
uint32_t rr_or32(uint32_t a, uint32_t b, uint32_t fl);
uint32_t rr_or16(uint32_t a, uint32_t b, uint32_t fl);
uint32_t rr_or8(uint32_t a, uint32_t b, uint32_t fl);
uint32_t rr_xor32(uint32_t a, uint32_t b, uint32_t fl);
uint32_t rr_xor16(uint32_t a, uint32_t b, uint32_t fl);
uint32_t rr_xor8(uint32_t a, uint32_t b, uint32_t fl);
uint32_t rr_shl32(uint32_t v, uint32_t cnt, uint32_t fl);
uint32_t rr_shr32(uint32_t v, uint32_t cnt, uint32_t fl);
uint32_t rr_sar32(uint32_t v, uint32_t cnt, uint32_t fl);
uint32_t rr_shl16(uint32_t v, uint32_t cnt, uint32_t fl);
uint32_t rr_shr16(uint32_t v, uint32_t cnt, uint32_t fl);
uint32_t rr_sar16(uint32_t v, uint32_t cnt, uint32_t fl);
uint32_t rr_shl8(uint32_t v, uint32_t cnt, uint32_t fl);
uint32_t rr_shr8(uint32_t v, uint32_t cnt, uint32_t fl);
uint32_t rr_sar8(uint32_t v, uint32_t cnt, uint32_t fl);
uint32_t rr_rol32(uint32_t v, uint32_t cnt, uint32_t fl), rr_rol16(uint32_t v, uint32_t cnt, uint32_t fl), rr_rol8(uint32_t v, uint32_t cnt, uint32_t fl);
uint32_t rr_ror32(uint32_t v, uint32_t cnt, uint32_t fl), rr_ror16(uint32_t v, uint32_t cnt, uint32_t fl), rr_ror8(uint32_t v, uint32_t cnt, uint32_t fl);
uint32_t rr_rcl32(uint32_t v, uint32_t cnt, uint32_t fl), rr_rcl16(uint32_t v, uint32_t cnt, uint32_t fl), rr_rcl8(uint32_t v, uint32_t cnt, uint32_t fl);
uint32_t rr_rcr32(uint32_t v, uint32_t cnt, uint32_t fl), rr_rcr16(uint32_t v, uint32_t cnt, uint32_t fl), rr_rcr8(uint32_t v, uint32_t cnt, uint32_t fl);
uint32_t rr_shld32(uint32_t d, uint32_t s, uint32_t cnt, uint32_t fl), rr_shld16(uint32_t d, uint32_t s, uint32_t cnt, uint32_t fl);
uint32_t rr_shrd32(uint32_t d, uint32_t s, uint32_t cnt, uint32_t fl), rr_shrd16(uint32_t d, uint32_t s, uint32_t cnt, uint32_t fl);
uint32_t rr_mul32(uint32_t a, uint32_t b, uint64_t *hi, uint32_t fl);
uint32_t rr_imul32(uint32_t a, int32_t b, uint32_t *hi, uint32_t fl);
uint32_t rr_imul32_3(uint32_t a, int32_t b, int32_t imm, uint32_t *hi, uint32_t fl);
uint32_t rr_mul16(uint32_t a, uint32_t b, uint32_t fl), rr_imul16(uint32_t a, int16_t b, uint32_t fl), rr_imul16_3(uint32_t a, int16_t b, int16_t imm, uint32_t fl);
uint32_t rr_mul8(uint32_t a, uint32_t b, uint32_t fl), rr_imul8(uint32_t a, int8_t b, uint32_t fl), rr_imul8_3(uint32_t a, int8_t b, int8_t imm, uint32_t fl);
uint32_t rr_div32(uint32_t lo, uint32_t hi, uint32_t d, uint32_t *rem);
uint32_t rr_idiv32(uint32_t lo, uint32_t hi, int32_t d, uint32_t *rem);
uint32_t rr_div16(uint32_t lo, uint32_t hi, uint32_t d, uint32_t *rem);
uint32_t rr_idiv16(uint32_t lo, uint32_t hi, int16_t d, uint32_t *rem);
uint32_t rr_div8(uint32_t lo, uint32_t hi, uint32_t d, uint32_t *rem);
uint32_t rr_idiv8(uint32_t lo, uint32_t hi, int8_t d, uint32_t *rem);
int rr_cond(uint32_t fl, int cc);
/* shift count register decode helpers */
uint32_t rr_regv(const Cpu *c, int r);
uint32_t rr_regv16(const Cpu *c, int r);
uint32_t rr_regv8(const Cpu *c, int r);
void rr_regw(Cpu *c, int r, uint32_t v);
void rr_regw16(Cpu *c, int r, uint32_t v);
void rr_regw8(Cpu *c, int r, uint32_t v);
void rr_ror_reg(Cpu *c, int r, uint32_t mask);   /* rotate by count&mask (rol/ror reg forms) */
uint32_t rr_ro_cf(Cpu *c, int r, uint32_t mask, int iters);
uint32_t rr_bt32(uint32_t v, uint32_t bit, uint32_t fl);
uint32_t rr_bt_mem(Cpu *c, uint32_t base, int32_t disp, uint32_t bit, uint32_t fl);
uint32_t rr_bsr32(uint32_t v, uint32_t fl), rr_bsf32(uint32_t v, uint32_t fl);
uint32_t rr_bswap32(uint32_t v);
uint32_t rr_rcl_reg(Cpu *c, uint32_t v, int r, int bits, int rc);
void rr_movs32(Cpu *c, int rep); void rr_movs16(Cpu *c, int rep); void rr_movs8(Cpu *c, int rep);
void rr_stos32(Cpu *c, int rep); void rr_stos16(Cpu *c, int rep); void rr_stos8(Cpu *c, int rep);
void rr_lods32(Cpu *c); void rr_lods16(Cpu *c); void rr_lods8(Cpu *c);
void rr_scas32(Cpu *c, int rep); void rr_scas16(Cpu *c, int rep); void rr_scas8(Cpu *c, int rep);
void rr_cmps32(Cpu *c, int rep); void rr_cmps16(Cpu *c, int rep); void rr_cmps8(Cpu *c, int rep);
void rr_trap(Cpu *c, uint32_t addr, const char *what);
void rr_trace(Cpu *c, uint32_t addr);
void rr_trace_dump(Cpu *c);
void rr_fault_dump(void);
void rr_set_ea32(Cpu *c, uint32_t v);
void rr_pusha32(Cpu *c);
void rr_popa32(Cpu *c);
/* value+flags rotates used by the emitter */
uint32_t rr_rolv32(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl);
uint32_t rr_rorv32(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl);
uint32_t rr_rclv32(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl);
uint32_t rr_rcrv32(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl);
uint32_t rr_rolv16(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl);
uint32_t rr_rorv16(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl);
uint32_t rr_rclv16(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl);
uint32_t rr_rcrv16(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl);
uint32_t rr_rolv8(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl);
uint32_t rr_rorv8(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl);
uint32_t rr_rclv8(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl);
uint32_t rr_rcrv8(uint32_t v, uint32_t cnt, uint32_t *out, uint32_t fl);
uint32_t rr_bsf32_v(uint32_t v, uint32_t *out, uint32_t fl);
uint32_t rr_bsr32_v(uint32_t v, uint32_t *out, uint32_t fl);
uint32_t rr_btreg32(uint32_t v, uint32_t bit, int op, uint32_t fl, uint32_t *out);
uint32_t rr_bitmem(Cpu *c, uint32_t ea, int32_t bit, int op, uint32_t fl, int bit_unsigned);
void rr_cpuid(Cpu *c);
void rr_xgetbv(Cpu *c);
/* x87 bridge (alu.c owns software 80-bit storage in Cpu.fpu; st[].exp = sign+exp,
   st[].frac = 64-bit significand including explicit integer bit) */
void rr_fld_m32(Cpu *c, uint32_t ea);
void rr_fld_m64(Cpu *c, uint32_t ea);
void rr_fld_m80(Cpu *c, uint32_t ea);
void rr_fld_st(Cpu *c, int i);
void rr_fld1(Cpu *c);
void rr_fldz(Cpu *c);
void rr_fldpi(Cpu *c);
void rr_fldlg2(Cpu *c);
void rr_fst_m32(Cpu *c, uint32_t ea, int pop);
void rr_fst_m64(Cpu *c, uint32_t ea, int pop);
void rr_fst_m80(Cpu *c, uint32_t ea, int pop);
void rr_fst_st(Cpu *c, int i, int pop);
void rr_fxch(Cpu *c, int i);
void rr_fild_m32(Cpu *c, uint32_t ea);
void rr_fild_m64(Cpu *c, uint32_t ea);
void rr_fistp_m32(Cpu *c, uint32_t ea);
void rr_fistp_m64(Cpu *c, uint32_t ea);
void rr_fadd_m32(Cpu *c, uint32_t ea);
void rr_fadd_m64(Cpu *c, uint32_t ea);
void rr_fadd_st(Cpu *c, int i);
void rr_fmul_m64(Cpu *c, uint32_t ea);
void rr_fmul_st(Cpu *c, int i);
void rr_fsub_m64(Cpu *c, uint32_t ea);
void rr_fsub_st(Cpu *c, int i);
void rr_fsubr_m64(Cpu *c, uint32_t ea);
void rr_fsubr_st(Cpu *c, int i);
void rr_fdiv_m64(Cpu *c, uint32_t ea);
void rr_fdiv_st(Cpu *c, int i);
void rr_fdivr_m64(Cpu *c, uint32_t ea);
void rr_fdivr_st(Cpu *c, int i);
void rr_fdivrp_st(Cpu *c, int i);
void rr_frndint(Cpu *c);
void rr_fyl2x(Cpu *c);
void rr_fldcw(Cpu *c, uint32_t ea);
uint16_t rr_fnstcw_val(const Cpu *c);
uint16_t rr_fnstsw_val(const Cpu *c);
void rr_fnclex(Cpu *c);
void rr_fldenv(Cpu *c, uint32_t ea);
void rr_fnstenv(Cpu *c, uint32_t ea);
/* SSE/SSE2 helpers (128-bit vector registers live in Cpu.xmm[8][4]) */
void rr_sse_mov128(Cpu *c, int d, const uint32_t *s);
void rr_sse_load128(Cpu *c, int d, uint32_t ea);
void rr_sse_store128(Cpu *c, int s, uint32_t ea);
void rr_sse_load64_clear(Cpu *c, int d, uint32_t ea);
void rr_sse_load64_preserve(Cpu *c, int d, uint32_t ea);
void rr_sse_store64(Cpu *c, int s, uint32_t ea);
void rr_sse_load32_clear(Cpu *c, int d, uint32_t ea);
void rr_sse_store32(Cpu *c, int s, uint32_t ea);
void rr_sse_movd_load(Cpu *c, int d, uint32_t v);
uint32_t rr_sse_movd_val(const Cpu *c, int s);
void rr_sse_movq_reg(Cpu *c, int d, int s);
void rr_sse_movsd_reg(Cpu *c, int d, int s);
void rr_sse_movss_reg(Cpu *c, int d, int s);
void rr_sse_movlhps(Cpu *c, int d, int s);
void rr_sse_and(Cpu *c, int d, const uint32_t *s);
void rr_sse_or(Cpu *c, int d, const uint32_t *s);
void rr_sse_xor(Cpu *c, int d, const uint32_t *s);
void rr_sse_addpd(Cpu *c, int d, const uint32_t *s);
void rr_sse_subpd(Cpu *c, int d, const uint32_t *s);
void rr_sse_mulpd(Cpu *c, int d, const uint32_t *s);
void rr_sse_divpd(Cpu *c, int d, const uint32_t *s);
void rr_sse_addsd(Cpu *c, int d, const uint32_t *s);
void rr_sse_subsd(Cpu *c, int d, const uint32_t *s);
void rr_sse_mulsd(Cpu *c, int d, const uint32_t *s);
void rr_sse_divsd(Cpu *c, int d, const uint32_t *s);
void rr_sse_addps(Cpu *c, int d, const uint32_t *s);
void rr_sse_subps(Cpu *c, int d, const uint32_t *s);
void rr_sse_mulps(Cpu *c, int d, const uint32_t *s);
void rr_sse_divps(Cpu *c, int d, const uint32_t *s);
void rr_sse_addss(Cpu *c, int d, const uint32_t *s);
void rr_sse_subss(Cpu *c, int d, const uint32_t *s);
void rr_sse_mulss(Cpu *c, int d, const uint32_t *s);
void rr_sse_divss(Cpu *c, int d, const uint32_t *s);
void rr_sse_comisd(Cpu *c, int d, const uint32_t *s, int ucomi);
void rr_sse_cmpsd(Cpu *c, int d, const uint32_t *s, int pred);
void rr_sse_cmppd(Cpu *c, int d, const uint32_t *s, int pred);
void rr_sse_cvtdq2pd(Cpu *c, int d, const uint32_t *s);
void rr_sse_cvtdq2ps(Cpu *c, int d, const uint32_t *s);
void rr_sse_cvtpd2ps(Cpu *c, int d, const uint32_t *s);
void rr_sse_cvtps2pd(Cpu *c, int d, const uint32_t *s);
void rr_sse_cvtsi2sd(Cpu *c, int d, uint32_t v);
void rr_sse_cvtsi2ss(Cpu *c, int d, uint32_t v);
uint32_t rr_sse_cvttsd2si(Cpu *c, const uint32_t *s);
uint32_t rr_sse_cvttss2si(Cpu *c, const uint32_t *s);
void rr_sse_pcmpeqb(Cpu *c, int d, const uint32_t *s);
void rr_sse_pcmpeqw(Cpu *c, int d, const uint32_t *s);
void rr_sse_paddd(Cpu *c, int d, const uint32_t *s);
void rr_sse_psubd(Cpu *c, int d, const uint32_t *s);
void rr_sse_por(Cpu *c, int d, const uint32_t *s);
void rr_sse_pxor(Cpu *c, int d, const uint32_t *s);
void rr_sse_pand(Cpu *c, int d, const uint32_t *s);
void rr_sse_packuswb(Cpu *c, int d, const uint32_t *s);
void rr_sse_palignr(Cpu *c, int d, const uint32_t *s, uint32_t imm);
void rr_sse_pshufd(Cpu *c, int d, const uint32_t *s, uint32_t imm);
void rr_sse_pshuflw(Cpu *c, int d, const uint32_t *s, uint32_t imm);
uint32_t rr_sse_pextrw(const Cpu *c, int s, uint32_t imm);
uint32_t rr_sse_pmovmskb(const Cpu *c, int s);
void rr_sse_psllq(Cpu *c, int d, const uint32_t *s, uint32_t cnt, int imm);
void rr_sse_psrlq(Cpu *c, int d, const uint32_t *s, uint32_t cnt, int imm);
void rr_sse_psrldq(Cpu *c, int d, uint32_t imm);
void rr_sse_unpcklpd(Cpu *c, int d, const uint32_t *s);
void rr_sse_unpckhpd(Cpu *c, int d, const uint32_t *s);
void rr_sse_roundsd(Cpu *c, int d, const uint32_t *s, uint32_t imm);
void rr_sse_pcmpistri(Cpu *c, int d, const uint32_t *s, uint32_t imm);
/* x87 bridge: packed 80-bit as two uint64 halves (mantissa with integer bit | sign/exponent word) */
#ifdef __cplusplus
}
#endif
#endif
