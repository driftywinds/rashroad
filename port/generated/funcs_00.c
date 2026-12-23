#include "rr.h"
#include "funcs.h"

/* Each translated function caches the immutable guest-memory base in a local. */
#ifdef RR_PROFILE
#define rd8(a) rr_prof_rd8m(rr_mem_base, (a))
#define rd16(a) rr_prof_rd16m(rr_mem_base, (a))
#define rd32(a) rr_prof_rd32m(rr_mem_base, (a))
#define rd64(a) rr_prof_rd64m(rr_mem_base, (a))
#define wr8(a, v) rr_prof_wr8m(rr_mem_base, (a), (v))
#define wr16(a, v) rr_prof_wr16m(rr_mem_base, (a), (v))
#define wr32(a, v) rr_prof_wr32m(rr_mem_base, (a), (v))
#define wr64(a, v) rr_prof_wr64m(rr_mem_base, (a), (v))
#else
#define rd8(a) rr_rd8m(rr_mem_base, (a))
#define rd16(a) rr_rd16m(rr_mem_base, (a))
#define rd32(a) rr_rd32m(rr_mem_base, (a))
#define rd64(a) rr_rd64m(rr_mem_base, (a))
#define wr8(a, v) rr_wr8m(rr_mem_base, (a), (v))
#define wr16(a, v) rr_wr16m(rr_mem_base, (a), (v))
#define wr32(a, v) rr_wr32m(rr_mem_base, (a), (v))
#define wr64(a, v) rr_wr64m(rr_mem_base, (a), (v))
#endif

/* entry 00401005 */
void fn_00401005(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401005u, 0x004a2207u); fn_004a2207(c); return;
}

/* entry 0040100f */
void fn_0040100f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040100fu, 0x004b2929u); fn_004b2929(c); return;
}

/* entry 00401014 */
void fn_00401014(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401014u, 0x00485440u); fn_00485440(c); return;
}

/* entry 00401019 */
void fn_00401019(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401019u, 0x0049b564u); fn_0049b564(c); return;
}

/* entry 00401023 */
void fn_00401023(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401023u, 0x004b3fa7u); fn_004b3fa7(c); return;
}

/* entry 0040102d */
void fn_0040102d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040102du, 0x0046c800u); fn_0046c800(c); return;
}

/* entry 00401032 */
void fn_00401032(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401032u, 0x004c7104u); fn_004c7104(c); return;
}

/* entry 00401037 */
void fn_00401037(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401037u, 0x004b76bdu); fn_004b76bd(c); return;
}

/* entry 00401041 */
void fn_00401041(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401041u, 0x00419420u); fn_00419420(c); return;
}

/* entry 00401046 */
void fn_00401046(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401046u, 0x004faa50u); fn_004faa50(c); return;
}

/* entry 0040105f */
void fn_0040105f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040105fu, 0x00449780u); fn_00449780(c); return;
}

/* entry 00401064 */
void fn_00401064(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401064u, 0x00446c20u); fn_00446c20(c); return;
}

/* entry 00401073 */
void fn_00401073(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401073u, 0x0042a880u); fn_0042a880(c); return;
}

/* entry 00401078 */
void fn_00401078(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_004f9900;
L_004f9900:;
  rr_fst_st(c, 0, 1);
  rr_fld1(c);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040107d */
void fn_0040107d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040107du, 0x004df33eu); fn_004df33e(c); return;
}

/* entry 00401082 */
void fn_00401082(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401082u, 0x004a0a8cu); fn_004a0a8c(c); return;
}

/* entry 0040108c */
void fn_0040108c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040108cu, 0x0049c7acu); fn_0049c7ac(c); return;
}

/* entry 0040109b */
void fn_0040109b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040109bu, 0x004d8279u); fn_004d8279(c); return;
}

/* entry 004010b4 */
void fn_004010b4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004010b4u, 0x0046d8a0u); fn_0046d8a0(c); return;
}

/* entry 004010b9 */
void fn_004010b9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004010b9u, 0x004341e0u); fn_004341e0(c); return;
}

/* entry 004010c3 */
void fn_004010c3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004010c3u, 0x004c6d43u); fn_004c6d43(c); return;
}

/* entry 004010cd */
void fn_004010cd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004010cdu, 0x0044fdf0u); fn_0044fdf0(c); return;
}

/* entry 004010d2 */
void fn_004010d2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004010d2u, 0x004a203eu); fn_004a203e(c); return;
}

/* entry 004010d7 */
void fn_004010d7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004010d7u, 0x0049685cu); fn_0049685c(c); return;
}

/* entry 004010eb */
void fn_004010eb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004010ebu, 0x004893dbu); fn_004893db(c); return;
}

/* entry 004010f0 */
void fn_004010f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004010f0u, 0x004f63e4u); fn_004f63e4(c); return;
}

/* entry 004010fa */
void fn_004010fa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004010fau, 0x004a0e91u); fn_004a0e91(c); return;
}

/* entry 004010ff */
void fn_004010ff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_0048a244;
L_0048a244:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)5814024u);
  c->gpr[3] = (uint32_t)((uint32_t)5814280u);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0048a26d;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
L_0048a255:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048a265;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x0048a263u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048a25du, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x0048a265u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048a263u, t); dispatch(c, t); rr_check_return(c, ret); }
L_0048a265:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0048a255;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0048a26d:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00401109 */
void fn_00401109(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401109u, 0x004e0e22u); fn_004e0e22(c); return;
}

/* entry 0040110e */
void fn_0040110e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040110eu, 0x00496b13u); fn_00496b13(c); return;
}

/* entry 00401113 */
void fn_00401113(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401113u, 0x00463cd0u); fn_00463cd0(c); return;
}

/* entry 00401118 */
void fn_00401118(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401118u, 0x0046e470u); fn_0046e470(c); return;
}

/* entry 00401122 */
void fn_00401122(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401122u, 0x004fb5cdu); fn_004fb5cd(c); return;
}

/* entry 00401127 */
void fn_00401127(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401127u, 0x00473320u); fn_00473320(c); return;
}

/* entry 0040112c */
void fn_0040112c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040112cu, 0x00468d40u); fn_00468d40(c); return;
}

/* entry 00401136 */
void fn_00401136(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401136u, 0x004a3491u); fn_004a3491(c); return;
}

/* entry 0040113b */
void fn_0040113b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040113bu, 0x0048c912u); fn_0048c912(c); return;
}

/* entry 00401140 */
void fn_00401140(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401140u, 0x004b4e35u); fn_004b4e35(c); return;
}

/* entry 0040114a */
void fn_0040114a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040114au, 0x004d852fu); fn_004d852f(c); return;
}

/* entry 0040114f */
void fn_0040114f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040114fu, 0x004cffdeu); fn_004cffde(c); return;
}

/* entry 00401168 */
void fn_00401168(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401168u, 0x00477d90u); fn_00477d90(c); return;
}

/* entry 00401172 */
void fn_00401172(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401172u, 0x00468500u); fn_00468500(c); return;
}

/* entry 00401177 */
void fn_00401177(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401177u, 0x004d4bd3u); fn_004d4bd3(c); return;
}

/* entry 00401186 */
void fn_00401186(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401186u, 0x0048c4d5u); fn_0048c4d5(c); return;
}

/* entry 0040118b */
void fn_0040118b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040118bu, 0x0048c1c6u); fn_0048c1c6(c); return;
}

/* entry 00401195 */
void fn_00401195(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401195u, 0x004b6a21u); fn_004b6a21(c); return;
}

/* entry 0040119a */
void fn_0040119a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040119au, 0x004d7f01u); fn_004d7f01(c); return;
}

/* entry 0040119f */
void fn_0040119f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040119fu, 0x0044b100u); fn_0044b100(c); return;
}

/* entry 004011ae */
void fn_004011ae(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004011aeu, 0x00443520u); fn_00443520(c); return;
}

/* entry 004011b3 */
void fn_004011b3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004011b3u, 0x004db236u); fn_004db236(c); return;
}

/* entry 004011bd */
void fn_004011bd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004011bdu, 0x0041c590u); fn_0041c590(c); return;
}

/* entry 004011c2 */
void fn_004011c2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004011c2u, 0x004b52d5u); fn_004b52d5(c); return;
}

/* entry 004011c7 */
void fn_004011c7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004011c7u, 0x0048c0a8u); fn_0048c0a8(c); return;
}

/* entry 004011d6 */
void fn_004011d6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004011d6u, 0x0048bc2fu); fn_0048bc2f(c); return;
}

/* entry 00401208 */
void fn_00401208(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401208u, 0x00446300u); fn_00446300(c); return;
}

/* entry 0040120d */
void fn_0040120d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040120du, 0x004513d0u); fn_004513d0(c); return;
}

/* entry 00401212 */
void fn_00401212(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401212u, 0x004f82e0u); fn_004f82e0(c); return;
}

/* entry 00401217 */
void fn_00401217(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401217u, 0x00470750u); fn_00470750(c); return;
}

/* entry 0040121c */
void fn_0040121c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040121cu, 0x00488636u); fn_00488636(c); return;
}

/* entry 00401221 */
void fn_00401221(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401221u, 0x00478620u); fn_00478620(c); return;
}

/* entry 00401226 */
void fn_00401226(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401226u, 0x0041ef60u); fn_0041ef60(c); return;
}

/* entry 0040122b */
void fn_0040122b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040122bu, 0x00494e20u); fn_00494e20(c); return;
}

/* entry 00401230 */
void fn_00401230(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401230u, 0x00465900u); fn_00465900(c); return;
}

/* entry 00401249 */
void fn_00401249(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401249u, 0x00497695u); fn_00497695(c); return;
}

/* entry 00401258 */
void fn_00401258(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401258u, 0x004a5cbeu); fn_004a5cbe(c); return;
}

/* entry 00401262 */
void fn_00401262(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401262u, 0x00429370u); fn_00429370(c); return;
}

/* entry 00401267 */
void fn_00401267(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401267u, 0x0048d1d2u); fn_0048d1d2(c); return;
}

/* entry 0040126c */
void fn_0040126c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040126cu, 0x004c7a08u); fn_004c7a08(c); return;
}

/* entry 0040127b */
void fn_0040127b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040127bu, 0x0049598cu); fn_0049598c(c); return;
}

/* entry 00401280 */
void fn_00401280(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401280u, 0x004d16a5u); fn_004d16a5(c); return;
}

/* entry 0040128a */
void fn_0040128a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040128au, 0x00464c50u); fn_00464c50(c); return;
}

/* entry 0040128f */
void fn_0040128f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040128fu, 0x004e5fc1u); fn_004e5fc1(c); return;
}

/* entry 0040129e */
void fn_0040129e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040129eu, 0x00466610u); fn_00466610(c); return;
}

/* entry 004012a3 */
void fn_004012a3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004012a3u, 0x0048d126u); fn_0048d126(c); return;
}

/* entry 004012b7 */
void fn_004012b7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004012b7u, 0x004a6001u); fn_004a6001(c); return;
}

/* entry 004012bc */
void fn_004012bc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004012bcu, 0x0048d49au); fn_0048d49a(c); return;
}

/* entry 004012c1 */
void fn_004012c1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004012c1u, 0x004ee1a9u); fn_004ee1a9(c); return;
}

/* entry 004012c6 */
void fn_004012c6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004012c6u, 0x004cc9a1u); fn_004cc9a1(c); return;
}

/* entry 004012cb */
void fn_004012cb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004012cbu, 0x004167c0u); fn_004167c0(c); return;
}

/* entry 004012d5 */
void fn_004012d5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004012d5u, 0x004eca06u); fn_004eca06(c); return;
}

/* entry 004012df */
void fn_004012df(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004012dfu, 0x004ec40au); fn_004ec40a(c); return;
}

/* entry 004012e4 */
void fn_004012e4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004012e4u, 0x0048ca51u); fn_0048ca51(c); return;
}

/* entry 004012f8 */
void fn_004012f8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004012f8u, 0x00489fc7u); fn_00489fc7(c); return;
}

/* entry 004012fd */
void fn_004012fd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004012fdu, 0x0041bf50u); fn_0041bf50(c); return;
}

/* entry 0040130c */
void fn_0040130c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040130cu, 0x00416b40u); fn_00416b40(c); return;
}

/* entry 00401325 */
void fn_00401325(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401325u, 0x004ee5b4u); fn_004ee5b4(c); return;
}

/* entry 0040132f */
void fn_0040132f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040132fu, 0x004688e0u); fn_004688e0(c); return;
}

/* entry 00401343 */
void fn_00401343(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401343u, 0x004ce07eu); fn_004ce07e(c); return;
}

/* entry 00401348 */
void fn_00401348(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401348u, 0x004907a6u); fn_004907a6(c); return;
}

/* entry 0040135c */
void fn_0040135c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040135cu, 0x004649d0u); fn_004649d0(c); return;
}

/* entry 0040136b */
void fn_0040136b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040136bu, 0x00428bd0u); fn_00428bd0(c); return;
}

/* entry 00401370 */
void fn_00401370(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401370u, 0x00496ab0u); fn_00496ab0(c); return;
}

/* entry 00401375 */
void fn_00401375(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401375u, 0x0043a630u); fn_0043a630(c); return;
}

/* entry 0040137a */
void fn_0040137a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040137au, 0x004df1c2u); fn_004df1c2(c); return;
}

/* entry 0040137f */
void fn_0040137f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040137fu, 0x004c72dau); fn_004c72da(c); return;
}

/* entry 00401384 */
void fn_00401384(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401384u, 0x004e24c0u); fn_004e24c0(c); return;
}

/* entry 00401389 */
void fn_00401389(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401389u, 0x00456d60u); fn_00456d60(c); return;
}

/* entry 00401393 */
void fn_00401393(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401393u, 0x0042a300u); fn_0042a300(c); return;
}

/* entry 00401398 */
void fn_00401398(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401398u, 0x004ee2e6u); fn_004ee2e6(c); return;
}

/* entry 0040139d */
void fn_0040139d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040139du, 0x004c3ed5u); fn_004c3ed5(c); return;
}

/* entry 004013a2 */
void fn_004013a2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013a2u, 0x00476860u); fn_00476860(c); return;
}

/* entry 004013a7 */
void fn_004013a7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013a7u, 0x00465740u); fn_00465740(c); return;
}

/* entry 004013ac */
void fn_004013ac(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013acu, 0x004bf5a7u); fn_004bf5a7(c); return;
}

/* entry 004013b1 */
void fn_004013b1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00489f8b;
L_00489f8b:;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004013b6 */
void fn_004013b6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013b6u, 0x00445150u); fn_00445150(c); return;
}

/* entry 004013bb */
void fn_004013bb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013bbu, 0x0045af50u); fn_0045af50(c); return;
}

/* entry 004013c0 */
void fn_004013c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013c0u, 0x0048f936u); fn_0048f936(c); return;
}

/* entry 004013c5 */
void fn_004013c5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013c5u, 0x00443d60u); fn_00443d60(c); return;
}

/* entry 004013ca */
void fn_004013ca(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013cau, 0x004d1277u); fn_004d1277(c); return;
}

/* entry 004013cf */
void fn_004013cf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013cfu, 0x004a33f1u); fn_004a33f1(c); return;
}

/* entry 004013d4 */
void fn_004013d4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013d4u, 0x004b519bu); fn_004b519b(c); return;
}

/* entry 004013d9 */
void fn_004013d9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013d9u, 0x00465850u); fn_00465850(c); return;
}

/* entry 004013e3 */
void fn_004013e3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013e3u, 0x004d1869u); fn_004d1869(c); return;
}

/* entry 004013e8 */
void fn_004013e8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013e8u, 0x00443780u); fn_00443780(c); return;
}

/* entry 004013fc */
void fn_004013fc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004013fcu, 0x00495340u); fn_00495340(c); return;
}

/* entry 00401401 */
void fn_00401401(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401401u, 0x0044efe0u); fn_0044efe0(c); return;
}

/* entry 00401415 */
void fn_00401415(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401415u, 0x00414a20u); fn_00414a20(c); return;
}

/* entry 0040141a */
void fn_0040141a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040141au, 0x004b4f0du); fn_004b4f0d(c); return;
}

/* entry 00401429 */
void fn_00401429(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401429u, 0x0044b050u); fn_0044b050(c); return;
}

/* entry 0040142e */
void fn_0040142e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040142eu, 0x004dbbd6u); fn_004dbbd6(c); return;
}

/* entry 00401442 */
void fn_00401442(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401442u, 0x004933fdu); fn_004933fd(c); return;
}

/* entry 00401447 */
void fn_00401447(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401447u, 0x00435120u); fn_00435120(c); return;
}

/* entry 00401451 */
void fn_00401451(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401451u, 0x0042ff80u); fn_0042ff80(c); return;
}

/* entry 00401456 */
void fn_00401456(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401456u, 0x00416c00u); fn_00416c00(c); return;
}

/* entry 0040145b */
void fn_0040145b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040145bu, 0x004ce5afu); fn_004ce5af(c); return;
}

/* entry 00401465 */
void fn_00401465(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401465u, 0x004a308bu); fn_004a308b(c); return;
}

/* entry 0040146a */
void fn_0040146a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040146au, 0x004b6924u); fn_004b6924(c); return;
}

/* entry 0040146f */
void fn_0040146f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040146fu, 0x004cffafu); fn_004cffaf(c); return;
}

/* entry 00401479 */
void fn_00401479(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401479u, 0x0046e460u); fn_0046e460(c); return;
}

/* entry 00401483 */
void fn_00401483(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401483u, 0x004a9e0cu); fn_004a9e0c(c); return;
}

/* entry 00401488 */
void fn_00401488(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401488u, 0x004a9e40u); fn_004a9e40(c); return;
}

/* entry 0040148d */
void fn_0040148d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040148du, 0x004b2089u); fn_004b2089(c); return;
}

/* entry 00401492 */
void fn_00401492(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401492u, 0x004a4170u); fn_004a4170(c); return;
}

/* entry 00401497 */
void fn_00401497(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401497u, 0x004e0d2au); fn_004e0d2a(c); return;
}

/* entry 004014a6 */
void fn_004014a6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004014a6u, 0x004eaf78u); fn_004eaf78(c); return;
}

/* entry 004014bf */
void fn_004014bf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004014bfu, 0x0048876fu); fn_0048876f(c); return;
}

/* entry 004014c9 */
void fn_004014c9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004014c9u, 0x004ec329u); fn_004ec329(c); return;
}

/* entry 004014d3 */
void fn_004014d3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004014d3u, 0x0046f920u); fn_0046f920(c); return;
}

/* entry 004014d8 */
void fn_004014d8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004014d8u, 0x0047c2a0u); fn_0047c2a0(c); return;
}

/* entry 004014e2 */
void fn_004014e2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004014e2u, 0x00422b40u); fn_00422b40(c); return;
}

/* entry 004014e7 */
void fn_004014e7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004014e7u, 0x004b6157u); fn_004b6157(c); return;
}

/* entry 004014ec */
void fn_004014ec(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004014ecu, 0x0045a780u); fn_0045a780(c); return;
}

/* entry 004014f6 */
void fn_004014f6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004014f6u, 0x004721d0u); fn_004721d0(c); return;
}

/* entry 004014fb */
void fn_004014fb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004014fbu, 0x00429830u); fn_00429830(c); return;
}

/* entry 00401500 */
void fn_00401500(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401500u, 0x0049b332u); fn_0049b332(c); return;
}

/* entry 0040150f */
void fn_0040150f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040150fu, 0x00499974u); fn_00499974(c); return;
}

/* entry 00401514 */
void fn_00401514(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401514u, 0x004a3bf5u); fn_004a3bf5(c); return;
}

/* entry 0040151e */
void fn_0040151e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040151eu, 0x0049b905u); fn_0049b905(c); return;
}

/* entry 00401528 */
void fn_00401528(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401528u, 0x00489fc1u); fn_00489fc1(c); return;
}

/* entry 0040152d */
void fn_0040152d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040152du, 0x004bba30u); fn_004bba30(c); return;
}

/* entry 00401532 */
void fn_00401532(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401532u, 0x0049f697u); fn_0049f697(c); return;
}

/* entry 00401537 */
void fn_00401537(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401537u, 0x00416ab0u); fn_00416ab0(c); return;
}

/* entry 0040153c */
void fn_0040153c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040153cu, 0x004b4cbbu); fn_004b4cbb(c); return;
}

/* entry 0040154b */
void fn_0040154b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040154bu, 0x00495d1du); fn_00495d1d(c); return;
}

/* entry 00401555 */
void fn_00401555(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401555u, 0x004bb8c0u); fn_004bb8c0(c); return;
}

/* entry 0040155a */
void fn_0040155a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040155au, 0x0041dda0u); fn_0041dda0(c); return;
}

/* entry 0040155f */
void fn_0040155f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040155fu, 0x004e5dfeu); fn_004e5dfe(c); return;
}

/* entry 00401564 */
void fn_00401564(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401564u, 0x004f9d17u); fn_004f9d17(c); return;
}

/* entry 00401569 */
void fn_00401569(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401569u, 0x004dcde6u); fn_004dcde6(c); return;
}

/* entry 0040159b */
void fn_0040159b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040159bu, 0x0049019eu); fn_0049019e(c); return;
}

/* entry 004015a5 */
void fn_004015a5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004015a5u, 0x004c74b0u); fn_004c74b0(c); return;
}

/* entry 004015aa */
void fn_004015aa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004015aau, 0x0049934eu); fn_0049934e(c); return;
}

/* entry 004015af */
void fn_004015af(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004015afu, 0x00491400u); fn_00491400(c); return;
}

/* entry 004015b4 */
void fn_004015b4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004015b4u, 0x004c7ae3u); fn_004c7ae3(c); return;
}

/* entry 004015c8 */
void fn_004015c8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004015c8u, 0x0047a660u); fn_0047a660(c); return;
}

/* entry 004015cd */
void fn_004015cd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004015cdu, 0x004a2f31u); fn_004a2f31(c); return;
}

/* entry 004015dc */
void fn_004015dc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004015dcu, 0x004ce94fu); fn_004ce94f(c); return;
}

/* entry 004015e6 */
void fn_004015e6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004015e6u, 0x0048c859u); fn_0048c859(c); return;
}

/* entry 004015eb */
void fn_004015eb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004015ebu, 0x0047c030u); fn_0047c030(c); return;
}

/* entry 004015fa */
void fn_004015fa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004015fau, 0x0046e230u); fn_0046e230(c); return;
}

/* entry 004015ff */
void fn_004015ff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004015ffu, 0x00444c40u); fn_00444c40(c); return;
}

/* entry 00401609 */
void fn_00401609(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401609u, 0x004116c0u); fn_004116c0(c); return;
}

/* entry 0040160e */
void fn_0040160e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040160eu, 0x004958c3u); fn_004958c3(c); return;
}

/* entry 00401627 */
void fn_00401627(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401627u, 0x00494d53u); fn_00494d53(c); return;
}

/* entry 0040162c */
void fn_0040162c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040162cu, 0x004447a0u); fn_004447a0(c); return;
}

/* entry 00401654 */
void fn_00401654(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401654u, 0x0045bde0u); fn_0045bde0(c); return;
}

/* entry 0040165e */
void fn_0040165e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040165eu, 0x004e59dbu); fn_004e59db(c); return;
}

/* entry 00401663 */
void fn_00401663(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401663u, 0x004a6096u); fn_004a6096(c); return;
}

/* entry 00401677 */
void fn_00401677(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401677u, 0x00490e29u); fn_00490e29(c); return;
}

/* entry 00401681 */
void fn_00401681(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401681u, 0x004cf59au); fn_004cf59a(c); return;
}

/* entry 00401686 */
void fn_00401686(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401686u, 0x00490dabu); fn_00490dab(c); return;
}

/* entry 0040168b */
void fn_0040168b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040168bu, 0x004df86bu); fn_004df86b(c); return;
}

/* entry 004016a9 */
void fn_004016a9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004016a9u, 0x0044b1b0u); fn_0044b1b0(c); return;
}

/* entry 004016ae */
void fn_004016ae(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004016aeu, 0x004da02au); fn_004da02a(c); return;
}

/* entry 004016b8 */
void fn_004016b8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004016b8u, 0x00495c3bu); fn_00495c3b(c); return;
}

/* entry 004016cc */
void fn_004016cc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004016ccu, 0x004d14e4u); fn_004d14e4(c); return;
}

/* entry 004016db */
void fn_004016db(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004016dbu, 0x0045f050u); fn_0045f050(c); return;
}

/* entry 004016e0 */
void fn_004016e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004016e0u, 0x0044b3a0u); fn_0044b3a0(c); return;
}

/* entry 004016f4 */
void fn_004016f4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004016f4u, 0x004a3a89u); fn_004a3a89(c); return;
}

/* entry 004016f9 */
void fn_004016f9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004016f9u, 0x0049b1f0u); fn_0049b1f0(c); return;
}

/* entry 004016fe */
void fn_004016fe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004016feu, 0x00436460u); fn_00436460(c); return;
}

/* entry 00401712 */
void fn_00401712(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401712u, 0x004d7e4bu); fn_004d7e4b(c); return;
}

/* entry 00401717 */
void fn_00401717(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401717u, 0x0048d01eu); fn_0048d01e(c); return;
}

/* entry 0040171c */
void fn_0040171c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040171cu, 0x004e0b3fu); fn_004e0b3f(c); return;
}

/* entry 00401721 */
void fn_00401721(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401721u, 0x0048d1a3u); fn_0048d1a3(c); return;
}

/* entry 00401735 */
void fn_00401735(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401735u, 0x00497887u); fn_00497887(c); return;
}

/* entry 0040173f */
void fn_0040173f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040173fu, 0x00476a60u); fn_00476a60(c); return;
}

/* entry 00401749 */
void fn_00401749(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401749u, 0x00472eb0u); fn_00472eb0(c); return;
}

/* entry 0040174e */
void fn_0040174e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040174eu, 0x004fb720u); fn_004fb720(c); return;
}

/* entry 00401767 */
void fn_00401767(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401767u, 0x004c949au); fn_004c949a(c); return;
}

/* entry 00401771 */
void fn_00401771(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401771u, 0x004dc13bu); fn_004dc13b(c); return;
}

/* entry 00401776 */
void fn_00401776(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401776u, 0x0044a310u); fn_0044a310(c); return;
}

/* entry 00401780 */
void fn_00401780(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401780u, 0x004b5af5u); fn_004b5af5(c); return;
}

/* entry 00401785 */
void fn_00401785(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401785u, 0x004b55e5u); fn_004b55e5(c); return;
}

/* entry 00401794 */
void fn_00401794(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401794u, 0x004e74fau); fn_004e74fa(c); return;
}

/* entry 00401799 */
void fn_00401799(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401799u, 0x00499608u); fn_00499608(c); return;
}

/* entry 004017a3 */
void fn_004017a3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004017a3u, 0x0046de40u); fn_0046de40(c); return;
}

/* entry 004017ad */
void fn_004017ad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004017adu, 0x0048ed59u); fn_0048ed59(c); return;
}

/* entry 004017b2 */
void fn_004017b2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004017b2u, 0x0049c472u); fn_0049c472(c); return;
}

/* entry 004017b7 */
void fn_004017b7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004017b7u, 0x00468560u); fn_00468560(c); return;
}

/* entry 004017bc */
void fn_004017bc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004017bcu, 0x004a6f79u); fn_004a6f79(c); return;
}

/* entry 004017c6 */
void fn_004017c6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004017c6u, 0x004ce82bu); fn_004ce82b(c); return;
}

/* entry 004017cb */
void fn_004017cb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004017cbu, 0x004e5a09u); fn_004e5a09(c); return;
}

/* entry 004017d0 */
void fn_004017d0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004017d0u, 0x004c0efbu); fn_004c0efb(c); return;
}

/* entry 004017d5 */
void fn_004017d5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004017d5u, 0x00454e90u); fn_00454e90(c); return;
}

/* entry 004017df */
void fn_004017df(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004017dfu, 0x00478ae0u); fn_00478ae0(c); return;
}

/* entry 004017ee */
void fn_004017ee(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004017eeu, 0x00458f30u); fn_00458f30(c); return;
}

/* entry 004017fd */
void fn_004017fd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004017fdu, 0x0044f5b0u); fn_0044f5b0(c); return;
}

/* entry 00401807 */
void fn_00401807(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401807u, 0x00494f59u); fn_00494f59(c); return;
}

/* entry 0040180c */
void fn_0040180c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040180cu, 0x00494592u); fn_00494592(c); return;
}

/* entry 00401820 */
void fn_00401820(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401820u, 0x004d024du); fn_004d024d(c); return;
}

/* entry 00401825 */
void fn_00401825(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401825u, 0x004d9093u); fn_004d9093(c); return;
}

/* entry 00401839 */
void fn_00401839(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401839u, 0x004a2aacu); fn_004a2aac(c); return;
}

/* entry 00401843 */
void fn_00401843(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401843u, 0x004d7ac2u); fn_004d7ac2(c); return;
}

/* entry 00401848 */
void fn_00401848(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401848u, 0x0049c330u); fn_0049c330(c); return;
}

/* entry 00401861 */
void fn_00401861(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401861u, 0x004d37a5u); fn_004d37a5(c); return;
}

/* entry 00401866 */
void fn_00401866(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401866u, 0x00422cd0u); fn_00422cd0(c); return;
}

/* entry 00401870 */
void fn_00401870(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401870u, 0x00479e00u); fn_00479e00(c); return;
}

/* entry 0040189d */
void fn_0040189d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040189du, 0x00431940u); fn_00431940(c); return;
}

/* entry 004018a7 */
void fn_004018a7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004018a7u, 0x004f23fdu); fn_004f23fd(c); return;
}

/* entry 004018ac */
void fn_004018ac(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004018acu, 0x004c774au); fn_004c774a(c); return;
}

/* entry 004018c0 */
void fn_004018c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004018c0u, 0x004e8cc4u); fn_004e8cc4(c); return;
}

/* entry 004018d4 */
void fn_004018d4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004018d4u, 0x00489042u); fn_00489042(c); return;
}

/* entry 004018d9 */
void fn_004018d9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004018d9u, 0x004398f0u); fn_004398f0(c); return;
}

/* entry 004018de */
void fn_004018de(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004018deu, 0x0043cd40u); fn_0043cd40(c); return;
}

/* entry 004018e3 */
void fn_004018e3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004018e3u, 0x004e8c7bu); fn_004e8c7b(c); return;
}

/* entry 004018f2 */
void fn_004018f2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004018f2u, 0x0048c805u); fn_0048c805(c); return;
}

/* entry 004018fc */
void fn_004018fc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004018fcu, 0x00495040u); fn_00495040(c); return;
}

/* entry 00401906 */
void fn_00401906(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401906u, 0x004a2fdeu); fn_004a2fde(c); return;
}

/* entry 0040190b */
void fn_0040190b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040190bu, 0x004b4d27u); fn_004b4d27(c); return;
}

/* entry 00401910 */
void fn_00401910(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401910u, 0x004444e0u); fn_004444e0(c); return;
}

/* entry 00401915 */
void fn_00401915(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401915u, 0x004c6743u); fn_004c6743(c); return;
}

/* entry 00401924 */
void fn_00401924(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401924u, 0x0048d6fau); fn_0048d6fa(c); return;
}

/* entry 00401938 */
void fn_00401938(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401938u, 0x004ce50bu); fn_004ce50b(c); return;
}

/* entry 0040193d */
void fn_0040193d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040193du, 0x0044a640u); fn_0044a640(c); return;
}

/* entry 00401942 */
void fn_00401942(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401942u, 0x0045f340u); fn_0045f340(c); return;
}

/* entry 00401947 */
void fn_00401947(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401947u, 0x00489863u); fn_00489863(c); return;
}

/* entry 0040194c */
void fn_0040194c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040194cu, 0x004e6161u); fn_004e6161(c); return;
}

/* entry 00401956 */
void fn_00401956(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401956u, 0x00495271u); fn_00495271(c); return;
}

/* entry 00401960 */
void fn_00401960(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401960u, 0x004b6667u); fn_004b6667(c); return;
}

/* entry 0040196a */
void fn_0040196a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040196au, 0x0048ccfau); fn_0048ccfa(c); return;
}

/* entry 0040196f */
void fn_0040196f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040196fu, 0x004791a0u); fn_004791a0(c); return;
}

/* entry 00401974 */
void fn_00401974(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401974u, 0x004f74b2u); fn_004f74b2(c); return;
}

/* entry 0040197e */
void fn_0040197e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040197eu, 0x004dcfa7u); fn_004dcfa7(c); return;
}

/* entry 00401983 */
void fn_00401983(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401983u, 0x004f1e70u); fn_004f1e70(c); return;
}

/* entry 0040198d */
void fn_0040198d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040198du, 0x004c5a17u); fn_004c5a17(c); return;
}

/* entry 0040199c */
void fn_0040199c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040199cu, 0x004d060du); fn_004d060d(c); return;
}

/* entry 004019a1 */
void fn_004019a1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004019a1u, 0x004e10f8u); fn_004e10f8(c); return;
}

/* entry 004019ab */
void fn_004019ab(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004019abu, 0x004aef99u); fn_004aef99(c); return;
}

/* entry 004019b0 */
void fn_004019b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004019b0u, 0x004437b0u); fn_004437b0(c); return;
}

/* entry 004019c4 */
void fn_004019c4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004019c4u, 0x0046c4d0u); fn_0046c4d0(c); return;
}

/* entry 004019ce */
void fn_004019ce(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004019ceu, 0x004fa284u); fn_004fa284(c); return;
}

/* entry 004019d3 */
void fn_004019d3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004019d3u, 0x004a5fb5u); fn_004a5fb5(c); return;
}

/* entry 004019e2 */
void fn_004019e2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004019e2u, 0x004cef09u); fn_004cef09(c); return;
}

/* entry 004019ec */
void fn_004019ec(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004019ecu, 0x004cfe27u); fn_004cfe27(c); return;
}

/* entry 004019f6 */
void fn_004019f6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004019f6u, 0x00413f80u); fn_00413f80(c); return;
}

/* entry 00401a00 */
void fn_00401a00(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a00u, 0x004302d0u); fn_004302d0(c); return;
}

/* entry 00401a0a */
void fn_00401a0a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a0au, 0x004f686fu); fn_004f686f(c); return;
}

/* entry 00401a0f */
void fn_00401a0f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a0fu, 0x004eb2d3u); fn_004eb2d3(c); return;
}

/* entry 00401a1e */
void fn_00401a1e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a1eu, 0x004fb440u); fn_004fb440(c); return;
}

/* entry 00401a23 */
void fn_00401a23(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a23u, 0x0049f88du); fn_0049f88d(c); return;
}

/* entry 00401a2d */
void fn_00401a2d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a2du, 0x0041be80u); fn_0041be80(c); return;
}

/* entry 00401a32 */
void fn_00401a32(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a32u, 0x00461d60u); fn_00461d60(c); return;
}

/* entry 00401a3c */
void fn_00401a3c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a3cu, 0x004d4e88u); fn_004d4e88(c); return;
}

/* entry 00401a41 */
void fn_00401a41(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a41u, 0x00488fe0u); fn_00488fe0(c); return;
}

/* entry 00401a46 */
void fn_00401a46(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a46u, 0x004b4ef2u); fn_004b4ef2(c); return;
}

/* entry 00401a69 */
void fn_00401a69(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a69u, 0x0048b000u); fn_0048b000(c); return;
}

/* entry 00401a6e */
void fn_00401a6e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a6eu, 0x004bd3d4u); fn_004bd3d4(c); return;
}

/* entry 00401a7d */
void fn_00401a7d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a7du, 0x004a7397u); fn_004a7397(c); return;
}

/* entry 00401a82 */
void fn_00401a82(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a82u, 0x004c886fu); fn_004c886f(c); return;
}

/* entry 00401a8c */
void fn_00401a8c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a8cu, 0x004991eau); fn_004991ea(c); return;
}

/* entry 00401a91 */
void fn_00401a91(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a91u, 0x0049ab8au); fn_0049ab8a(c); return;
}

/* entry 00401a9b */
void fn_00401a9b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401a9bu, 0x004bbb2eu); fn_004bbb2e(c); return;
}

/* entry 00401aa0 */
void fn_00401aa0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401aa0u, 0x00457ed0u); fn_00457ed0(c); return;
}

/* entry 00401aa5 */
void fn_00401aa5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401aa5u, 0x00443950u); fn_00443950(c); return;
}

/* entry 00401aaa */
void fn_00401aaa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401aaau, 0x004b655cu); fn_004b655c(c); return;
}

/* entry 00401ab9 */
void fn_00401ab9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ab9u, 0x0040c4eau); fn_0040c4ea(c); return;
}

/* entry 00401abe */
void fn_00401abe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401abeu, 0x004a4e96u); fn_004a4e96(c); return;
}

/* entry 00401ac8 */
void fn_00401ac8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ac8u, 0x004b48adu); fn_004b48ad(c); return;
}

/* entry 00401acd */
void fn_00401acd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401acdu, 0x0046ee60u); fn_0046ee60(c); return;
}

/* entry 00401adc */
void fn_00401adc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401adcu, 0x00443c80u); fn_00443c80(c); return;
}

/* entry 00401ae1 */
void fn_00401ae1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_004d4c80;
L_004d4c80:;
  rr_trace_call(0x004d4c80u, 0x004d4333u); fn_004d4333(c); return;
}

/* entry 00401aeb */
void fn_00401aeb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401aebu, 0x0044f7a0u); fn_0044f7a0(c); return;
}

/* entry 00401af0 */
void fn_00401af0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401af0u, 0x0044de90u); fn_0044de90(c); return;
}

/* entry 00401afa */
void fn_00401afa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401afau, 0x004bde5cu); fn_004bde5c(c); return;
}

/* entry 00401aff */
void fn_00401aff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401affu, 0x004b6c0fu); fn_004b6c0f(c); return;
}

/* entry 00401b0e */
void fn_00401b0e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b0eu, 0x00478b70u); fn_00478b70(c); return;
}

/* entry 00401b1d */
void fn_00401b1d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b1du, 0x0044aa60u); fn_0044aa60(c); return;
}

/* entry 00401b22 */
void fn_00401b22(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b22u, 0x00489953u); fn_00489953(c); return;
}

/* entry 00401b36 */
void fn_00401b36(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b36u, 0x00493ebbu); fn_00493ebb(c); return;
}

/* entry 00401b40 */
void fn_00401b40(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b40u, 0x004b5f41u); fn_004b5f41(c); return;
}

/* entry 00401b45 */
void fn_00401b45(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b45u, 0x004d8f7cu); fn_004d8f7c(c); return;
}

/* entry 00401b4a */
void fn_00401b4a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b4au, 0x004e0dd4u); fn_004e0dd4(c); return;
}

/* entry 00401b5e */
void fn_00401b5e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b5eu, 0x004ceb61u); fn_004ceb61(c); return;
}

/* entry 00401b68 */
void fn_00401b68(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b68u, 0x00443830u); fn_00443830(c); return;
}

/* entry 00401b6d */
void fn_00401b6d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b6du, 0x004fb590u); fn_004fb590(c); return;
}

/* entry 00401b72 */
void fn_00401b72(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b72u, 0x004b729bu); fn_004b729b(c); return;
}

/* entry 00401b77 */
void fn_00401b77(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b77u, 0x004c811du); fn_004c811d(c); return;
}

/* entry 00401b8b */
void fn_00401b8b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b8bu, 0x004b1880u); fn_004b1880(c); return;
}

/* entry 00401b90 */
void fn_00401b90(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b90u, 0x004181e0u); fn_004181e0(c); return;
}

/* entry 00401b95 */
void fn_00401b95(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b95u, 0x004f6125u); fn_004f6125(c); return;
}

/* entry 00401b9f */
void fn_00401b9f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401b9fu, 0x004165a0u); fn_004165a0(c); return;
}

/* entry 00401ba4 */
void fn_00401ba4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ba4u, 0x004902e3u); fn_004902e3(c); return;
}

/* entry 00401bae */
void fn_00401bae(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401baeu, 0x004d7eceu); fn_004d7ece(c); return;
}

/* entry 00401bb8 */
void fn_00401bb8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401bb8u, 0x004c145bu); fn_004c145b(c); return;
}

/* entry 00401bbd */
void fn_00401bbd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401bbdu, 0x00472960u); fn_00472960(c); return;
}

/* entry 00401bcc */
void fn_00401bcc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401bccu, 0x004ce132u); fn_004ce132(c); return;
}

/* entry 00401bef */
void fn_00401bef(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401befu, 0x0048c7bau); fn_0048c7ba(c); return;
}

/* entry 00401bf9 */
void fn_00401bf9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401bf9u, 0x004cf5f3u); fn_004cf5f3(c); return;
}

/* entry 00401bfe */
void fn_00401bfe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401bfeu, 0x004fb7e0u); fn_004fb7e0(c); return;
}

/* entry 00401c0d */
void fn_00401c0d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c0du, 0x004c6f15u); fn_004c6f15(c); return;
}

/* entry 00401c12 */
void fn_00401c12(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c12u, 0x004e1cf1u); fn_004e1cf1(c); return;
}

/* entry 00401c17 */
void fn_00401c17(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c17u, 0x004915e3u); fn_004915e3(c); return;
}

/* entry 00401c1c */
void fn_00401c1c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c1cu, 0x00440320u); fn_00440320(c); return;
}

/* entry 00401c26 */
void fn_00401c26(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c26u, 0x00444120u); fn_00444120(c); return;
}

/* entry 00401c2b */
void fn_00401c2b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c2bu, 0x0049a6bcu); fn_0049a6bc(c); return;
}

/* entry 00401c30 */
void fn_00401c30(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c30u, 0x0041c8b0u); fn_0041c8b0(c); return;
}

/* entry 00401c35 */
void fn_00401c35(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c35u, 0x004cdda7u); fn_004cdda7(c); return;
}

/* entry 00401c3a */
void fn_00401c3a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c3au, 0x004a9da4u); fn_004a9da4(c); return;
}

/* entry 00401c3f */
void fn_00401c3f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c3fu, 0x0045f770u); fn_0045f770(c); return;
}

/* entry 00401c4e */
void fn_00401c4e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c4eu, 0x00456b50u); fn_00456b50(c); return;
}

/* entry 00401c53 */
void fn_00401c53(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c53u, 0x004b4ddbu); fn_004b4ddb(c); return;
}

/* entry 00401c62 */
void fn_00401c62(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c62u, 0x00436880u); fn_00436880(c); return;
}

/* entry 00401c71 */
void fn_00401c71(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c71u, 0x004b2b4du); fn_004b2b4d(c); return;
}

/* entry 00401c76 */
void fn_00401c76(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00489f3e;
L_00489f3e:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6116888u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407008u)); uint32_t ret = 0x00489f49u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00489f43u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00401c7b */
void fn_00401c7b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c7bu, 0x00456f50u); fn_00456f50(c); return;
}

/* entry 00401c80 */
void fn_00401c80(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c80u, 0x0044b590u); fn_0044b590(c); return;
}

/* entry 00401c8a */
void fn_00401c8a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c8au, 0x004c3affu); fn_004c3aff(c); return;
}

/* entry 00401c94 */
void fn_00401c94(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c94u, 0x00441170u); fn_00441170(c); return;
}

/* entry 00401c99 */
void fn_00401c99(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401c99u, 0x004a2be2u); fn_004a2be2(c); return;
}

/* entry 00401ca3 */
void fn_00401ca3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ca3u, 0x00489a1cu); fn_00489a1c(c); return;
}

/* entry 00401ca8 */
void fn_00401ca8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ca8u, 0x004c7e95u); fn_004c7e95(c); return;
}

/* entry 00401cad */
void fn_00401cad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401cadu, 0x004ac1c7u); fn_004ac1c7(c); return;
}

/* entry 00401cb2 */
void fn_00401cb2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401cb2u, 0x004d1882u); fn_004d1882(c); return;
}

/* entry 00401cb7 */
void fn_00401cb7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401cb7u, 0x004b9f7cu); fn_004b9f7c(c); return;
}

/* entry 00401cd5 */
void fn_00401cd5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401cd5u, 0x004aea4bu); fn_004aea4b(c); return;
}

/* entry 00401cda */
void fn_00401cda(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401cdau, 0x00494f61u); fn_00494f61(c); return;
}

/* entry 00401cdf */
void fn_00401cdf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401cdfu, 0x004ec10fu); fn_004ec10f(c); return;
}

/* entry 00401ce4 */
void fn_00401ce4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ce4u, 0x0049faa9u); fn_0049faa9(c); return;
}

/* entry 00401cf8 */
void fn_00401cf8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401cf8u, 0x004c9997u); fn_004c9997(c); return;
}

/* entry 00401cfd */
void fn_00401cfd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401cfdu, 0x00443f40u); fn_00443f40(c); return;
}

/* entry 00401d0c */
void fn_00401d0c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d0cu, 0x004cca55u); fn_004cca55(c); return;
}

/* entry 00401d11 */
void fn_00401d11(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d11u, 0x0048d3e9u); fn_0048d3e9(c); return;
}

/* entry 00401d1b */
void fn_00401d1b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d1bu, 0x004c8030u); fn_004c8030(c); return;
}

/* entry 00401d2a */
void fn_00401d2a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d2au, 0x004a604du); fn_004a604d(c); return;
}

/* entry 00401d2f */
void fn_00401d2f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d2fu, 0x0042b260u); fn_0042b260(c); return;
}

/* entry 00401d34 */
void fn_00401d34(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d34u, 0x004a67dbu); fn_004a67db(c); return;
}

/* entry 00401d3e */
void fn_00401d3e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d3eu, 0x004b7c23u); fn_004b7c23(c); return;
}

/* entry 00401d43 */
void fn_00401d43(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d43u, 0x0042f8e0u); fn_0042f8e0(c); return;
}

/* entry 00401d48 */
void fn_00401d48(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d48u, 0x004a461fu); fn_004a461f(c); return;
}

/* entry 00401d4d */
void fn_00401d4d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d4du, 0x004e2bf2u); fn_004e2bf2(c); return;
}

/* entry 00401d52 */
void fn_00401d52(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d52u, 0x004d7e81u); fn_004d7e81(c); return;
}

/* entry 00401d57 */
void fn_00401d57(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d57u, 0x00449bb0u); fn_00449bb0(c); return;
}

/* entry 00401d61 */
void fn_00401d61(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d61u, 0x00472560u); fn_00472560(c); return;
}

/* entry 00401d66 */
void fn_00401d66(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d66u, 0x0041ace0u); fn_0041ace0(c); return;
}

/* entry 00401d70 */
void fn_00401d70(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00440570;
L_00440570:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)640u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)6049728u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)644u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)6049788u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)648u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)6049848u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)652u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)6049908u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)656u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)6049968u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)660u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)6050028u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)664u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)6050088u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)668u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)6050148u));
  c->gpr[0] = (uint32_t)((uint32_t)13u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00401d75 */
void fn_00401d75(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d75u, 0x0048ae80u); fn_0048ae80(c); return;
}

/* entry 00401d7a */
void fn_00401d7a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d7au, 0x004f918bu); fn_004f918b(c); return;
}

/* entry 00401d7f */
void fn_00401d7f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d7fu, 0x004b3aeau); fn_004b3aea(c); return;
}

/* entry 00401d84 */
void fn_00401d84(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d84u, 0x004d046fu); fn_004d046f(c); return;
}

/* entry 00401d8e */
void fn_00401d8e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d8eu, 0x004115e0u); fn_004115e0(c); return;
}

/* entry 00401d93 */
void fn_00401d93(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d93u, 0x00476c70u); fn_00476c70(c); return;
}

/* entry 00401d98 */
void fn_00401d98(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401d98u, 0x0044abd0u); fn_0044abd0(c); return;
}

/* entry 00401db1 */
void fn_00401db1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401db1u, 0x004f5d52u); fn_004f5d52(c); return;
}

/* entry 00401db6 */
void fn_00401db6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401db6u, 0x004db254u); fn_004db254(c); return;
}

/* entry 00401dc0 */
void fn_00401dc0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401dc0u, 0x004a4841u); fn_004a4841(c); return;
}

/* entry 00401dca */
void fn_00401dca(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401dcau, 0x004bd012u); fn_004bd012(c); return;
}

/* entry 00401dcf */
void fn_00401dcf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401dcfu, 0x004acec1u); fn_004acec1(c); return;
}

/* entry 00401df2 */
void fn_00401df2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401df2u, 0x00494df9u); fn_00494df9(c); return;
}

/* entry 00401df7 */
void fn_00401df7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401df7u, 0x004b4985u); fn_004b4985(c); return;
}

/* entry 00401dfc */
void fn_00401dfc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401dfcu, 0x0044e490u); fn_0044e490(c); return;
}

/* entry 00401e01 */
void fn_00401e01(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e01u, 0x0042aa60u); fn_0042aa60(c); return;
}

/* entry 00401e0b */
void fn_00401e0b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e0bu, 0x0049be10u); fn_0049be10(c); return;
}

/* entry 00401e15 */
void fn_00401e15(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e15u, 0x004dcf32u); fn_004dcf32(c); return;
}

/* entry 00401e1f */
void fn_00401e1f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e1fu, 0x004a0497u); fn_004a0497(c); return;
}

/* entry 00401e2e */
void fn_00401e2e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e2eu, 0x004a693bu); fn_004a693b(c); return;
}

/* entry 00401e38 */
void fn_00401e38(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e38u, 0x004ed599u); fn_004ed599(c); return;
}

/* entry 00401e47 */
void fn_00401e47(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e47u, 0x004930e4u); fn_004930e4(c); return;
}

/* entry 00401e56 */
void fn_00401e56(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e56u, 0x00474290u); fn_00474290(c); return;
}

/* entry 00401e5b */
void fn_00401e5b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e5bu, 0x0044ac50u); fn_0044ac50(c); return;
}

/* entry 00401e60 */
void fn_00401e60(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e60u, 0x004e39bbu); fn_004e39bb(c); return;
}

/* entry 00401e65 */
void fn_00401e65(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e65u, 0x004fbda5u); fn_004fbda5(c); return;
}

/* entry 00401e79 */
void fn_00401e79(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e79u, 0x004ccb67u); fn_004ccb67(c); return;
}

/* entry 00401e88 */
void fn_00401e88(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e88u, 0x004b4fd2u); fn_004b4fd2(c); return;
}

/* entry 00401e8d */
void fn_00401e8d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401e8du, 0x00437200u); fn_00437200(c); return;
}

/* entry 00401ea6 */
void fn_00401ea6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ea6u, 0x004c0dc5u); fn_004c0dc5(c); return;
}

/* entry 00401eab */
void fn_00401eab(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401eabu, 0x004b507du); fn_004b507d(c); return;
}

/* entry 00401eb0 */
void fn_00401eb0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401eb0u, 0x004ccc9bu); fn_004ccc9b(c); return;
}

/* entry 00401eb5 */
void fn_00401eb5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401eb5u, 0x004a9e9cu); fn_004a9e9c(c); return;
}

/* entry 00401ebf */
void fn_00401ebf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ebfu, 0x004ce0bau); fn_004ce0ba(c); return;
}

/* entry 00401ec4 */
void fn_00401ec4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ec4u, 0x004e2cb0u); fn_004e2cb0(c); return;
}

/* entry 00401ec9 */
void fn_00401ec9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ec9u, 0x004dbb74u); fn_004dbb74(c); return;
}

/* entry 00401ece */
void fn_00401ece(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401eceu, 0x0047ca90u); fn_0047ca90(c); return;
}

/* entry 00401ed8 */
void fn_00401ed8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ed8u, 0x00442010u); fn_00442010(c); return;
}

/* entry 00401ee2 */
void fn_00401ee2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ee2u, 0x00470c50u); fn_00470c50(c); return;
}

/* entry 00401ee7 */
void fn_00401ee7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ee7u, 0x00456350u); fn_00456350(c); return;
}

/* entry 00401eec */
void fn_00401eec(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401eecu, 0x004201d0u); fn_004201d0(c); return;
}

/* entry 00401f00 */
void fn_00401f00(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f00u, 0x004c7942u); fn_004c7942(c); return;
}

/* entry 00401f05 */
void fn_00401f05(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f05u, 0x0048a127u); fn_0048a127(c); return;
}

/* entry 00401f0a */
void fn_00401f0a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f0au, 0x004e3b71u); fn_004e3b71(c); return;
}

/* entry 00401f14 */
void fn_00401f14(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f14u, 0x004fb4a0u); fn_004fb4a0(c); return;
}

/* entry 00401f23 */
void fn_00401f23(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f23u, 0x00485ab0u); fn_00485ab0(c); return;
}

/* entry 00401f28 */
void fn_00401f28(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f28u, 0x00442800u); fn_00442800(c); return;
}

/* entry 00401f2d */
void fn_00401f2d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f2du, 0x0041bc10u); fn_0041bc10(c); return;
}

/* entry 00401f37 */
void fn_00401f37(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f37u, 0x0048c1a0u); fn_0048c1a0(c); return;
}

/* entry 00401f4b */
void fn_00401f4b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f4bu, 0x004b7b51u); fn_004b7b51(c); return;
}

/* entry 00401f69 */
void fn_00401f69(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f69u, 0x0046de10u); fn_0046de10(c); return;
}

/* entry 00401f73 */
void fn_00401f73(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f73u, 0x0049326bu); fn_0049326b(c); return;
}

/* entry 00401f7d */
void fn_00401f7d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f7du, 0x00412d80u); fn_00412d80(c); return;
}

/* entry 00401f82 */
void fn_00401f82(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f82u, 0x004fbb40u); fn_004fbb40(c); return;
}

/* entry 00401f87 */
void fn_00401f87(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f87u, 0x00473050u); fn_00473050(c); return;
}

/* entry 00401f8c */
void fn_00401f8c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f8cu, 0x004d00f1u); fn_004d00f1(c); return;
}

/* entry 00401f91 */
void fn_00401f91(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f91u, 0x00462c50u); fn_00462c50(c); return;
}

/* entry 00401f96 */
void fn_00401f96(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401f96u, 0x004b4d93u); fn_004b4d93(c); return;
}

/* entry 00401fa0 */
void fn_00401fa0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401fa0u, 0x00440e40u); fn_00440e40(c); return;
}

/* entry 00401fa5 */
void fn_00401fa5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401fa5u, 0x00428140u); fn_00428140(c); return;
}

/* entry 00401fb4 */
void fn_00401fb4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401fb4u, 0x004c1303u); fn_004c1303(c); return;
}

/* entry 00401fb9 */
void fn_00401fb9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401fb9u, 0x004a2539u); fn_004a2539(c); return;
}

/* entry 00401fbe */
void fn_00401fbe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401fbeu, 0x004b54a6u); fn_004b54a6(c); return;
}

/* entry 00401fc3 */
void fn_00401fc3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401fc3u, 0x0042abe0u); fn_0042abe0(c); return;
}

/* entry 00401fd2 */
void fn_00401fd2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401fd2u, 0x004977c3u); fn_004977c3(c); return;
}

/* entry 00401fd7 */
void fn_00401fd7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401fd7u, 0x004a52a0u); fn_004a52a0(c); return;
}

/* entry 00401fdc */
void fn_00401fdc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401fdcu, 0x00435e90u); fn_00435e90(c); return;
}

/* entry 00401fe1 */
void fn_00401fe1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401fe1u, 0x00497333u); fn_00497333(c); return;
}

/* entry 00401fe6 */
void fn_00401fe6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401fe6u, 0x004333b0u); fn_004333b0(c); return;
}

/* entry 00401ff0 */
void fn_00401ff0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ff0u, 0x004c883bu); fn_004c883b(c); return;
}

/* entry 00401ffa */
void fn_00401ffa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401ffau, 0x0048a2c0u); fn_0048a2c0(c); return;
}

/* entry 00401fff */
void fn_00401fff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00401fffu, 0x0041c9e0u); fn_0041c9e0(c); return;
}

/* entry 00402004 */
void fn_00402004(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402004u, 0x0046e2d0u); fn_0046e2d0(c); return;
}

/* entry 00402013 */
void fn_00402013(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402013u, 0x004a6333u); fn_004a6333(c); return;
}

/* entry 00402018 */
void fn_00402018(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402018u, 0x0048d2f1u); fn_0048d2f1(c); return;
}

/* entry 0040201d */
void fn_0040201d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040201du, 0x0048991bu); fn_0048991b(c); return;
}

/* entry 0040202c */
void fn_0040202c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040202cu, 0x004f6039u); fn_004f6039(c); return;
}

/* entry 00402036 */
void fn_00402036(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402036u, 0x004d9108u); fn_004d9108(c); return;
}

/* entry 0040203b */
void fn_0040203b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00489f32;
L_00489f32:;
  c->gpr[0] = (uint32_t)((uint32_t)16384u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00402068 */
void fn_00402068(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402068u, 0x004b4dffu); fn_004b4dff(c); return;
}

/* entry 0040206d */
void fn_0040206d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040206du, 0x00462d20u); fn_00462d20(c); return;
}

/* entry 00402072 */
void fn_00402072(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402072u, 0x004928f2u); fn_004928f2(c); return;
}

/* entry 00402086 */
void fn_00402086(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402086u, 0x004e3adeu); fn_004e3ade(c); return;
}

/* entry 0040208b */
void fn_0040208b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040208bu, 0x0041c8e0u); fn_0041c8e0(c); return;
}

/* entry 00402095 */
void fn_00402095(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402095u, 0x00442ef0u); fn_00442ef0(c); return;
}

/* entry 0040209a */
void fn_0040209a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040209au, 0x00464b60u); fn_00464b60(c); return;
}

/* entry 0040209f */
void fn_0040209f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040209fu, 0x004e7542u); fn_004e7542(c); return;
}

/* entry 004020ae */
void fn_004020ae(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004020aeu, 0x004ad0adu); fn_004ad0ad(c); return;
}

/* entry 004020b3 */
void fn_004020b3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004020b3u, 0x004f8acau); fn_004f8aca(c); return;
}

/* entry 004020b8 */
void fn_004020b8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004020b8u, 0x004e9b8eu); fn_004e9b8e(c); return;
}

/* entry 004020bd */
void fn_004020bd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004020bdu, 0x004b43bfu); fn_004b43bf(c); return;
}

/* entry 004020cc */
void fn_004020cc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004020ccu, 0x0048d358u); fn_0048d358(c); return;
}

/* entry 004020db */
void fn_004020db(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004020dbu, 0x004b4f28u); fn_004b4f28(c); return;
}

/* entry 004020ea */
void fn_004020ea(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004020eau, 0x00462c40u); fn_00462c40(c); return;
}

/* entry 00402103 */
void fn_00402103(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402103u, 0x004e8dbbu); fn_004e8dbb(c); return;
}

/* entry 0040210d */
void fn_0040210d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040210du, 0x004c09dbu); fn_004c09db(c); return;
}

/* entry 00402112 */
void fn_00402112(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402112u, 0x004a5d1du); fn_004a5d1d(c); return;
}

/* entry 0040211c */
void fn_0040211c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040211cu, 0x004c0d4au); fn_004c0d4a(c); return;
}

/* entry 00402121 */
void fn_00402121(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402121u, 0x004cccfcu); fn_004cccfc(c); return;
}

/* entry 0040212b */
void fn_0040212b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_004898dc;
L_004898dc:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)5767868u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004898ebu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004898e6u, 0x004052c2u); fn_004052c2(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00402135 */
void fn_00402135(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402135u, 0x004e403au); fn_004e403a(c); return;
}

/* entry 0040213a */
void fn_0040213a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040213au, 0x00469460u); fn_00469460(c); return;
}

/* entry 00402144 */
void fn_00402144(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402144u, 0x004c63a6u); fn_004c63a6(c); return;
}

/* entry 0040214e */
void fn_0040214e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040214eu, 0x0049b08du); fn_0049b08d(c); return;
}

/* entry 00402162 */
void fn_00402162(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402162u, 0x004899c3u); fn_004899c3(c); return;
}

/* entry 00402167 */
void fn_00402167(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402167u, 0x004e59eau); fn_004e59ea(c); return;
}

/* entry 00402171 */
void fn_00402171(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402171u, 0x004422f0u); fn_004422f0(c); return;
}

/* entry 00402180 */
void fn_00402180(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402180u, 0x00444cf0u); fn_00444cf0(c); return;
}

/* entry 0040218f */
void fn_0040218f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040218fu, 0x004b4e6bu); fn_004b4e6b(c); return;
}

/* entry 00402199 */
void fn_00402199(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402199u, 0x004b4ad1u); fn_004b4ad1(c); return;
}

/* entry 004021a3 */
void fn_004021a3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004021a3u, 0x00429d00u); fn_00429d00(c); return;
}

/* entry 004021ad */
void fn_004021ad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004021adu, 0x0040c4e4u); fn_0040c4e4(c); return;
}

/* entry 004021c1 */
void fn_004021c1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004021c1u, 0x00463d50u); fn_00463d50(c); return;
}

/* entry 004021d0 */
void fn_004021d0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004021d0u, 0x00435940u); fn_00435940(c); return;
}

/* entry 004021d5 */
void fn_004021d5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004021d5u, 0x00489006u); fn_00489006(c); return;
}

/* entry 004021da */
void fn_004021da(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004021dau, 0x004e1b58u); fn_004e1b58(c); return;
}

/* entry 004021df */
void fn_004021df(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004021dfu, 0x004a6500u); fn_004a6500(c); return;
}

/* entry 004021e4 */
void fn_004021e4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004021e4u, 0x0046f490u); fn_0046f490(c); return;
}

/* entry 004021ee */
void fn_004021ee(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004021eeu, 0x0049f4a7u); fn_0049f4a7(c); return;
}

/* entry 004021f3 */
void fn_004021f3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004021f3u, 0x00489a0bu); fn_00489a0b(c); return;
}

/* entry 004021fd */
void fn_004021fd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004021fdu, 0x00471e00u); fn_00471e00(c); return;
}

/* entry 00402202 */
void fn_00402202(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402202u, 0x0042de30u); fn_0042de30(c); return;
}

/* entry 00402211 */
void fn_00402211(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402211u, 0x004f6f3bu); fn_004f6f3b(c); return;
}

/* entry 00402216 */
void fn_00402216(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402216u, 0x004a667bu); fn_004a667b(c); return;
}

/* entry 00402220 */
void fn_00402220(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402220u, 0x004339b0u); fn_004339b0(c); return;
}

/* entry 00402225 */
void fn_00402225(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402225u, 0x00473980u); fn_00473980(c); return;
}

/* entry 0040222a */
void fn_0040222a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_004f9670;
L_004f9623:;
  goto L_004f98ea;
L_004f9670:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 5)) goto L_004f9623;
  rr_fst_st(c, 0, 1);
  rr_fld_m80(c, (uint32_t)((uint64_t)(uint32_t)5807280u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004f98ea:;
  rr_fst_st(c, 0, 1);
  rr_fldz(c);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040223e */
void fn_0040223e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040223eu, 0x004e47f2u); fn_004e47f2(c); return;
}

/* entry 00402243 */
void fn_00402243(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402243u, 0x0045f510u); fn_0045f510(c); return;
}

/* entry 00402248 */
void fn_00402248(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402248u, 0x004cdc2cu); fn_004cdc2c(c); return;
}

/* entry 0040224d */
void fn_0040224d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040224du, 0x004cfd68u); fn_004cfd68(c); return;
}

/* entry 00402252 */
void fn_00402252(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402252u, 0x00440f50u); fn_00440f50(c); return;
}

/* entry 0040226b */
void fn_0040226b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040226bu, 0x004b5907u); fn_004b5907(c); return;
}

/* entry 0040227f */
void fn_0040227f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040227fu, 0x004cf254u); fn_004cf254(c); return;
}

/* entry 00402284 */
void fn_00402284(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402284u, 0x0049c29eu); fn_0049c29e(c); return;
}

/* entry 0040228e */
void fn_0040228e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040228eu, 0x004d37abu); fn_004d37ab(c); return;
}

/* entry 004022a2 */
void fn_004022a2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004022a2u, 0x00451110u); fn_00451110(c); return;
}

/* entry 004022b6 */
void fn_004022b6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004022b6u, 0x00473ae0u); fn_00473ae0(c); return;
}

/* entry 004022c0 */
void fn_004022c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004022c0u, 0x0045c4b0u); fn_0045c4b0(c); return;
}

/* entry 004022cf */
void fn_004022cf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004022cfu, 0x004a2dd7u); fn_004a2dd7(c); return;
}

/* entry 004022d9 */
void fn_004022d9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004022d9u, 0x004e3a8au); fn_004e3a8a(c); return;
}

/* entry 004022de */
void fn_004022de(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004022deu, 0x004799d0u); fn_004799d0(c); return;
}

/* entry 004022e3 */
void fn_004022e3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004022e3u, 0x004c1257u); fn_004c1257(c); return;
}

/* entry 004022e8 */
void fn_004022e8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004022e8u, 0x004b6903u); fn_004b6903(c); return;
}

/* entry 004022ed */
void fn_004022ed(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004022edu, 0x004e0724u); fn_004e0724(c); return;
}

/* entry 004022f2 */
void fn_004022f2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004022f2u, 0x0049fc9fu); fn_0049fc9f(c); return;
}

/* entry 004022f7 */
void fn_004022f7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004022f7u, 0x004d84f3u); fn_004d84f3(c); return;
}

/* entry 004022fc */
void fn_004022fc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004022fcu, 0x004a9ed4u); fn_004a9ed4(c); return;
}

/* entry 00402301 */
void fn_00402301(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402301u, 0x004b4c97u); fn_004b4c97(c); return;
}

/* entry 00402306 */
void fn_00402306(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402306u, 0x004b5719u); fn_004b5719(c); return;
}

/* entry 00402315 */
void fn_00402315(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402315u, 0x004657c0u); fn_004657c0(c); return;
}

/* entry 0040231a */
void fn_0040231a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040231au, 0x0049e2afu); fn_0049e2af(c); return;
}

/* entry 0040231f */
void fn_0040231f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040231fu, 0x004b4db7u); fn_004b4db7(c); return;
}

/* entry 0040232e */
void fn_0040232e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040232eu, 0x0043ce50u); fn_0043ce50(c); return;
}

/* entry 00402338 */
void fn_00402338(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402338u, 0x004779d0u); fn_004779d0(c); return;
}

/* entry 0040233d */
void fn_0040233d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040233du, 0x00456ad0u); fn_00456ad0(c); return;
}

/* entry 00402342 */
void fn_00402342(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402342u, 0x0046b500u); fn_0046b500(c); return;
}

/* entry 00402347 */
void fn_00402347(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402347u, 0x004fb870u); fn_004fb870(c); return;
}

/* entry 00402351 */
void fn_00402351(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402351u, 0x00440040u); fn_00440040(c); return;
}

/* entry 0040236a */
void fn_0040236a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040236au, 0x00499556u); fn_00499556(c); return;
}

/* entry 00402374 */
void fn_00402374(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402374u, 0x00440610u); fn_00440610(c); return;
}

/* entry 00402379 */
void fn_00402379(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402379u, 0x004c67cau); fn_004c67ca(c); return;
}

/* entry 0040237e */
void fn_0040237e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040237eu, 0x004a37b1u); fn_004a37b1(c); return;
}

/* entry 00402392 */
void fn_00402392(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402392u, 0x004cf797u); fn_004cf797(c); return;
}

/* entry 00402397 */
void fn_00402397(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402397u, 0x0049bcabu); fn_0049bcab(c); return;
}

/* entry 004023a6 */
void fn_004023a6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004023a6u, 0x004b0c7du); fn_004b0c7d(c); return;
}

/* entry 004023b5 */
void fn_004023b5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004023b5u, 0x0041cfc0u); fn_0041cfc0(c); return;
}

/* entry 004023bf */
void fn_004023bf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004023bfu, 0x00415980u); fn_00415980(c); return;
}

/* entry 004023c9 */
void fn_004023c9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004023c9u, 0x004b4143u); fn_004b4143(c); return;
}

/* entry 004023ce */
void fn_004023ce(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004023ceu, 0x004e2d40u); fn_004e2d40(c); return;
}

/* entry 004023d8 */
void fn_004023d8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004023d8u, 0x004186b0u); fn_004186b0(c); return;
}

/* entry 004023dd */
void fn_004023dd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004023ddu, 0x004c8178u); fn_004c8178(c); return;
}

/* entry 004023e2 */
void fn_004023e2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004023e2u, 0x004335a0u); fn_004335a0(c); return;
}

/* entry 004023ec */
void fn_004023ec(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004023ecu, 0x004ce7dfu); fn_004ce7df(c); return;
}

/* entry 00402400 */
void fn_00402400(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402400u, 0x00456320u); fn_00456320(c); return;
}

/* entry 00402405 */
void fn_00402405(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402405u, 0x004bf890u); fn_004bf890(c); return;
}

/* entry 0040240f */
void fn_0040240f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040240fu, 0x004437c0u); fn_004437c0(c); return;
}

/* entry 0040241e */
void fn_0040241e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040241eu, 0x004cc8f9u); fn_004cc8f9(c); return;
}

/* entry 00402423 */
void fn_00402423(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00489f28;
L_00489f28:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040243c */
void fn_0040243c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040243cu, 0x004b166au); fn_004b166a(c); return;
}

/* entry 0040245a */
void fn_0040245a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040245au, 0x004cefdbu); fn_004cefdb(c); return;
}

/* entry 0040245f */
void fn_0040245f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040245fu, 0x004e5963u); fn_004e5963(c); return;
}

/* entry 0040246e */
void fn_0040246e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040246eu, 0x0047b3e0u); fn_0047b3e0(c); return;
}

/* entry 00402473 */
void fn_00402473(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402473u, 0x0048c799u); fn_0048c799(c); return;
}

/* entry 00402482 */
void fn_00402482(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402482u, 0x004b9962u); fn_004b9962(c); return;
}

/* entry 00402491 */
void fn_00402491(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402491u, 0x0048c499u); fn_0048c499(c); return;
}

/* entry 00402496 */
void fn_00402496(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402496u, 0x0041a610u); fn_0041a610(c); return;
}

/* entry 0040249b */
void fn_0040249b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040249bu, 0x0042acf0u); fn_0042acf0(c); return;
}

/* entry 004024aa */
void fn_004024aa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004024aau, 0x0044ae20u); fn_0044ae20(c); return;
}

/* entry 004024af */
void fn_004024af(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004024afu, 0x004d8a8cu); fn_004d8a8c(c); return;
}

/* entry 004024be */
void fn_004024be(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004024beu, 0x00476ad0u); fn_00476ad0(c); return;
}

/* entry 004024d2 */
void fn_004024d2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004024d2u, 0x00430cc0u); fn_00430cc0(c); return;
}

/* entry 004024d7 */
void fn_004024d7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004024d7u, 0x004cf9bau); fn_004cf9ba(c); return;
}

/* entry 004024dc */
void fn_004024dc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004024dcu, 0x00474490u); fn_00474490(c); return;
}

/* entry 004024e1 */
void fn_004024e1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004024e1u, 0x00472190u); fn_00472190(c); return;
}

/* entry 004024eb */
void fn_004024eb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004024ebu, 0x004f8beau); fn_004f8bea(c); return;
}

/* entry 004024f5 */
void fn_004024f5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004024f5u, 0x004dac68u); fn_004dac68(c); return;
}

/* entry 004024fa */
void fn_004024fa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004024fau, 0x0045a720u); fn_0045a720(c); return;
}

/* entry 004024ff */
void fn_004024ff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004024ffu, 0x004bc047u); fn_004bc047(c); return;
}

/* entry 00402504 */
void fn_00402504(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402504u, 0x0041e7e0u); fn_0041e7e0(c); return;
}

/* entry 0040251d */
void fn_0040251d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040251du, 0x004f6347u); fn_004f6347(c); return;
}

/* entry 00402527 */
void fn_00402527(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402527u, 0x00462130u); fn_00462130(c); return;
}

/* entry 00402536 */
void fn_00402536(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402536u, 0x004cc950u); fn_004cc950(c); return;
}

/* entry 00402545 */
void fn_00402545(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402545u, 0x0046d620u); fn_0046d620(c); return;
}

/* entry 00402559 */
void fn_00402559(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402559u, 0x004909cfu); fn_004909cf(c); return;
}

/* entry 0040256d */
void fn_0040256d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040256du, 0x004c65aeu); fn_004c65ae(c); return;
}

/* entry 00402572 */
void fn_00402572(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402572u, 0x004a20cbu); fn_004a20cb(c); return;
}

/* entry 00402577 */
void fn_00402577(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402577u, 0x00493376u); fn_00493376(c); return;
}

/* entry 0040257c */
void fn_0040257c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040257cu, 0x004eb16eu); fn_004eb16e(c); return;
}

/* entry 00402595 */
void fn_00402595(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402595u, 0x00465710u); fn_00465710(c); return;
}

/* entry 0040259a */
void fn_0040259a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040259au, 0x004b6a9bu); fn_004b6a9b(c); return;
}

/* entry 0040259f */
void fn_0040259f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040259fu, 0x004dbdd3u); fn_004dbdd3(c); return;
}

/* entry 004025bd */
void fn_004025bd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004025bdu, 0x00420760u); fn_00420760(c); return;
}

/* entry 004025c2 */
void fn_004025c2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004025c2u, 0x0041c8f0u); fn_0041c8f0(c); return;
}

/* entry 004025cc */
void fn_004025cc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004025ccu, 0x004b4d6fu); fn_004b4d6f(c); return;
}

/* entry 004025d1 */
void fn_004025d1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004025d1u, 0x004adaa8u); fn_004adaa8(c); return;
}

/* entry 004025d6 */
void fn_004025d6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004025d6u, 0x00474950u); fn_00474950(c); return;
}

/* entry 004025db */
void fn_004025db(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004025dbu, 0x004b1dd4u); fn_004b1dd4(c); return;
}

/* entry 004025e0 */
void fn_004025e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004025e0u, 0x004653e0u); fn_004653e0(c); return;
}

/* entry 004025ea */
void fn_004025ea(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004025eau, 0x004972ebu); fn_004972eb(c); return;
}

/* entry 004025fe */
void fn_004025fe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004025feu, 0x004998c2u); fn_004998c2(c); return;
}

/* entry 00402603 */
void fn_00402603(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402603u, 0x004975d1u); fn_004975d1(c); return;
}

/* entry 00402612 */
void fn_00402612(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402612u, 0x004949bdu); fn_004949bd(c); return;
}

/* entry 00402617 */
void fn_00402617(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402617u, 0x00436e60u); fn_00436e60(c); return;
}

/* entry 0040261c */
void fn_0040261c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040261cu, 0x004d7e66u); fn_004d7e66(c); return;
}

/* entry 00402621 */
void fn_00402621(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402621u, 0x004a1c0fu); fn_004a1c0f(c); return;
}

/* entry 00402630 */
void fn_00402630(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402630u, 0x004628f0u); fn_004628f0(c); return;
}

/* entry 0040263a */
void fn_0040263a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040263au, 0x004c8726u); fn_004c8726(c); return;
}

/* entry 0040263f */
void fn_0040263f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040263fu, 0x004e3c08u); fn_004e3c08(c); return;
}

/* entry 00402658 */
void fn_00402658(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402658u, 0x004c059eu); fn_004c059e(c); return;
}

/* entry 0040265d */
void fn_0040265d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040265du, 0x00482540u); fn_00482540(c); return;
}

/* entry 00402667 */
void fn_00402667(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402667u, 0x004562a0u); fn_004562a0(c); return;
}

/* entry 0040266c */
void fn_0040266c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040266cu, 0x004f67e0u); fn_004f67e0(c); return;
}

/* entry 00402676 */
void fn_00402676(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402676u, 0x00444be0u); fn_00444be0(c); return;
}

/* entry 0040267b */
void fn_0040267b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040267bu, 0x0043ae20u); fn_0043ae20(c); return;
}

/* entry 00402680 */
void fn_00402680(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402680u, 0x004e869cu); fn_004e869c(c); return;
}

/* entry 00402685 */
void fn_00402685(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402685u, 0x004a3ffbu); fn_004a3ffb(c); return;
}

/* entry 0040268a */
void fn_0040268a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040268au, 0x00464140u); fn_00464140(c); return;
}

/* entry 00402694 */
void fn_00402694(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402694u, 0x0048bfe7u); fn_0048bfe7(c); return;
}

/* entry 004026a8 */
void fn_004026a8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004026a8u, 0x004e4183u); fn_004e4183(c); return;
}

/* entry 004026b7 */
void fn_004026b7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004026b7u, 0x004d33eeu); fn_004d33ee(c); return;
}

/* entry 004026bc */
void fn_004026bc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004026bcu, 0x00479480u); fn_00479480(c); return;
}

/* entry 004026c1 */
void fn_004026c1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004026c1u, 0x004786d0u); fn_004786d0(c); return;
}

/* entry 004026cb */
void fn_004026cb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004026cbu, 0x004dc10eu); fn_004dc10e(c); return;
}

/* entry 004026d0 */
void fn_004026d0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004026d0u, 0x00497759u); fn_00497759(c); return;
}

/* entry 004026d5 */
void fn_004026d5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004026d5u, 0x004bfcceu); fn_004bfcce(c); return;
}

/* entry 004026da */
void fn_004026da(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004026dau, 0x004cf3aeu); fn_004cf3ae(c); return;
}

/* entry 004026e4 */
void fn_004026e4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004026e4u, 0x004791b0u); fn_004791b0(c); return;
}

/* entry 004026e9 */
void fn_004026e9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004026e9u, 0x00412bd0u); fn_00412bd0(c); return;
}

/* entry 004026ee */
void fn_004026ee(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004026eeu, 0x00499a26u); fn_00499a26(c); return;
}

/* entry 004026f8 */
void fn_004026f8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004026f8u, 0x004a71d1u); fn_004a71d1(c); return;
}

/* entry 00402711 */
void fn_00402711(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402711u, 0x0043f580u); fn_0043f580(c); return;
}

/* entry 00402716 */
void fn_00402716(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402716u, 0x004c55f3u); fn_004c55f3(c); return;
}

/* entry 0040271b */
void fn_0040271b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040271bu, 0x0049fe95u); fn_0049fe95(c); return;
}

/* entry 00402725 */
void fn_00402725(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402725u, 0x004abe69u); fn_004abe69(c); return;
}

/* entry 0040272a */
void fn_0040272a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040272au, 0x004a311cu); fn_004a311c(c); return;
}

/* entry 00402739 */
void fn_00402739(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402739u, 0x004435b0u); fn_004435b0(c); return;
}

/* entry 0040273e */
void fn_0040273e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040273eu, 0x004e6208u); fn_004e6208(c); return;
}

/* entry 00402748 */
void fn_00402748(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402748u, 0x004df155u); fn_004df155(c); return;
}

/* entry 0040274d */
void fn_0040274d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040274du, 0x004a9dd8u); fn_004a9dd8(c); return;
}

/* entry 00402752 */
void fn_00402752(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402752u, 0x004404b0u); fn_004404b0(c); return;
}

/* entry 0040276b */
void fn_0040276b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040276bu, 0x004df384u); fn_004df384(c); return;
}

/* entry 00402770 */
void fn_00402770(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402770u, 0x00444a80u); fn_00444a80(c); return;
}

/* entry 00402784 */
void fn_00402784(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402784u, 0x004a168fu); fn_004a168f(c); return;
}

/* entry 00402789 */
void fn_00402789(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402789u, 0x0046ef00u); fn_0046ef00(c); return;
}

/* entry 0040278e */
void fn_0040278e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040278eu, 0x00445560u); fn_00445560(c); return;
}

/* entry 00402798 */
void fn_00402798(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402798u, 0x004b7030u); fn_004b7030(c); return;
}

/* entry 004027ac */
void fn_004027ac(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004027acu, 0x00456820u); fn_00456820(c); return;
}

/* entry 004027b1 */
void fn_004027b1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004027b1u, 0x004e4373u); fn_004e4373(c); return;
}

/* entry 004027b6 */
void fn_004027b6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004027b6u, 0x0048c64du); fn_0048c64d(c); return;
}

/* entry 004027c5 */
void fn_004027c5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004027c5u, 0x004e3c0eu); fn_004e3c0e(c); return;
}

/* entry 004027d4 */
void fn_004027d4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004027d4u, 0x004758c0u); fn_004758c0(c); return;
}

/* entry 004027d9 */
void fn_004027d9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004027d9u, 0x0045eac0u); fn_0045eac0(c); return;
}

/* entry 004027e3 */
void fn_004027e3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004027e3u, 0x004a1d03u); fn_004a1d03(c); return;
}

/* entry 004027e8 */
void fn_004027e8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004027e8u, 0x00478590u); fn_00478590(c); return;
}

/* entry 004027ed */
void fn_004027ed(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004027edu, 0x00460e60u); fn_00460e60(c); return;
}

/* entry 004027f2 */
void fn_004027f2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004027f2u, 0x004c06feu); fn_004c06fe(c); return;
}

/* entry 004027f7 */
void fn_004027f7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004027f7u, 0x004c0260u); fn_004c0260(c); return;
}

/* entry 0040280b */
void fn_0040280b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040280bu, 0x00496f15u); fn_00496f15(c); return;
}

/* entry 00402810 */
void fn_00402810(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402810u, 0x004b5becu); fn_004b5bec(c); return;
}

/* entry 00402824 */
void fn_00402824(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402824u, 0x004e3ab4u); fn_004e3ab4(c); return;
}

/* entry 00402829 */
void fn_00402829(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402829u, 0x004570f0u); fn_004570f0(c); return;
}

/* entry 0040282e */
void fn_0040282e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040282eu, 0x004a6a9cu); fn_004a6a9c(c); return;
}

/* entry 00402838 */
void fn_00402838(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402838u, 0x004c7ed2u); fn_004c7ed2(c); return;
}

/* entry 0040283d */
void fn_0040283d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040283du, 0x004bf8e7u); fn_004bf8e7(c); return;
}

/* entry 00402847 */
void fn_00402847(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_0045bba0;
L_0045bba0:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6083788u)), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 4)) goto L_0045bbc8;
  wr16((uint32_t)((uint64_t)(uint32_t)6308258u), (uint16_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)6308257u), (uint8_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)5947852u), (uint8_t)((uint32_t)0u));
  { uint32_t ret = 0x0045bbc8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045bbc3u, 0x00401041u); fn_00401041(c); rr_check_return(c, ret); }
L_0045bbc8:;
  c->gpr[1] = (uint32_t)((uint32_t)2u);
  { uint32_t ret = 0x0045bbd2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045bbcdu, 0x0040533au); fn_0040533a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00402851 */
void fn_00402851(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00489f2f;
L_00489f2f:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040285b */
void fn_0040285b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040285bu, 0x0046afa0u); fn_0046afa0(c); return;
}

/* entry 00402865 */
void fn_00402865(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402865u, 0x00489cdeu); fn_00489cde(c); return;
}

/* entry 0040286a */
void fn_0040286a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040286au, 0x0044b3f0u); fn_0044b3f0(c); return;
}

/* entry 00402879 */
void fn_00402879(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402879u, 0x004fa560u); fn_004fa560(c); return;
}

/* entry 0040287e */
void fn_0040287e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040287eu, 0x0049d2b3u); fn_0049d2b3(c); return;
}

/* entry 00402883 */
void fn_00402883(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402883u, 0x00439b20u); fn_00439b20(c); return;
}

/* entry 00402888 */
void fn_00402888(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402888u, 0x004e88bbu); fn_004e88bb(c); return;
}

/* entry 00402892 */
void fn_00402892(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402892u, 0x004b961au); fn_004b961a(c); return;
}

/* entry 00402897 */
void fn_00402897(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402897u, 0x00496a4fu); fn_00496a4f(c); return;
}

/* entry 004028ab */
void fn_004028ab(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004028abu, 0x00469770u); fn_00469770(c); return;
}

/* entry 004028b0 */
void fn_004028b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004028b0u, 0x0046fdf0u); fn_0046fdf0(c); return;
}

/* entry 004028ba */
void fn_004028ba(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004028bau, 0x004439f0u); fn_004439f0(c); return;
}

/* entry 004028c4 */
void fn_004028c4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004028c4u, 0x004623b0u); fn_004623b0(c); return;
}

/* entry 004028e7 */
void fn_004028e7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004028e7u, 0x004d8133u); fn_004d8133(c); return;
}

/* entry 004028f6 */
void fn_004028f6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004028f6u, 0x00495831u); fn_00495831(c); return;
}

/* entry 00402900 */
void fn_00402900(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402900u, 0x0043dcf0u); fn_0043dcf0(c); return;
}

/* entry 0040290a */
void fn_0040290a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040290au, 0x00489c36u); fn_00489c36(c); return;
}

/* entry 00402914 */
void fn_00402914(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402914u, 0x004eb14fu); fn_004eb14f(c); return;
}

/* entry 0040291e */
void fn_0040291e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040291eu, 0x00420300u); fn_00420300(c); return;
}

/* entry 00402923 */
void fn_00402923(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402923u, 0x004a755fu); fn_004a755f(c); return;
}

/* entry 00402932 */
void fn_00402932(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402932u, 0x00444af0u); fn_00444af0(c); return;
}

/* entry 00402937 */
void fn_00402937(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402937u, 0x004e75b1u); fn_004e75b1(c); return;
}

/* entry 0040293c */
void fn_0040293c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040293cu, 0x004853e0u); fn_004853e0(c); return;
}

/* entry 00402941 */
void fn_00402941(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402941u, 0x0046dd40u); fn_0046dd40(c); return;
}

/* entry 0040294b */
void fn_0040294b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040294bu, 0x004c7f1eu); fn_004c7f1e(c); return;
}

/* entry 00402969 */
void fn_00402969(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402969u, 0x00493673u); fn_00493673(c); return;
}

/* entry 00402973 */
void fn_00402973(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402973u, 0x004b45e3u); fn_004b45e3(c); return;
}

/* entry 00402978 */
void fn_00402978(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402978u, 0x004a12a3u); fn_004a12a3(c); return;
}

/* entry 00402987 */
void fn_00402987(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402987u, 0x004eff30u); fn_004eff30(c); return;
}

/* entry 0040298c */
void fn_0040298c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040298cu, 0x004ce1b0u); fn_004ce1b0(c); return;
}

/* entry 0040299b */
void fn_0040299b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040299bu, 0x00495b0fu); fn_00495b0f(c); return;
}

/* entry 004029a0 */
void fn_004029a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029a0u, 0x004c91cdu); fn_004c91cd(c); return;
}

/* entry 004029aa */
void fn_004029aa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029aau, 0x0045f200u); fn_0045f200(c); return;
}

/* entry 004029af */
void fn_004029af(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029afu, 0x004e57a3u); fn_004e57a3(c); return;
}

/* entry 004029b9 */
void fn_004029b9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029b9u, 0x0048d8c2u); fn_0048d8c2(c); return;
}

/* entry 004029be */
void fn_004029be(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029beu, 0x00452030u); fn_00452030(c); return;
}

/* entry 004029c3 */
void fn_004029c3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029c3u, 0x004d3880u); fn_004d3880(c); return;
}

/* entry 004029c8 */
void fn_004029c8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029c8u, 0x004770d0u); fn_004770d0(c); return;
}

/* entry 004029cd */
void fn_004029cd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029cdu, 0x0048cf58u); fn_0048cf58(c); return;
}

/* entry 004029d2 */
void fn_004029d2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029d2u, 0x004e0d97u); fn_004e0d97(c); return;
}

/* entry 004029d7 */
void fn_004029d7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029d7u, 0x0049bec6u); fn_0049bec6(c); return;
}

/* entry 004029dc */
void fn_004029dc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029dcu, 0x0042aff0u); fn_0042aff0(c); return;
}

/* entry 004029e1 */
void fn_004029e1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029e1u, 0x004d56adu); fn_004d56ad(c); return;
}

/* entry 004029e6 */
void fn_004029e6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029e6u, 0x004a3b3fu); fn_004a3b3f(c); return;
}

/* entry 004029eb */
void fn_004029eb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029ebu, 0x004ee729u); fn_004ee729(c); return;
}

/* entry 004029fa */
void fn_004029fa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029fau, 0x004b5414u); fn_004b5414(c); return;
}

/* entry 004029ff */
void fn_004029ff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004029ffu, 0x004d223fu); fn_004d223f(c); return;
}

/* entry 00402a09 */
void fn_00402a09(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a09u, 0x004b1ad3u); fn_004b1ad3(c); return;
}

/* entry 00402a18 */
void fn_00402a18(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a18u, 0x004916adu); fn_004916ad(c); return;
}

/* entry 00402a1d */
void fn_00402a1d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a1du, 0x004ee544u); fn_004ee544(c); return;
}

/* entry 00402a2c */
void fn_00402a2c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a2cu, 0x0040fd10u); fn_0040fd10(c); return;
}

/* entry 00402a31 */
void fn_00402a31(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a31u, 0x004196b0u); fn_004196b0(c); return;
}

/* entry 00402a36 */
void fn_00402a36(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a36u, 0x004bf8e7u); fn_004bf8e7(c); return;
}

/* entry 00402a3b */
void fn_00402a3b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a3bu, 0x004c451bu); fn_004c451b(c); return;
}

/* entry 00402a45 */
void fn_00402a45(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a45u, 0x004ea0eeu); fn_004ea0ee(c); return;
}

/* entry 00402a4f */
void fn_00402a4f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a4fu, 0x004c7984u); fn_004c7984(c); return;
}

/* entry 00402a54 */
void fn_00402a54(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a54u, 0x004a26adu); fn_004a26ad(c); return;
}

/* entry 00402a59 */
void fn_00402a59(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a59u, 0x004b5dd3u); fn_004b5dd3(c); return;
}

/* entry 00402a5e */
void fn_00402a5e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a5eu, 0x0048bac9u); fn_0048bac9(c); return;
}

/* entry 00402a63 */
void fn_00402a63(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a63u, 0x00493186u); fn_00493186(c); return;
}

/* entry 00402a68 */
void fn_00402a68(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a68u, 0x0049e4a5u); fn_0049e4a5(c); return;
}

/* entry 00402a6d */
void fn_00402a6d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a6du, 0x00446c70u); fn_00446c70(c); return;
}

/* entry 00402a72 */
void fn_00402a72(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a72u, 0x00493343u); fn_00493343(c); return;
}

/* entry 00402a8b */
void fn_00402a8b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a8bu, 0x004ec222u); fn_004ec222(c); return;
}

/* entry 00402a95 */
void fn_00402a95(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a95u, 0x004e60cbu); fn_004e60cb(c); return;
}

/* entry 00402a9f */
void fn_00402a9f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402a9fu, 0x004739e0u); fn_004739e0(c); return;
}

/* entry 00402aa9 */
void fn_00402aa9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402aa9u, 0x0049976eu); fn_0049976e(c); return;
}

/* entry 00402ab8 */
void fn_00402ab8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ab8u, 0x004c2d35u); fn_004c2d35(c); return;
}

/* entry 00402abd */
void fn_00402abd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402abdu, 0x004d03a2u); fn_004d03a2(c); return;
}

/* entry 00402ac2 */
void fn_00402ac2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ac2u, 0x004a323eu); fn_004a323e(c); return;
}

/* entry 00402ad6 */
void fn_00402ad6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ad6u, 0x004be1b8u); fn_004be1b8(c); return;
}

/* entry 00402adb */
void fn_00402adb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402adbu, 0x004cdfb1u); fn_004cdfb1(c); return;
}

/* entry 00402ae0 */
void fn_00402ae0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ae0u, 0x0048c2a0u); fn_0048c2a0(c); return;
}

/* entry 00402ae5 */
void fn_00402ae5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ae5u, 0x00489842u); fn_00489842(c); return;
}

/* entry 00402aea */
void fn_00402aea(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402aeau, 0x0048d465u); fn_0048d465(c); return;
}

/* entry 00402aef */
void fn_00402aef(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402aefu, 0x0048d3abu); fn_0048d3ab(c); return;
}

/* entry 00402af4 */
void fn_00402af4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402af4u, 0x004ee30eu); fn_004ee30e(c); return;
}

/* entry 00402af9 */
void fn_00402af9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402af9u, 0x0049a972u); fn_0049a972(c); return;
}

/* entry 00402afe */
void fn_00402afe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_004d7891;
L_004d7891:;
  c->gpr[0] = (uint32_t)((uint32_t)6120064u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00402b08 */
void fn_00402b08(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b08u, 0x004184b0u); fn_004184b0(c); return;
}

/* entry 00402b0d */
void fn_00402b0d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b0du, 0x004e0bb7u); fn_004e0bb7(c); return;
}

/* entry 00402b12 */
void fn_00402b12(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b12u, 0x004e87d7u); fn_004e87d7(c); return;
}

/* entry 00402b17 */
void fn_00402b17(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b17u, 0x0048d624u); fn_0048d624(c); return;
}

/* entry 00402b1c */
void fn_00402b1c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b1cu, 0x004520f0u); fn_004520f0(c); return;
}

/* entry 00402b21 */
void fn_00402b21(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b21u, 0x00449890u); fn_00449890(c); return;
}

/* entry 00402b26 */
void fn_00402b26(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b26u, 0x0041b800u); fn_0041b800(c); return;
}

/* entry 00402b2b */
void fn_00402b2b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b2bu, 0x004b5e06u); fn_004b5e06(c); return;
}

/* entry 00402b30 */
void fn_00402b30(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b30u, 0x004f142bu); fn_004f142b(c); return;
}

/* entry 00402b35 */
void fn_00402b35(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b35u, 0x0049c3f3u); fn_0049c3f3(c); return;
}

/* entry 00402b3f */
void fn_00402b3f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b3fu, 0x004b5367u); fn_004b5367(c); return;
}

/* entry 00402b44 */
void fn_00402b44(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b44u, 0x00416230u); fn_00416230(c); return;
}

/* entry 00402b49 */
void fn_00402b49(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b49u, 0x0049781du); fn_0049781d(c); return;
}

/* entry 00402b53 */
void fn_00402b53(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b53u, 0x0044b5e0u); fn_0044b5e0(c); return;
}

/* entry 00402b67 */
void fn_00402b67(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b67u, 0x004ce761u); fn_004ce761(c); return;
}

/* entry 00402b6c */
void fn_00402b6c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b6cu, 0x004bbfefu); fn_004bbfef(c); return;
}

/* entry 00402b71 */
void fn_00402b71(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b71u, 0x004a7267u); fn_004a7267(c); return;
}

/* entry 00402b85 */
void fn_00402b85(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402b85u, 0x004d27c0u); fn_004d27c0(c); return;
}

/* entry 00402ba8 */
void fn_00402ba8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ba8u, 0x004afa5cu); fn_004afa5c(c); return;
}

/* entry 00402bad */
void fn_00402bad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402badu, 0x00474970u); fn_00474970(c); return;
}

/* entry 00402bb7 */
void fn_00402bb7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402bb7u, 0x00425f50u); fn_00425f50(c); return;
}

/* entry 00402bbc */
void fn_00402bbc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402bbcu, 0x004c27adu); fn_004c27ad(c); return;
}

/* entry 00402bc6 */
void fn_00402bc6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402bc6u, 0x00426a30u); fn_00426a30(c); return;
}

/* entry 00402bcb */
void fn_00402bcb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402bcbu, 0x0049b3edu); fn_0049b3ed(c); return;
}

/* entry 00402bda */
void fn_00402bda(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402bdau, 0x004b3d30u); fn_004b3d30(c); return;
}

/* entry 00402be4 */
void fn_00402be4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402be4u, 0x004d38a0u); fn_004d38a0(c); return;
}

/* entry 00402bf8 */
void fn_00402bf8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402bf8u, 0x004a9942u); fn_004a9942(c); return;
}

/* entry 00402bfd */
void fn_00402bfd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402bfdu, 0x004c7fe4u); fn_004c7fe4(c); return;
}

/* entry 00402c02 */
void fn_00402c02(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c02u, 0x00462900u); fn_00462900(c); return;
}

/* entry 00402c07 */
void fn_00402c07(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c07u, 0x0048d86eu); fn_0048d86e(c); return;
}

/* entry 00402c0c */
void fn_00402c0c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c0cu, 0x00468530u); fn_00468530(c); return;
}

/* entry 00402c11 */
void fn_00402c11(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c11u, 0x004f811eu); fn_004f811e(c); return;
}

/* entry 00402c16 */
void fn_00402c16(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c16u, 0x00479a60u); fn_00479a60(c); return;
}

/* entry 00402c1b */
void fn_00402c1b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c1bu, 0x00445f60u); fn_00445f60(c); return;
}

/* entry 00402c25 */
void fn_00402c25(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c25u, 0x00451080u); fn_00451080(c); return;
}

/* entry 00402c2a */
void fn_00402c2a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c2au, 0x0048c069u); fn_0048c069(c); return;
}

/* entry 00402c3e */
void fn_00402c3e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c3eu, 0x0044fe60u); fn_0044fe60(c); return;
}

/* entry 00402c4d */
void fn_00402c4d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c4du, 0x004dbb9bu); fn_004dbb9b(c); return;
}

/* entry 00402c57 */
void fn_00402c57(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c57u, 0x004a7ce6u); fn_004a7ce6(c); return;
}

/* entry 00402c5c */
void fn_00402c5c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c5cu, 0x0042b430u); fn_0042b430(c); return;
}

/* entry 00402c61 */
void fn_00402c61(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c61u, 0x004da11fu); fn_004da11f(c); return;
}

/* entry 00402c6b */
void fn_00402c6b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c6bu, 0x0045cc60u); fn_0045cc60(c); return;
}

/* entry 00402c75 */
void fn_00402c75(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c75u, 0x00410320u); fn_00410320(c); return;
}

/* entry 00402c84 */
void fn_00402c84(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c84u, 0x00489053u); fn_00489053(c); return;
}

/* entry 00402c89 */
void fn_00402c89(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00489f38;
L_00489f38:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00402c98 */
void fn_00402c98(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c98u, 0x0048851cu); fn_0048851c(c); return;
}

/* entry 00402c9d */
void fn_00402c9d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402c9du, 0x00433d20u); fn_00433d20(c); return;
}

/* entry 00402cac */
void fn_00402cac(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402cacu, 0x004a9e80u); fn_004a9e80(c); return;
}

/* entry 00402cbb */
void fn_00402cbb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402cbbu, 0x004564a0u); fn_004564a0(c); return;
}

/* entry 00402cc5 */
void fn_00402cc5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402cc5u, 0x004ce6adu); fn_004ce6ad(c); return;
}

/* entry 00402ccf */
void fn_00402ccf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ccfu, 0x0048cb95u); fn_0048cb95(c); return;
}

/* entry 00402cde */
void fn_00402cde(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402cdeu, 0x004f8340u); fn_004f8340(c); return;
}

/* entry 00402ce3 */
void fn_00402ce3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ce3u, 0x0046cff0u); fn_0046cff0(c); return;
}

/* entry 00402ced */
void fn_00402ced(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402cedu, 0x0048c470u); fn_0048c470(c); return;
}

/* entry 00402cf2 */
void fn_00402cf2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402cf2u, 0x004fb60au); fn_004fb60a(c); return;
}

/* entry 00402d01 */
void fn_00402d01(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d01u, 0x0049d28eu); fn_0049d28e(c); return;
}

/* entry 00402d0b */
void fn_00402d0b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d0bu, 0x00441230u); fn_00441230(c); return;
}

/* entry 00402d15 */
void fn_00402d15(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d15u, 0x004f9cc7u); fn_004f9cc7(c); return;
}

/* entry 00402d24 */
void fn_00402d24(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d24u, 0x0046b840u); fn_0046b840(c); return;
}

/* entry 00402d29 */
void fn_00402d29(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d29u, 0x004e4793u); fn_004e4793(c); return;
}

/* entry 00402d47 */
void fn_00402d47(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d47u, 0x004cdd8eu); fn_004cdd8e(c); return;
}

/* entry 00402d51 */
void fn_00402d51(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d51u, 0x004a8b23u); fn_004a8b23(c); return;
}

/* entry 00402d56 */
void fn_00402d56(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d56u, 0x0048a5f0u); fn_0048a5f0(c); return;
}

/* entry 00402d5b */
void fn_00402d5b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d5bu, 0x0048d8f2u); fn_0048d8f2(c); return;
}

/* entry 00402d7e */
void fn_00402d7e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d7eu, 0x004ce97du); fn_004ce97d(c); return;
}

/* entry 00402d83 */
void fn_00402d83(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d83u, 0x004ec58cu); fn_004ec58c(c); return;
}

/* entry 00402d8d */
void fn_00402d8d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d8du, 0x004d31e0u); fn_004d31e0(c); return;
}

/* entry 00402d92 */
void fn_00402d92(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d92u, 0x00490b28u); fn_00490b28(c); return;
}

/* entry 00402d97 */
void fn_00402d97(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402d97u, 0x00457630u); fn_00457630(c); return;
}

/* entry 00402da1 */
void fn_00402da1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402da1u, 0x0046ef90u); fn_0046ef90(c); return;
}

/* entry 00402da6 */
void fn_00402da6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402da6u, 0x004647c0u); fn_004647c0(c); return;
}

/* entry 00402db0 */
void fn_00402db0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402db0u, 0x004a83dau); fn_004a83da(c); return;
}

/* entry 00402db5 */
void fn_00402db5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402db5u, 0x004a54e0u); fn_004a54e0(c); return;
}

/* entry 00402dba */
void fn_00402dba(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402dbau, 0x004bf7d1u); fn_004bf7d1(c); return;
}

/* entry 00402dbf */
void fn_00402dbf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402dbfu, 0x00494c82u); fn_00494c82(c); return;
}

/* entry 00402dc9 */
void fn_00402dc9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402dc9u, 0x004e1033u); fn_004e1033(c); return;
}

/* entry 00402dce */
void fn_00402dce(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402dceu, 0x004b63e0u); fn_004b63e0(c); return;
}

/* entry 00402de7 */
void fn_00402de7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402de7u, 0x0048bf1eu); fn_0048bf1e(c); return;
}

/* entry 00402df1 */
void fn_00402df1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402df1u, 0x004d97c5u); fn_004d97c5(c); return;
}

/* entry 00402df6 */
void fn_00402df6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402df6u, 0x004787c0u); fn_004787c0(c); return;
}

/* entry 00402e23 */
void fn_00402e23(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402e23u, 0x0048c8d3u); fn_0048c8d3(c); return;
}

/* entry 00402e2d */
void fn_00402e2d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402e2du, 0x004c1053u); fn_004c1053(c); return;
}

/* entry 00402e41 */
void fn_00402e41(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402e41u, 0x00478c10u); fn_00478c10(c); return;
}

/* entry 00402e46 */
void fn_00402e46(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402e46u, 0x00488d40u); fn_00488d40(c); return;
}

/* entry 00402e4b */
void fn_00402e4b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402e4bu, 0x0046ba50u); fn_0046ba50(c); return;
}

/* entry 00402e55 */
void fn_00402e55(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402e55u, 0x0047aad0u); fn_0047aad0(c); return;
}

/* entry 00402e5a */
void fn_00402e5a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402e5au, 0x00465ca0u); fn_00465ca0(c); return;
}

/* entry 00402e64 */
void fn_00402e64(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402e64u, 0x0043a4e0u); fn_0043a4e0(c); return;
}

/* entry 00402e6e */
void fn_00402e6e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402e6eu, 0x004c87d0u); fn_004c87d0(c); return;
}

/* entry 00402e78 */
void fn_00402e78(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402e78u, 0x004f00b9u); fn_004f00b9(c); return;
}

/* entry 00402e7d */
void fn_00402e7d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402e7du, 0x004d906eu); fn_004d906e(c); return;
}

/* entry 00402e82 */
void fn_00402e82(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402e82u, 0x004d33c6u); fn_004d33c6(c); return;
}

/* entry 00402e91 */
void fn_00402e91(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402e91u, 0x0048d518u); fn_0048d518(c); return;
}

/* entry 00402e96 */
void fn_00402e96(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00489f8e;
L_00489f8e:;
  { uint32_t ret = 0x00489f93u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00489f8eu, 0x00405105u); fn_00405105(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)36u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t ret = 0x00489fa1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00489f9cu, 0x004056a5u); fn_004056a5(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00402ea5 */
void fn_00402ea5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ea5u, 0x00440d90u); fn_00440d90(c); return;
}

/* entry 00402eaa */
void fn_00402eaa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402eaau, 0x00444bd0u); fn_00444bd0(c); return;
}

/* entry 00402eaf */
void fn_00402eaf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402eafu, 0x004e3a62u); fn_004e3a62(c); return;
}

/* entry 00402ebe */
void fn_00402ebe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ebeu, 0x004cf52fu); fn_004cf52f(c); return;
}

/* entry 00402ec3 */
void fn_00402ec3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ec3u, 0x0049c033u); fn_0049c033(c); return;
}

/* entry 00402ecd */
void fn_00402ecd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ecdu, 0x004ac018u); fn_004ac018(c); return;
}

/* entry 00402ed7 */
void fn_00402ed7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ed7u, 0x0042bc30u); fn_0042bc30(c); return;
}

/* entry 00402ee6 */
void fn_00402ee6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ee6u, 0x004e3b49u); fn_004e3b49(c); return;
}

/* entry 00402ef0 */
void fn_00402ef0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ef0u, 0x00428340u); fn_00428340(c); return;
}

/* entry 00402ef5 */
void fn_00402ef5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ef5u, 0x00450fe0u); fn_00450fe0(c); return;
}

/* entry 00402efa */
void fn_00402efa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402efau, 0x004a2767u); fn_004a2767(c); return;
}

/* entry 00402eff */
void fn_00402eff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402effu, 0x00485420u); fn_00485420(c); return;
}

/* entry 00402f04 */
void fn_00402f04(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f04u, 0x004f9b05u); fn_004f9b05(c); return;
}

/* entry 00402f09 */
void fn_00402f09(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f09u, 0x0048c0d6u); fn_0048c0d6(c); return;
}

/* entry 00402f0e */
void fn_00402f0e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f0eu, 0x00479510u); fn_00479510(c); return;
}

/* entry 00402f13 */
void fn_00402f13(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f13u, 0x004c932bu); fn_004c932b(c); return;
}

/* entry 00402f18 */
void fn_00402f18(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f18u, 0x004a742fu); fn_004a742f(c); return;
}

/* entry 00402f2c */
void fn_00402f2c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f2cu, 0x004e5d6au); fn_004e5d6a(c); return;
}

/* entry 00402f40 */
void fn_00402f40(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f40u, 0x00440df0u); fn_00440df0(c); return;
}

/* entry 00402f4a */
void fn_00402f4a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f4au, 0x004db440u); fn_004db440(c); return;
}

/* entry 00402f4f */
void fn_00402f4f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f4fu, 0x004ea9ebu); fn_004ea9eb(c); return;
}

/* entry 00402f5e */
void fn_00402f5e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f5eu, 0x004469a0u); fn_004469a0(c); return;
}

/* entry 00402f63 */
void fn_00402f63(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f63u, 0x004b3c48u); fn_004b3c48(c); return;
}

/* entry 00402f68 */
void fn_00402f68(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f68u, 0x004513c0u); fn_004513c0(c); return;
}

/* entry 00402f72 */
void fn_00402f72(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f72u, 0x0044e4f0u); fn_0044e4f0(c); return;
}

/* entry 00402f7c */
void fn_00402f7c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f7cu, 0x004f047au); fn_004f047a(c); return;
}

/* entry 00402f81 */
void fn_00402f81(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f81u, 0x004c45fbu); fn_004c45fb(c); return;
}

/* entry 00402f86 */
void fn_00402f86(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f86u, 0x0049a600u); fn_0049a600(c); return;
}

/* entry 00402f95 */
void fn_00402f95(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f95u, 0x004ecfdfu); fn_004ecfdf(c); return;
}

/* entry 00402f9f */
void fn_00402f9f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402f9fu, 0x004a62ebu); fn_004a62eb(c); return;
}

/* entry 00402fa4 */
void fn_00402fa4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402fa4u, 0x00441bb0u); fn_00441bb0(c); return;
}

/* entry 00402fb8 */
void fn_00402fb8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402fb8u, 0x004a440cu); fn_004a440c(c); return;
}

/* entry 00402fc2 */
void fn_00402fc2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402fc2u, 0x004a0ca1u); fn_004a0ca1(c); return;
}

/* entry 00402fd1 */
void fn_00402fd1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402fd1u, 0x0046f7b0u); fn_0046f7b0(c); return;
}

/* entry 00402fe5 */
void fn_00402fe5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402fe5u, 0x004ce4a0u); fn_004ce4a0(c); return;
}

/* entry 00402ffe */
void fn_00402ffe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00402ffeu, 0x004e30a2u); fn_004e30a2(c); return;
}

/* entry 00403012 */
void fn_00403012(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403012u, 0x0046bc80u); fn_0046bc80(c); return;
}

/* entry 00403021 */
void fn_00403021(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403021u, 0x004fbc20u); fn_004fbc20(c); return;
}

/* entry 0040303a */
void fn_0040303a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040303au, 0x004c6b71u); fn_004c6b71(c); return;
}

/* entry 0040303f */
void fn_0040303f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040303fu, 0x0043feb0u); fn_0043feb0(c); return;
}

/* entry 00403053 */
void fn_00403053(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403053u, 0x00478c50u); fn_00478c50(c); return;
}

/* entry 00403058 */
void fn_00403058(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403058u, 0x0041bc90u); fn_0041bc90(c); return;
}

/* entry 00403062 */
void fn_00403062(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403062u, 0x004a2169u); fn_004a2169(c); return;
}

/* entry 00403071 */
void fn_00403071(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403071u, 0x0042ad60u); fn_0042ad60(c); return;
}

/* entry 00403080 */
void fn_00403080(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403080u, 0x004284f0u); fn_004284f0(c); return;
}

/* entry 00403085 */
void fn_00403085(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403085u, 0x0042aa80u); fn_0042aa80(c); return;
}

/* entry 0040308a */
void fn_0040308a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040308au, 0x0049328cu); fn_0049328c(c); return;
}

/* entry 0040308f */
void fn_0040308f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040308fu, 0x00489d97u); fn_00489d97(c); return;
}

/* entry 00403094 */
void fn_00403094(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403094u, 0x004cff5eu); fn_004cff5e(c); return;
}

/* entry 004030a3 */
void fn_004030a3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004030a3u, 0x004a2e84u); fn_004a2e84(c); return;
}

/* entry 004030a8 */
void fn_004030a8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004030a8u, 0x0041bda0u); fn_0041bda0(c); return;
}

/* entry 004030ad */
void fn_004030ad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004030adu, 0x004b4761u); fn_004b4761(c); return;
}

/* entry 004030b7 */
void fn_004030b7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004030b7u, 0x004cca14u); fn_004cca14(c); return;
}

/* entry 004030bc */
void fn_004030bc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004030bcu, 0x004a247fu); fn_004a247f(c); return;
}

/* entry 004030c1 */
void fn_004030c1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004030c1u, 0x00462cc0u); fn_00462cc0(c); return;
}

/* entry 004030cb */
void fn_004030cb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004030cbu, 0x004ce3f2u); fn_004ce3f2(c); return;
}

/* entry 004030da */
void fn_004030da(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004030dau, 0x004905ccu); fn_004905cc(c); return;
}

/* entry 004030df */
void fn_004030df(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004030dfu, 0x004e9f16u); fn_004e9f16(c); return;
}

/* entry 004030e4 */
void fn_004030e4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004030e4u, 0x004a1b1bu); fn_004a1b1b(c); return;
}

/* entry 004030ee */
void fn_004030ee(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004030eeu, 0x0046bd70u); fn_0046bd70(c); return;
}

/* entry 004030f8 */
void fn_004030f8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004030f8u, 0x004affb4u); fn_004affb4(c); return;
}

/* entry 00403102 */
void fn_00403102(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403102u, 0x0042fc30u); fn_0042fc30(c); return;
}

/* entry 0040310c */
void fn_0040310c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040310cu, 0x004325d0u); fn_004325d0(c); return;
}

/* entry 0040311b */
void fn_0040311b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040311bu, 0x004a9eb8u); fn_004a9eb8(c); return;
}

/* entry 00403120 */
void fn_00403120(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403120u, 0x004ad5a1u); fn_004ad5a1(c); return;
}

/* entry 0040312f */
void fn_0040312f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040312fu, 0x0044b550u); fn_0044b550(c); return;
}

/* entry 00403134 */
void fn_00403134(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403134u, 0x0042ab60u); fn_0042ab60(c); return;
}

/* entry 00403139 */
void fn_00403139(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403139u, 0x004e4aa1u); fn_004e4aa1(c); return;
}

/* entry 00403143 */
void fn_00403143(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403143u, 0x00496a8fu); fn_00496a8f(c); return;
}

/* entry 0040314d */
void fn_0040314d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040314du, 0x004562c0u); fn_004562c0(c); return;
}

/* entry 00403152 */
void fn_00403152(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403152u, 0x004fa05fu); fn_004fa05f(c); return;
}

/* entry 00403170 */
void fn_00403170(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403170u, 0x0044ac60u); fn_0044ac60(c); return;
}

/* entry 0040317a */
void fn_0040317a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040317au, 0x00412860u); fn_00412860(c); return;
}

/* entry 00403184 */
void fn_00403184(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403184u, 0x00489dbbu); fn_00489dbb(c); return;
}

/* entry 00403189 */
void fn_00403189(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403189u, 0x00442180u); fn_00442180(c); return;
}

/* entry 0040318e */
void fn_0040318e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040318eu, 0x004bf96fu); fn_004bf96f(c); return;
}

/* entry 00403193 */
void fn_00403193(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403193u, 0x0049f0a2u); fn_0049f0a2(c); return;
}

/* entry 0040319d */
void fn_0040319d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040319du, 0x0049e69bu); fn_0049e69b(c); return;
}

/* entry 004031a2 */
void fn_004031a2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004031a2u, 0x004c13afu); fn_004c13af(c); return;
}

/* entry 004031a7 */
void fn_004031a7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004031a7u, 0x004dbf2eu); fn_004dbf2e(c); return;
}

/* entry 004031ac */
void fn_004031ac(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004031acu, 0x004ef093u); fn_004ef093(c); return;
}

/* entry 004031b6 */
void fn_004031b6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004031b6u, 0x0042ef00u); fn_0042ef00(c); return;
}

/* entry 004031bb */
void fn_004031bb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004031bbu, 0x004b510cu); fn_004b510c(c); return;
}

/* entry 004031c0 */
void fn_004031c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004031c0u, 0x004f60d7u); fn_004f60d7(c); return;
}

/* entry 004031c5 */
void fn_004031c5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004031c5u, 0x004abb0bu); fn_004abb0b(c); return;
}

/* entry 004031ca */
void fn_004031ca(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004031cau, 0x00441e50u); fn_00441e50(c); return;
}

/* entry 004031cf */
void fn_004031cf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004031cfu, 0x004922d1u); fn_004922d1(c); return;
}

/* entry 004031de */
void fn_004031de(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004031deu, 0x004a3f2du); fn_004a3f2d(c); return;
}

/* entry 004031f7 */
void fn_004031f7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004031f7u, 0x00485430u); fn_00485430(c); return;
}

/* entry 00403201 */
void fn_00403201(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403201u, 0x004577c0u); fn_004577c0(c); return;
}

/* entry 0040320b */
void fn_0040320b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040320bu, 0x004a9640u); fn_004a9640(c); return;
}

/* entry 00403210 */
void fn_00403210(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403210u, 0x00418d10u); fn_00418d10(c); return;
}

/* entry 0040321a */
void fn_0040321a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040321au, 0x004786f0u); fn_004786f0(c); return;
}

/* entry 0040321f */
void fn_0040321f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040321fu, 0x004accd5u); fn_004accd5(c); return;
}

/* entry 00403229 */
void fn_00403229(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403229u, 0x004bfa70u); fn_004bfa70(c); return;
}

/* entry 0040322e */
void fn_0040322e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040322eu, 0x004ee0b0u); fn_004ee0b0(c); return;
}

/* entry 00403233 */
void fn_00403233(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403233u, 0x0048d2cbu); fn_0048d2cb(c); return;
}

/* entry 00403247 */
void fn_00403247(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403247u, 0x00457030u); fn_00457030(c); return;
}

/* entry 0040324c */
void fn_0040324c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040324cu, 0x004d26a0u); fn_004d26a0(c); return;
}

/* entry 00403251 */
void fn_00403251(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403251u, 0x00454350u); fn_00454350(c); return;
}

/* entry 00403260 */
void fn_00403260(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403260u, 0x004f8179u); fn_004f8179(c); return;
}

/* entry 00403265 */
void fn_00403265(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403265u, 0x004172e0u); fn_004172e0(c); return;
}

/* entry 0040326a */
void fn_0040326a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040326au, 0x004e5805u); fn_004e5805(c); return;
}

/* entry 0040326f */
void fn_0040326f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040326fu, 0x004dc99fu); fn_004dc99f(c); return;
}

/* entry 00403274 */
void fn_00403274(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403274u, 0x004310f0u); fn_004310f0(c); return;
}

/* entry 00403283 */
void fn_00403283(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403283u, 0x00484df0u); fn_00484df0(c); return;
}

/* entry 0040328d */
void fn_0040328d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040328du, 0x0041b7e0u); fn_0041b7e0(c); return;
}

/* entry 004032a1 */
void fn_004032a1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004032a1u, 0x00477340u); fn_00477340(c); return;
}

/* entry 004032a6 */
void fn_004032a6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004032a6u, 0x00481930u); fn_00481930(c); return;
}

/* entry 004032ab */
void fn_004032ab(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004032abu, 0x004eb5c1u); fn_004eb5c1(c); return;
}

/* entry 004032b0 */
void fn_004032b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004032b0u, 0x004cca3au); fn_004cca3a(c); return;
}

/* entry 004032b5 */
void fn_004032b5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004032b5u, 0x00494f69u); fn_00494f69(c); return;
}

/* entry 004032bf */
void fn_004032bf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004032bfu, 0x0042af50u); fn_0042af50(c); return;
}

/* entry 004032c9 */
void fn_004032c9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004032c9u, 0x004bd6b1u); fn_004bd6b1(c); return;
}

/* entry 004032ce */
void fn_004032ce(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004032ceu, 0x004dbef6u); fn_004dbef6(c); return;
}

/* entry 004032dd */
void fn_004032dd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004032ddu, 0x00485400u); fn_00485400(c); return;
}

/* entry 004032e2 */
void fn_004032e2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004032e2u, 0x004c4169u); fn_004c4169(c); return;
}

/* entry 004032ec */
void fn_004032ec(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_0048a27b;
L_0048a27b:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)5814544u);
  c->gpr[3] = (uint32_t)((uint32_t)5814800u);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0048a2a4;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
L_0048a28c:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048a29c;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x0048a29au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048a294u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x0048a29cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048a29au, t); dispatch(c, t); rr_check_return(c, ret); }
L_0048a29c:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0048a28c;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0048a2a4:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004032f1 */
void fn_004032f1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004032f1u, 0x004ec354u); fn_004ec354(c); return;
}

/* entry 00403305 */
void fn_00403305(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403305u, 0x004931deu); fn_004931de(c); return;
}

/* entry 0040330a */
void fn_0040330a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040330au, 0x004e59fau); fn_004e59fa(c); return;
}

/* entry 00403323 */
void fn_00403323(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403323u, 0x0048a5ddu); fn_0048a5dd(c); return;
}

/* entry 00403328 */
void fn_00403328(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403328u, 0x004893e7u); fn_004893e7(c); return;
}

/* entry 00403337 */
void fn_00403337(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403337u, 0x004f8a60u); fn_004f8a60(c); return;
}

/* entry 0040333c */
void fn_0040333c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040333cu, 0x0049eeb2u); fn_0049eeb2(c); return;
}

/* entry 00403350 */
void fn_00403350(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403350u, 0x004853f0u); fn_004853f0(c); return;
}

/* entry 00403355 */
void fn_00403355(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403355u, 0x004d5b42u); fn_004d5b42(c); return;
}

/* entry 0040335a */
void fn_0040335a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040335au, 0x0043a320u); fn_0043a320(c); return;
}

/* entry 00403364 */
void fn_00403364(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403364u, 0x004b6b15u); fn_004b6b15(c); return;
}

/* entry 00403369 */
void fn_00403369(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403369u, 0x004d02d5u); fn_004d02d5(c); return;
}

/* entry 0040336e */
void fn_0040336e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040336eu, 0x0043b080u); fn_0043b080(c); return;
}

/* entry 0040338c */
void fn_0040338c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040338cu, 0x004d0cccu); fn_004d0ccc(c); return;
}

/* entry 00403396 */
void fn_00403396(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403396u, 0x00494466u); fn_00494466(c); return;
}

/* entry 004033a5 */
void fn_004033a5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004033a5u, 0x004f01adu); fn_004f01ad(c); return;
}

/* entry 004033be */
void fn_004033be(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004033beu, 0x004a1087u); fn_004a1087(c); return;
}

/* entry 004033c3 */
void fn_004033c3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004033c3u, 0x0049c2e7u); fn_0049c2e7(c); return;
}

/* entry 004033c8 */
void fn_004033c8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004033c8u, 0x004a8038u); fn_004a8038(c); return;
}

/* entry 004033d7 */
void fn_004033d7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004033d7u, 0x004a1d7du); fn_004a1d7d(c); return;
}

/* entry 004033dc */
void fn_004033dc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004033dcu, 0x0047a090u); fn_0047a090(c); return;
}

/* entry 004033f5 */
void fn_004033f5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004033f5u, 0x004df419u); fn_004df419(c); return;
}

/* entry 004033fa */
void fn_004033fa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004033fau, 0x004ec9b9u); fn_004ec9b9(c); return;
}

/* entry 004033ff */
void fn_004033ff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004033ffu, 0x004784e0u); fn_004784e0(c); return;
}

/* entry 0040340e */
void fn_0040340e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040340eu, 0x00482cd0u); fn_00482cd0(c); return;
}

/* entry 00403413 */
void fn_00403413(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403413u, 0x00477250u); fn_00477250(c); return;
}

/* entry 0040341d */
void fn_0040341d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040341du, 0x0041e2d0u); fn_0041e2d0(c); return;
}

/* entry 00403422 */
void fn_00403422(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403422u, 0x004ee0fbu); fn_004ee0fb(c); return;
}

/* entry 00403427 */
void fn_00403427(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403427u, 0x00411c00u); fn_00411c00(c); return;
}

/* entry 0040342c */
void fn_0040342c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040342cu, 0x004e6c17u); fn_004e6c17(c); return;
}

/* entry 00403431 */
void fn_00403431(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403431u, 0x004e6c4au); fn_004e6c4a(c); return;
}

/* entry 00403436 */
void fn_00403436(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403436u, 0x004e6a22u); fn_004e6a22(c); return;
}

/* entry 0040343b */
void fn_0040343b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040343bu, 0x0046f510u); fn_0046f510(c); return;
}

/* entry 00403445 */
void fn_00403445(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403445u, 0x0048d26cu); fn_0048d26c(c); return;
}

/* entry 0040344f */
void fn_0040344f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040344fu, 0x004b9edau); fn_004b9eda(c); return;
}

/* entry 00403454 */
void fn_00403454(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403454u, 0x004a2976u); fn_004a2976(c); return;
}

/* entry 00403463 */
void fn_00403463(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403463u, 0x00499f3cu); fn_00499f3c(c); return;
}

/* entry 00403468 */
void fn_00403468(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403468u, 0x0046feb0u); fn_0046feb0(c); return;
}

/* entry 0040346d */
void fn_0040346d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040346du, 0x00496bc3u); fn_00496bc3(c); return;
}

/* entry 00403472 */
void fn_00403472(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403472u, 0x0048f83au); fn_0048f83a(c); return;
}

/* entry 00403477 */
void fn_00403477(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403477u, 0x004f22bcu); fn_004f22bc(c); return;
}

/* entry 0040347c */
void fn_0040347c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040347cu, 0x004b22b5u); fn_004b22b5(c); return;
}

/* entry 00403486 */
void fn_00403486(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403486u, 0x004d179fu); fn_004d179f(c); return;
}

/* entry 0040349f */
void fn_0040349f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040349fu, 0x0046f6e0u); fn_0046f6e0(c); return;
}

/* entry 004034a9 */
void fn_004034a9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004034a9u, 0x0044b3c0u); fn_0044b3c0(c); return;
}

/* entry 004034ae */
void fn_004034ae(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004034aeu, 0x004c8679u); fn_004c8679(c); return;
}

/* entry 004034bd */
void fn_004034bd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004034bdu, 0x004ce707u); fn_004ce707(c); return;
}

/* entry 004034c2 */
void fn_004034c2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004034c2u, 0x004dc155u); fn_004dc155(c); return;
}

/* entry 004034ef */
void fn_004034ef(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004034efu, 0x00464130u); fn_00464130(c); return;
}

/* entry 004034f4 */
void fn_004034f4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004034f4u, 0x004c9cd0u); fn_004c9cd0(c); return;
}

/* entry 004034fe */
void fn_004034fe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004034feu, 0x00492a8bu); fn_00492a8b(c); return;
}

/* entry 00403503 */
void fn_00403503(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403503u, 0x004f01ceu); fn_004f01ce(c); return;
}

/* entry 00403508 */
void fn_00403508(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403508u, 0x004e6e80u); fn_004e6e80(c); return;
}

/* entry 0040350d */
void fn_0040350d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040350du, 0x00495131u); fn_00495131(c); return;
}

/* entry 00403512 */
void fn_00403512(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403512u, 0x00418070u); fn_00418070(c); return;
}

/* entry 00403517 */
void fn_00403517(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403517u, 0x0045b700u); fn_0045b700(c); return;
}

/* entry 00403526 */
void fn_00403526(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403526u, 0x0042b6b0u); fn_0042b6b0(c); return;
}

/* entry 0040352b */
void fn_0040352b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040352bu, 0x0042b530u); fn_0042b530(c); return;
}

/* entry 0040353a */
void fn_0040353a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040353au, 0x00476b40u); fn_00476b40(c); return;
}

/* entry 0040353f */
void fn_0040353f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040353fu, 0x00442d60u); fn_00442d60(c); return;
}

/* entry 00403549 */
void fn_00403549(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403549u, 0x0045d290u); fn_0045d290(c); return;
}

/* entry 0040354e */
void fn_0040354e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040354eu, 0x0042a5f0u); fn_0042a5f0(c); return;
}

/* entry 00403553 */
void fn_00403553(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403553u, 0x004d7850u); fn_004d7850(c); return;
}

/* entry 00403562 */
void fn_00403562(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403562u, 0x00478cf0u); fn_00478cf0(c); return;
}

/* entry 00403567 */
void fn_00403567(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403567u, 0x0046eeb0u); fn_0046eeb0(c); return;
}

/* entry 0040356c */
void fn_0040356c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040356cu, 0x00494f65u); fn_00494f65(c); return;
}

/* entry 00403571 */
void fn_00403571(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403571u, 0x00429ea0u); fn_00429ea0(c); return;
}

/* entry 00403585 */
void fn_00403585(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403585u, 0x004d50c0u); fn_004d50c0(c); return;
}

/* entry 0040358a */
void fn_0040358a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040358au, 0x004da1b3u); fn_004da1b3(c); return;
}

/* entry 00403594 */
void fn_00403594(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403594u, 0x00489fcdu); fn_00489fcd(c); return;
}

/* entry 0040359e */
void fn_0040359e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040359eu, 0x004c7900u); fn_004c7900(c); return;
}

/* entry 004035c1 */
void fn_004035c1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004035c1u, 0x00479ad0u); fn_00479ad0(c); return;
}

/* entry 004035d5 */
void fn_004035d5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004035d5u, 0x0044cc90u); fn_0044cc90(c); return;
}

/* entry 004035ee */
void fn_004035ee(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004035eeu, 0x0049906cu); fn_0049906c(c); return;
}

/* entry 004035f8 */
void fn_004035f8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004035f8u, 0x00457ef0u); fn_00457ef0(c); return;
}

/* entry 004035fd */
void fn_004035fd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004035fdu, 0x004a62a0u); fn_004a62a0(c); return;
}

/* entry 00403602 */
void fn_00403602(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403602u, 0x00497230u); fn_00497230(c); return;
}

/* entry 00403611 */
void fn_00403611(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403611u, 0x00445290u); fn_00445290(c); return;
}

/* entry 00403616 */
void fn_00403616(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403616u, 0x004ee688u); fn_004ee688(c); return;
}

/* entry 0040361b */
void fn_0040361b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040361bu, 0x004581d0u); fn_004581d0(c); return;
}

/* entry 00403620 */
void fn_00403620(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403620u, 0x00460b00u); fn_00460b00(c); return;
}

/* entry 00403625 */
void fn_00403625(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403625u, 0x004ea066u); fn_004ea066(c); return;
}

/* entry 0040362a */
void fn_0040362a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040362au, 0x004bd383u); fn_004bd383(c); return;
}

/* entry 00403639 */
void fn_00403639(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403639u, 0x004d9777u); fn_004d9777(c); return;
}

/* entry 0040363e */
void fn_0040363e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040363eu, 0x004b24d9u); fn_004b24d9(c); return;
}

/* entry 00403643 */
void fn_00403643(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403643u, 0x00495a11u); fn_00495a11(c); return;
}

/* entry 00403648 */
void fn_00403648(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403648u, 0x0044f370u); fn_0044f370(c); return;
}

/* entry 00403657 */
void fn_00403657(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403657u, 0x004e3b21u); fn_004e3b21(c); return;
}

/* entry 0040365c */
void fn_0040365c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040365cu, 0x0045ccc0u); fn_0045ccc0(c); return;
}

/* entry 00403670 */
void fn_00403670(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403670u, 0x0043dc80u); fn_0043dc80(c); return;
}

/* entry 00403675 */
void fn_00403675(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403675u, 0x0041f6c0u); fn_0041f6c0(c); return;
}

/* entry 00403684 */
void fn_00403684(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403684u, 0x0049163du); fn_0049163d(c); return;
}

/* entry 00403693 */
void fn_00403693(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403693u, 0x004ec264u); fn_004ec264(c); return;
}

/* entry 0040369d */
void fn_0040369d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040369du, 0x0045f1b0u); fn_0045f1b0(c); return;
}

/* entry 004036b6 */
void fn_004036b6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004036b6u, 0x0049d8a8u); fn_0049d8a8(c); return;
}

/* entry 004036bb */
void fn_004036bb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004036bbu, 0x004ac525u); fn_004ac525(c); return;
}

/* entry 004036cf */
void fn_004036cf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004036cfu, 0x004497e0u); fn_004497e0(c); return;
}

/* entry 004036d4 */
void fn_004036d4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004036d4u, 0x004e5e72u); fn_004e5e72(c); return;
}

/* entry 004036de */
void fn_004036de(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004036deu, 0x00495480u); fn_00495480(c); return;
}

/* entry 004036e3 */
void fn_004036e3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004036e3u, 0x00412110u); fn_00412110(c); return;
}

/* entry 004036e8 */
void fn_004036e8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004036e8u, 0x0042a010u); fn_0042a010(c); return;
}

/* entry 004036ed */
void fn_004036ed(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004036edu, 0x004b5538u); fn_004b5538(c); return;
}

/* entry 004036f2 */
void fn_004036f2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_004f9540;
L_004f9540:;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)254u));
  { uint32_t a = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (c->gpr[1] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { rr_trap(c, 0x004f9549u, "fldl2e"); }
  { rr_trap(c, 0x004f954bu, "fmulp st(1)"); }
  { uint32_t ret = 0x004f9552u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004f954du, 0x004f967du); fn_004f967d(c); rr_check_return(c, ret); }
  rr_fld1(c);
  { rr_trap(c, 0x004f9554u, "faddp st(1)"); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967137u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004f9563;
  rr_fld1(c);
  rr_fdivrp_st(c, 1);
L_004f9563:;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004f956a;
  { rr_trap(c, 0x004f9568u, "fscale"); }
L_004f956a:;
  { uint32_t a = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  if (rr_cond(c->eflags, 4)) goto L_004f9570;
  { rr_trap(c, 0x004f956eu, "fchs"); }
L_004f9570:;
  goto L_004f98c4;
L_004f98c4:;
  rr_fxch(c, 1);
  c->gpr[4] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[4]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]));
  rr_fst_st(c, 0, 1);
  c->gpr[4] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[4]));
  c->gpr[4] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[4]));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004036f7 */
void fn_004036f7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004036f7u, 0x00494ce4u); fn_00494ce4(c); return;
}

/* entry 00403706 */
void fn_00403706(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403706u, 0x004c4483u); fn_004c4483(c); return;
}

/* entry 0040370b */
void fn_0040370b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040370bu, 0x00494536u); fn_00494536(c); return;
}

/* entry 00403710 */
void fn_00403710(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_0045af80;
L_0045af80:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0045af86u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045af81u, 0x00403c83u); fn_00403c83(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)15u);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x0045af95u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045af90u, 0x004049eeu); fn_004049ee(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)15u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)26u);
  if (rr_cond(c->eflags, 4)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040371a */
void fn_0040371a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040371au, 0x004c6635u); fn_004c6635(c); return;
}

/* entry 0040371f */
void fn_0040371f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040371fu, 0x0046bf40u); fn_0046bf40(c); return;
}

/* entry 00403724 */
void fn_00403724(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403724u, 0x004cca9fu); fn_004cca9f(c); return;
}

/* entry 00403729 */
void fn_00403729(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403729u, 0x0040bc90u); fn_0040bc90(c); return;
}

/* entry 0040372e */
void fn_0040372e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040372eu, 0x004c4835u); fn_004c4835(c); return;
}

/* entry 00403733 */
void fn_00403733(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403733u, 0x004f25c6u); fn_004f25c6(c); return;
}

/* entry 00403738 */
void fn_00403738(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403738u, 0x004c0e8cu); fn_004c0e8c(c); return;
}

/* entry 00403742 */
void fn_00403742(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403742u, 0x0049730fu); fn_0049730f(c); return;
}

/* entry 00403747 */
void fn_00403747(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403747u, 0x0042af00u); fn_0042af00(c); return;
}

/* entry 0040374c */
void fn_0040374c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040374cu, 0x004b7553u); fn_004b7553(c); return;
}

/* entry 00403751 */
void fn_00403751(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403751u, 0x00433730u); fn_00433730(c); return;
}

/* entry 00403756 */
void fn_00403756(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403756u, 0x004ea0a0u); fn_004ea0a0(c); return;
}

/* entry 0040375b */
void fn_0040375b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040375bu, 0x0048c65eu); fn_0048c65e(c); return;
}

/* entry 00403760 */
void fn_00403760(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403760u, 0x0045d6d0u); fn_0045d6d0(c); return;
}

/* entry 00403765 */
void fn_00403765(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403765u, 0x004cef22u); fn_004cef22(c); return;
}

/* entry 0040377e */
void fn_0040377e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040377eu, 0x00470380u); fn_00470380(c); return;
}

/* entry 00403788 */
void fn_00403788(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403788u, 0x004b4689u); fn_004b4689(c); return;
}

/* entry 00403797 */
void fn_00403797(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403797u, 0x004a4e16u); fn_004a4e16(c); return;
}

/* entry 004037a1 */
void fn_004037a1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004037a1u, 0x004d97e5u); fn_004d97e5(c); return;
}

/* entry 004037b5 */
void fn_004037b5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004037b5u, 0x004bec73u); fn_004bec73(c); return;
}

/* entry 004037ba */
void fn_004037ba(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004037bau, 0x0048d690u); fn_0048d690(c); return;
}

/* entry 004037bf */
void fn_004037bf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004037bfu, 0x00494c5cu); fn_00494c5c(c); return;
}

/* entry 004037c9 */
void fn_004037c9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004037c9u, 0x00444de0u); fn_00444de0(c); return;
}

/* entry 004037d3 */
void fn_004037d3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004037d3u, 0x00473290u); fn_00473290(c); return;
}

/* entry 004037d8 */
void fn_004037d8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004037d8u, 0x004200e0u); fn_004200e0(c); return;
}

/* entry 004037dd */
void fn_004037dd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004037ddu, 0x004d3020u); fn_004d3020(c); return;
}

/* entry 004037e2 */
void fn_004037e2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004037e2u, 0x0042afe0u); fn_0042afe0(c); return;
}

/* entry 004037ec */
void fn_004037ec(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004037ecu, 0x004b68e2u); fn_004b68e2(c); return;
}

/* entry 0040380a */
void fn_0040380a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040380au, 0x0042af70u); fn_0042af70(c); return;
}

/* entry 00403819 */
void fn_00403819(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403819u, 0x004d65d9u); fn_004d65d9(c); return;
}

/* entry 0040382d */
void fn_0040382d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040382du, 0x00461e60u); fn_00461e60(c); return;
}

/* entry 00403837 */
void fn_00403837(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403837u, 0x004942fdu); fn_004942fd(c); return;
}

/* entry 0040383c */
void fn_0040383c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040383cu, 0x00474b20u); fn_00474b20(c); return;
}

/* entry 0040385f */
void fn_0040385f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040385fu, 0x00465f40u); fn_00465f40(c); return;
}

/* entry 00403869 */
void fn_00403869(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403869u, 0x00496ef7u); fn_00496ef7(c); return;
}

/* entry 0040386e */
void fn_0040386e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040386eu, 0x00470da0u); fn_00470da0(c); return;
}

/* entry 00403873 */
void fn_00403873(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403873u, 0x004a391du); fn_004a391d(c); return;
}

/* entry 00403878 */
void fn_00403878(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403878u, 0x004dbe5au); fn_004dbe5a(c); return;
}

/* entry 0040387d */
void fn_0040387d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040387du, 0x004eb054u); fn_004eb054(c); return;
}

/* entry 00403882 */
void fn_00403882(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403882u, 0x00456330u); fn_00456330(c); return;
}

/* entry 00403887 */
void fn_00403887(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403887u, 0x0049311cu); fn_0049311c(c); return;
}

/* entry 00403891 */
void fn_00403891(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403891u, 0x004f20c0u); fn_004f20c0(c); return;
}

/* entry 0040389b */
void fn_0040389b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040389bu, 0x004e06ecu); fn_004e06ec(c); return;
}

/* entry 004038a0 */
void fn_004038a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004038a0u, 0x00470b60u); fn_00470b60(c); return;
}

/* entry 004038aa */
void fn_004038aa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004038aau, 0x00489e51u); fn_00489e51(c); return;
}

/* entry 004038af */
void fn_004038af(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004038afu, 0x0049384cu); fn_0049384c(c); return;
}

/* entry 004038be */
void fn_004038be(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004038beu, 0x00491415u); fn_00491415(c); return;
}

/* entry 004038c3 */
void fn_004038c3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004038c3u, 0x00491457u); fn_00491457(c); return;
}

/* entry 004038c8 */
void fn_004038c8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004038c8u, 0x004b4c73u); fn_004b4c73(c); return;
}

/* entry 004038cd */
void fn_004038cd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004038cdu, 0x00464120u); fn_00464120(c); return;
}

/* entry 004038d2 */
void fn_004038d2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004038d2u, 0x004dde21u); fn_004dde21(c); return;
}

/* entry 004038d7 */
void fn_004038d7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004038d7u, 0x004a612eu); fn_004a612e(c); return;
}

/* entry 004038dc */
void fn_004038dc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004038dcu, 0x00475d80u); fn_00475d80(c); return;
}

/* entry 004038e6 */
void fn_004038e6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004038e6u, 0x004a39d3u); fn_004a39d3(c); return;
}

/* entry 004038f5 */
void fn_004038f5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004038f5u, 0x00470bb0u); fn_00470bb0(c); return;
}

/* entry 00403909 */
void fn_00403909(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403909u, 0x0049506bu); fn_0049506b(c); return;
}

/* entry 0040390e */
void fn_0040390e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040390eu, 0x0044dd70u); fn_0044dd70(c); return;
}

/* entry 00403913 */
void fn_00403913(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403913u, 0x00493457u); fn_00493457(c); return;
}

/* entry 00403918 */
void fn_00403918(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403918u, 0x004a02a7u); fn_004a02a7(c); return;
}

/* entry 00403927 */
void fn_00403927(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403927u, 0x00457cb0u); fn_00457cb0(c); return;
}

/* entry 0040392c */
void fn_0040392c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040392cu, 0x004e1b9cu); fn_004e1b9c(c); return;
}

/* entry 00403936 */
void fn_00403936(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403936u, 0x004cfcfbu); fn_004cfcfb(c); return;
}

/* entry 00403940 */
void fn_00403940(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403940u, 0x004182b0u); fn_004182b0(c); return;
}

/* entry 00403945 */
void fn_00403945(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403945u, 0x004a35d1u); fn_004a35d1(c); return;
}

/* entry 0040394f */
void fn_0040394f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040394fu, 0x00463e20u); fn_00463e20(c); return;
}

/* entry 0040395e */
void fn_0040395e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040395eu, 0x0041d3b0u); fn_0041d3b0(c); return;
}

/* entry 00403968 */
void fn_00403968(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403968u, 0x004e5741u); fn_004e5741(c); return;
}

/* entry 0040396d */
void fn_0040396d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040396du, 0x004dce84u); fn_004dce84(c); return;
}

/* entry 00403972 */
void fn_00403972(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403972u, 0x00469b00u); fn_00469b00(c); return;
}

/* entry 0040397c */
void fn_0040397c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040397cu, 0x0049763bu); fn_0049763b(c); return;
}

/* entry 00403981 */
void fn_00403981(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403981u, 0x004db46eu); fn_004db46e(c); return;
}

/* entry 00403995 */
void fn_00403995(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403995u, 0x004a5571u); fn_004a5571(c); return;
}

/* entry 0040399a */
void fn_0040399a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040399au, 0x004bc076u); fn_004bc076(c); return;
}

/* entry 0040399f */
void fn_0040399f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040399fu, 0x0046d550u); fn_0046d550(c); return;
}

/* entry 004039a9 */
void fn_004039a9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004039a9u, 0x004e8444u); fn_004e8444(c); return;
}

/* entry 004039ae */
void fn_004039ae(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004039aeu, 0x0049d4a3u); fn_0049d4a3(c); return;
}

/* entry 004039bd */
void fn_004039bd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004039bdu, 0x004b1b64u); fn_004b1b64(c); return;
}

/* entry 004039c2 */
void fn_004039c2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004039c2u, 0x004b4f43u); fn_004b4f43(c); return;
}

/* entry 004039c7 */
void fn_004039c7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004039c7u, 0x004ddb3fu); fn_004ddb3f(c); return;
}

/* entry 004039d1 */
void fn_004039d1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004039d1u, 0x004b4ea1u); fn_004b4ea1(c); return;
}

/* entry 004039d6 */
void fn_004039d6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004039d6u, 0x004914aau); fn_004914aa(c); return;
}

/* entry 004039e0 */
void fn_004039e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004039e0u, 0x0049bf7cu); fn_0049bf7c(c); return;
}

/* entry 004039f4 */
void fn_004039f4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004039f4u, 0x004a478bu); fn_004a478b(c); return;
}

/* entry 00403a03 */
void fn_00403a03(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a03u, 0x00440fc0u); fn_00440fc0(c); return;
}

/* entry 00403a08 */
void fn_00403a08(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a08u, 0x00465e10u); fn_00465e10(c); return;
}

/* entry 00403a12 */
void fn_00403a12(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a12u, 0x004a28dbu); fn_004a28db(c); return;
}

/* entry 00403a21 */
void fn_00403a21(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a21u, 0x004ce601u); fn_004ce601(c); return;
}

/* entry 00403a26 */
void fn_00403a26(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a26u, 0x0049eaadu); fn_0049eaad(c); return;
}

/* entry 00403a2b */
void fn_00403a2b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a2bu, 0x0046bb10u); fn_0046bb10(c); return;
}

/* entry 00403a30 */
void fn_00403a30(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a30u, 0x004795c0u); fn_004795c0(c); return;
}

/* entry 00403a3a */
void fn_00403a3a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a3au, 0x00442c90u); fn_00442c90(c); return;
}

/* entry 00403a3f */
void fn_00403a3f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a3fu, 0x00457960u); fn_00457960(c); return;
}

/* entry 00403a62 */
void fn_00403a62(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a62u, 0x0045b890u); fn_0045b890(c); return;
}

/* entry 00403a6c */
void fn_00403a6c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a6cu, 0x0049743cu); fn_0049743c(c); return;
}

/* entry 00403a76 */
void fn_00403a76(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a76u, 0x004dd080u); fn_004dd080(c); return;
}

/* entry 00403a7b */
void fn_00403a7b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a7bu, 0x004b3454u); fn_004b3454(c); return;
}

/* entry 00403a80 */
void fn_00403a80(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a80u, 0x004b4075u); fn_004b4075(c); return;
}

/* entry 00403a85 */
void fn_00403a85(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a85u, 0x0046cac0u); fn_0046cac0(c); return;
}

/* entry 00403a8a */
void fn_00403a8a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a8au, 0x0045f130u); fn_0045f130(c); return;
}

/* entry 00403a8f */
void fn_00403a8f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403a8fu, 0x0048d43bu); fn_0048d43b(c); return;
}

/* entry 00403aad */
void fn_00403aad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403aadu, 0x004b95e3u); fn_004b95e3(c); return;
}

/* entry 00403ab7 */
void fn_00403ab7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ab7u, 0x00476cc0u); fn_00476cc0(c); return;
}

/* entry 00403abc */
void fn_00403abc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403abcu, 0x004c4dc6u); fn_004c4dc6(c); return;
}

/* entry 00403ac1 */
void fn_00403ac1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ac1u, 0x00456310u); fn_00456310(c); return;
}

/* entry 00403ac6 */
void fn_00403ac6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ac6u, 0x004a22a5u); fn_004a22a5(c); return;
}

/* entry 00403acb */
void fn_00403acb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403acbu, 0x004a3671u); fn_004a3671(c); return;
}

/* entry 00403ad0 */
void fn_00403ad0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ad0u, 0x0048d29eu); fn_0048d29e(c); return;
}

/* entry 00403ad5 */
void fn_00403ad5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ad5u, 0x00443ad0u); fn_00443ad0(c); return;
}

/* entry 00403ada */
void fn_00403ada(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403adau, 0x004ac711u); fn_004ac711(c); return;
}

/* entry 00403adf */
void fn_00403adf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403adfu, 0x00478370u); fn_00478370(c); return;
}

/* entry 00403ae4 */
void fn_00403ae4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ae4u, 0x004cf9efu); fn_004cf9ef(c); return;
}

/* entry 00403aee */
void fn_00403aee(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403aeeu, 0x0044fc30u); fn_0044fc30(c); return;
}

/* entry 00403af3 */
void fn_00403af3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00489fb2;
L_00489fb2:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5921092u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00403af8 */
void fn_00403af8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403af8u, 0x00418270u); fn_00418270(c); return;
}

/* entry 00403b02 */
void fn_00403b02(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b02u, 0x00466080u); fn_00466080(c); return;
}

/* entry 00403b0c */
void fn_00403b0c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b0cu, 0x004c652cu); fn_004c652c(c); return;
}

/* entry 00403b16 */
void fn_00403b16(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b16u, 0x004fb950u); fn_004fb950(c); return;
}

/* entry 00403b1b */
void fn_00403b1b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b1bu, 0x00476af0u); fn_00476af0(c); return;
}

/* entry 00403b25 */
void fn_00403b25(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b25u, 0x00481800u); fn_00481800(c); return;
}

/* entry 00403b2a */
void fn_00403b2a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b2au, 0x004a1e97u); fn_004a1e97(c); return;
}

/* entry 00403b2f */
void fn_00403b2f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b2fu, 0x00410b20u); fn_00410b20(c); return;
}

/* entry 00403b4d */
void fn_00403b4d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b4du, 0x00464f90u); fn_00464f90(c); return;
}

/* entry 00403b52 */
void fn_00403b52(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b52u, 0x004bba20u); fn_004bba20(c); return;
}

/* entry 00403b57 */
void fn_00403b57(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b57u, 0x004d31a0u); fn_004d31a0(c); return;
}

/* entry 00403b5c */
void fn_00403b5c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b5cu, 0x004626a0u); fn_004626a0(c); return;
}

/* entry 00403b61 */
void fn_00403b61(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b61u, 0x004b3b99u); fn_004b3b99(c); return;
}

/* entry 00403b66 */
void fn_00403b66(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b66u, 0x004497a0u); fn_004497a0(c); return;
}

/* entry 00403b7a */
void fn_00403b7a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b7au, 0x0049587au); fn_0049587a(c); return;
}

/* entry 00403b7f */
void fn_00403b7f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b7fu, 0x004548a0u); fn_004548a0(c); return;
}

/* entry 00403b84 */
void fn_00403b84(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b84u, 0x004d4bddu); fn_004d4bdd(c); return;
}

/* entry 00403b8e */
void fn_00403b8e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b8eu, 0x004e47ffu); fn_004e47ff(c); return;
}

/* entry 00403b9d */
void fn_00403b9d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403b9du, 0x004df8beu); fn_004df8be(c); return;
}

/* entry 00403ba2 */
void fn_00403ba2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ba2u, 0x0044cf10u); fn_0044cf10(c); return;
}

/* entry 00403ba7 */
void fn_00403ba7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ba7u, 0x00428200u); fn_00428200(c); return;
}

/* entry 00403bb1 */
void fn_00403bb1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403bb1u, 0x004e9aafu); fn_004e9aaf(c); return;
}

/* entry 00403bc0 */
void fn_00403bc0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403bc0u, 0x004a23e1u); fn_004a23e1(c); return;
}

/* entry 00403bc5 */
void fn_00403bc5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403bc5u, 0x004dec87u); fn_004dec87(c); return;
}

/* entry 00403bcf */
void fn_00403bcf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403bcfu, 0x00499cdfu); fn_00499cdf(c); return;
}

/* entry 00403bd4 */
void fn_00403bd4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403bd4u, 0x00492a51u); fn_00492a51(c); return;
}

/* entry 00403bd9 */
void fn_00403bd9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403bd9u, 0x0047f940u); fn_0047f940(c); return;
}

/* entry 00403be3 */
void fn_00403be3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403be3u, 0x0046d450u); fn_0046d450(c); return;
}

/* entry 00403be8 */
void fn_00403be8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403be8u, 0x004ce2acu); fn_004ce2ac(c); return;
}

/* entry 00403bf2 */
void fn_00403bf2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403bf2u, 0x0049516au); fn_0049516a(c); return;
}

/* entry 00403bfc */
void fn_00403bfc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403bfcu, 0x00489dedu); fn_00489ded(c); return;
}

/* entry 00403c10 */
void fn_00403c10(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c10u, 0x004e9b6eu); fn_004e9b6e(c); return;
}

/* entry 00403c15 */
void fn_00403c15(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c15u, 0x00494d8du); fn_00494d8d(c); return;
}

/* entry 00403c1a */
void fn_00403c1a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c1au, 0x00411b60u); fn_00411b60(c); return;
}

/* entry 00403c1f */
void fn_00403c1f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_0048a163;
L_004015a0:;
  goto L_0048a1cc;
L_0048a163:;
  goto L_004015a0;
L_0048a1cc:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00403c29 */
void fn_00403c29(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c29u, 0x004a1fb1u); fn_004a1fb1(c); return;
}

/* entry 00403c2e */
void fn_00403c2e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c2eu, 0x0045d250u); fn_0045d250(c); return;
}

/* entry 00403c33 */
void fn_00403c33(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_004d17b3;
L_004d17b3:;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004d17bbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004d17b6u, 0x00401d4du); fn_00401d4d(c); rr_check_return(c, ret); }
  { uint32_t ret = 0x004d17c0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004d17bbu, 0x00405f8du); fn_00405f8d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
L_004d17c2:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117160u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[0] * 1u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004d17cfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004d17cau, 0x00402ffeu); fn_00402ffe(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117160u)));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[0] * 1u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)32u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407080u)); uint32_t ret = 0x004d17e2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004d17dcu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)12u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004d17c2;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6117160u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004d17f6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004d17f1u, 0x00405a79u); fn_00405a79(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117160u)), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)6117160u), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00403c47 */
void fn_00403c47(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c47u, 0x004a879au); fn_004a879a(c); return;
}

/* entry 00403c51 */
void fn_00403c51(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c51u, 0x004d90e3u); fn_004d90e3(c); return;
}

/* entry 00403c56 */
void fn_00403c56(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c56u, 0x004d4bd8u); fn_004d4bd8(c); return;
}

/* entry 00403c60 */
void fn_00403c60(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c60u, 0x004d009fu); fn_004d009f(c); return;
}

/* entry 00403c65 */
void fn_00403c65(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c65u, 0x004206c0u); fn_004206c0(c); return;
}

/* entry 00403c6a */
void fn_00403c6a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c6au, 0x00457450u); fn_00457450(c); return;
}

/* entry 00403c74 */
void fn_00403c74(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c74u, 0x004e2af1u); fn_004e2af1(c); return;
}

/* entry 00403c79 */
void fn_00403c79(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c79u, 0x0049bbeau); fn_0049bbea(c); return;
}

/* entry 00403c83 */
void fn_00403c83(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00437880;
L_00437880:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00437887;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00437887:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308259u)), b = (uint32_t)31u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004378ba;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308258u))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6083710u), (uint8_t)((uint32_t)1u));
  wr8((uint32_t)((uint64_t)(uint32_t)6308259u), (uint8_t)((uint32_t)0u));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)4u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004378ad;
  c->gpr[0] = (uint32_t)((uint32_t)36u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004378ad:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc8(a, c->eflags); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6308258u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)((uint32_t)33u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004378ba:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083788u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004378f0;
  switch (c->gpr[0]) {
  case 0: goto L_004378cb;
  case 1: goto L_004378d1;
  case 2: goto L_004378d7;
  case 3: goto L_004378e6;
  default: rr_abort("jump table 004378f4 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_004378cb:;
  c->gpr[0] = (uint32_t)((uint32_t)9u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004378d1:;
  c->gpr[0] = (uint32_t)((uint32_t)10u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004378d7:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308257u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)14u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004378e6:;
  { uint32_t ret = 0x004378ebu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004378e6u, 0x00403a3au); fn_00403a3a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)11u);
L_004378f0:;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00403c8d */
void fn_00403c8d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c8du, 0x004e0195u); fn_004e0195(c); return;
}

/* entry 00403c97 */
void fn_00403c97(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403c97u, 0x00494d5fu); fn_00494d5f(c); return;
}

/* entry 00403ca1 */
void fn_00403ca1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ca1u, 0x0046d790u); fn_0046d790(c); return;
}

/* entry 00403ca6 */
void fn_00403ca6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ca6u, 0x004655b0u); fn_004655b0(c); return;
}

/* entry 00403cab */
void fn_00403cab(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403cabu, 0x004e083bu); fn_004e083b(c); return;
}

/* entry 00403cba */
void fn_00403cba(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403cbau, 0x004a9d62u); fn_004a9d62(c); return;
}

/* entry 00403cbf */
void fn_00403cbf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403cbfu, 0x004a46d5u); fn_004a46d5(c); return;
}

/* entry 00403cc4 */
void fn_00403cc4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403cc4u, 0x0045b930u); fn_0045b930(c); return;
}

/* entry 00403cd3 */
void fn_00403cd3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403cd3u, 0x004e0c2du); fn_004e0c2d(c); return;
}

/* entry 00403cd8 */
void fn_00403cd8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403cd8u, 0x004cfc1au); fn_004cfc1a(c); return;
}

/* entry 00403cdd */
void fn_00403cdd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403cddu, 0x004b3eadu); fn_004b3ead(c); return;
}

/* entry 00403cfb */
void fn_00403cfb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403cfbu, 0x004e5ee9u); fn_004e5ee9(c); return;
}

/* entry 00403d05 */
void fn_00403d05(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d05u, 0x00493214u); fn_00493214(c); return;
}

/* entry 00403d0f */
void fn_00403d0f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d0fu, 0x004e02d7u); fn_004e02d7(c); return;
}

/* entry 00403d19 */
void fn_00403d19(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d19u, 0x0043a100u); fn_0043a100(c); return;
}

/* entry 00403d23 */
void fn_00403d23(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d23u, 0x00478850u); fn_00478850(c); return;
}

/* entry 00403d28 */
void fn_00403d28(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d28u, 0x004e4970u); fn_004e4970(c); return;
}

/* entry 00403d2d */
void fn_00403d2d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d2du, 0x004974feu); fn_004974fe(c); return;
}

/* entry 00403d32 */
void fn_00403d32(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d32u, 0x004dee82u); fn_004dee82(c); return;
}

/* entry 00403d3c */
void fn_00403d3c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d3cu, 0x00477c90u); fn_00477c90(c); return;
}

/* entry 00403d41 */
void fn_00403d41(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d41u, 0x004321a0u); fn_004321a0(c); return;
}

/* entry 00403d5a */
void fn_00403d5a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d5au, 0x0043ddd0u); fn_0043ddd0(c); return;
}

/* entry 00403d64 */
void fn_00403d64(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d64u, 0x004dccd3u); fn_004dccd3(c); return;
}

/* entry 00403d69 */
void fn_00403d69(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d69u, 0x00475c40u); fn_00475c40(c); return;
}

/* entry 00403d6e */
void fn_00403d6e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d6eu, 0x00438ca0u); fn_00438ca0(c); return;
}

/* entry 00403d7d */
void fn_00403d7d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d7du, 0x004b4d03u); fn_004b4d03(c); return;
}

/* entry 00403d87 */
void fn_00403d87(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d87u, 0x00476a30u); fn_00476a30(c); return;
}

/* entry 00403d91 */
void fn_00403d91(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d91u, 0x00476ce0u); fn_00476ce0(c); return;
}

/* entry 00403d96 */
void fn_00403d96(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403d96u, 0x00413610u); fn_00413610(c); return;
}

/* entry 00403da0 */
void fn_00403da0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403da0u, 0x004643e0u); fn_004643e0(c); return;
}

/* entry 00403da5 */
void fn_00403da5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403da5u, 0x0043ac10u); fn_0043ac10(c); return;
}

/* entry 00403daf */
void fn_00403daf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403dafu, 0x004975fau); fn_004975fa(c); return;
}

/* entry 00403db9 */
void fn_00403db9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403db9u, 0x00469b30u); fn_00469b30(c); return;
}

/* entry 00403dbe */
void fn_00403dbe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403dbeu, 0x004e2dc0u); fn_004e2dc0(c); return;
}

/* entry 00403dc3 */
void fn_00403dc3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_004bc001;
L_004bc001:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004bc00cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bc007u, 0x004bbd92u); fn_004bbd92(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00403dc8 */
void fn_00403dc8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403dc8u, 0x00456070u); fn_00456070(c); return;
}

/* entry 00403dd7 */
void fn_00403dd7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403dd7u, 0x00487eb0u); fn_00487eb0(c); return;
}

/* entry 00403de1 */
void fn_00403de1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403de1u, 0x0046fef0u); fn_0046fef0(c); return;
}

/* entry 00403deb */
void fn_00403deb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403debu, 0x00436eb0u); fn_00436eb0(c); return;
}

/* entry 00403df5 */
void fn_00403df5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403df5u, 0x004d2bd0u); fn_004d2bd0(c); return;
}

/* entry 00403dff */
void fn_00403dff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403dffu, 0x004e30f2u); fn_004e30f2(c); return;
}

/* entry 00403e09 */
void fn_00403e09(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e09u, 0x00465d90u); fn_00465d90(c); return;
}

/* entry 00403e0e */
void fn_00403e0e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e0eu, 0x004f8c0du); fn_004f8c0d(c); return;
}

/* entry 00403e13 */
void fn_00403e13(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e13u, 0x004d574bu); fn_004d574b(c); return;
}

/* entry 00403e22 */
void fn_00403e22(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e22u, 0x004dcefau); fn_004dcefa(c); return;
}

/* entry 00403e2c */
void fn_00403e2c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e2cu, 0x004e5f65u); fn_004e5f65(c); return;
}

/* entry 00403e31 */
void fn_00403e31(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e31u, 0x004d013cu); fn_004d013c(c); return;
}

/* entry 00403e3b */
void fn_00403e3b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e3bu, 0x004356a0u); fn_004356a0(c); return;
}

/* entry 00403e40 */
void fn_00403e40(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e40u, 0x004b4e50u); fn_004b4e50(c); return;
}

/* entry 00403e54 */
void fn_00403e54(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e54u, 0x00469530u); fn_00469530(c); return;
}

/* entry 00403e63 */
void fn_00403e63(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e63u, 0x004a2343u); fn_004a2343(c); return;
}

/* entry 00403e72 */
void fn_00403e72(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e72u, 0x004a9352u); fn_004a9352(c); return;
}

/* entry 00403e7c */
void fn_00403e7c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e7cu, 0x004b453du); fn_004b453d(c); return;
}

/* entry 00403e81 */
void fn_00403e81(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e81u, 0x00458a30u); fn_00458a30(c); return;
}

/* entry 00403e86 */
void fn_00403e86(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e86u, 0x004b4a2bu); fn_004b4a2b(c); return;
}

/* entry 00403e8b */
void fn_00403e8b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e8bu, 0x004c5580u); fn_004c5580(c); return;
}

/* entry 00403e90 */
void fn_00403e90(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e90u, 0x0046b430u); fn_0046b430(c); return;
}

/* entry 00403e9f */
void fn_00403e9f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403e9fu, 0x004de044u); fn_004de044(c); return;
}

/* entry 00403ea4 */
void fn_00403ea4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ea4u, 0x00442610u); fn_00442610(c); return;
}

/* entry 00403ea9 */
void fn_00403ea9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ea9u, 0x004a5c5fu); fn_004a5c5f(c); return;
}

/* entry 00403eb3 */
void fn_00403eb3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403eb3u, 0x00411cc0u); fn_00411cc0(c); return;
}

/* entry 00403ebd */
void fn_00403ebd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ebdu, 0x004f8370u); fn_004f8370(c); return;
}

/* entry 00403ec2 */
void fn_00403ec2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ec2u, 0x00485410u); fn_00485410(c); return;
}

/* entry 00403ec7 */
void fn_00403ec7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ec7u, 0x00461d00u); fn_00461d00(c); return;
}

/* entry 00403ed1 */
void fn_00403ed1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ed1u, 0x00489824u); fn_00489824(c); return;
}

/* entry 00403ed6 */
void fn_00403ed6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ed6u, 0x004f7ea5u); fn_004f7ea5(c); return;
}

/* entry 00403ee5 */
void fn_00403ee5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ee5u, 0x00476c90u); fn_00476c90(c); return;
}

/* entry 00403eea */
void fn_00403eea(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403eeau, 0x00481900u); fn_00481900(c); return;
}

/* entry 00403ef9 */
void fn_00403ef9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ef9u, 0x0048e83eu); fn_0048e83e(c); return;
}

/* entry 00403f03 */
void fn_00403f03(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f03u, 0x004d3200u); fn_004d3200(c); return;
}

/* entry 00403f08 */
void fn_00403f08(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f08u, 0x0042b2f0u); fn_0042b2f0(c); return;
}

/* entry 00403f12 */
void fn_00403f12(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f12u, 0x004b782bu); fn_004b782b(c); return;
}

/* entry 00403f30 */
void fn_00403f30(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f30u, 0x004ec641u); fn_004ec641(c); return;
}

/* entry 00403f3a */
void fn_00403f3a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f3au, 0x004d5e2au); fn_004d5e2a(c); return;
}

/* entry 00403f3f */
void fn_00403f3f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f3fu, 0x00478710u); fn_00478710(c); return;
}

/* entry 00403f49 */
void fn_00403f49(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f49u, 0x004d3060u); fn_004d3060(c); return;
}

/* entry 00403f4e */
void fn_00403f4e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f4eu, 0x004d0076u); fn_004d0076(c); return;
}

/* entry 00403f53 */
void fn_00403f53(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f53u, 0x004c464bu); fn_004c464b(c); return;
}

/* entry 00403f58 */
void fn_00403f58(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f58u, 0x004ce32au); fn_004ce32a(c); return;
}

/* entry 00403f5d */
void fn_00403f5d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f5du, 0x00490728u); fn_00490728(c); return;
}

/* entry 00403f62 */
void fn_00403f62(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f62u, 0x0048e969u); fn_0048e969(c); return;
}

/* entry 00403f67 */
void fn_00403f67(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f67u, 0x00489881u); fn_00489881(c); return;
}

/* entry 00403f7b */
void fn_00403f7b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f7bu, 0x004d3332u); fn_004d3332(c); return;
}

/* entry 00403f80 */
void fn_00403f80(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f80u, 0x004a2821u); fn_004a2821(c); return;
}

/* entry 00403f85 */
void fn_00403f85(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f85u, 0x004d901eu); fn_004d901e(c); return;
}

/* entry 00403f8a */
void fn_00403f8a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f8au, 0x0049c515u); fn_0049c515(c); return;
}

/* entry 00403f8f */
void fn_00403f8f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f8fu, 0x004a3360u); fn_004a3360(c); return;
}

/* entry 00403f94 */
void fn_00403f94(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f94u, 0x0046b0c0u); fn_0046b0c0(c); return;
}

/* entry 00403f99 */
void fn_00403f99(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f99u, 0x00432e30u); fn_00432e30(c); return;
}

/* entry 00403f9e */
void fn_00403f9e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403f9eu, 0x004f207cu); fn_004f207c(c); return;
}

/* entry 00403fa8 */
void fn_00403fa8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403fa8u, 0x0048c75au); fn_0048c75a(c); return;
}

/* entry 00403fad */
void fn_00403fad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403fadu, 0x004fb980u); fn_004fb980(c); return;
}

/* entry 00403fb2 */
void fn_00403fb2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403fb2u, 0x00460ae0u); fn_00460ae0(c); return;
}

/* entry 00403fb7 */
void fn_00403fb7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403fb7u, 0x004e68b6u); fn_004e68b6(c); return;
}

/* entry 00403fbc */
void fn_00403fbc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403fbcu, 0x0049c230u); fn_0049c230(c); return;
}

/* entry 00403fc1 */
void fn_00403fc1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403fc1u, 0x00429dd0u); fn_00429dd0(c); return;
}

/* entry 00403fd0 */
void fn_00403fd0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403fd0u, 0x00465fb0u); fn_00465fb0(c); return;
}

/* entry 00403fda */
void fn_00403fda(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403fdau, 0x00440e30u); fn_00440e30(c); return;
}

/* entry 00403fe9 */
void fn_00403fe9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403fe9u, 0x00418c00u); fn_00418c00(c); return;
}

/* entry 00403ff3 */
void fn_00403ff3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ff3u, 0x0048905eu); fn_0048905e(c); return;
}

/* entry 00403ff8 */
void fn_00403ff8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00403ff8u, 0x004a4365u); fn_004a4365(c); return;
}

/* entry 00404002 */
void fn_00404002(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404002u, 0x0049a810u); fn_0049a810(c); return;
}

/* entry 00404007 */
void fn_00404007(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404007u, 0x004b4c4fu); fn_004b4c4f(c); return;
}

/* entry 0040401b */
void fn_0040401b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040401bu, 0x004fa206u); fn_004fa206(c); return;
}

/* entry 00404025 */
void fn_00404025(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404025u, 0x0048ec94u); fn_0048ec94(c); return;
}

/* entry 0040402a */
void fn_0040402a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040402au, 0x004d85fau); fn_004d85fa(c); return;
}

/* entry 00404034 */
void fn_00404034(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404034u, 0x00495910u); fn_00495910(c); return;
}

/* entry 0040403e */
void fn_0040403e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040403eu, 0x00440c90u); fn_00440c90(c); return;
}

/* entry 00404048 */
void fn_00404048(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404048u, 0x00456f80u); fn_00456f80(c); return;
}

/* entry 0040404d */
void fn_0040404d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040404du, 0x004b69e4u); fn_004b69e4(c); return;
}

/* entry 0040405c */
void fn_0040405c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040405cu, 0x004a5536u); fn_004a5536(c); return;
}

/* entry 00404061 */
void fn_00404061(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404061u, 0x004741c0u); fn_004741c0(c); return;
}

/* entry 0040406b */
void fn_0040406b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040406bu, 0x00411850u); fn_00411850(c); return;
}

/* entry 00404070 */
void fn_00404070(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404070u, 0x004e06abu); fn_004e06ab(c); return;
}

/* entry 0040407f */
void fn_0040407f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040407fu, 0x00457180u); fn_00457180(c); return;
}

/* entry 00404089 */
void fn_00404089(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404089u, 0x00497156u); fn_00497156(c); return;
}

/* entry 0040408e */
void fn_0040408e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040408eu, 0x004590d0u); fn_004590d0(c); return;
}

/* entry 00404093 */
void fn_00404093(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404093u, 0x004562e0u); fn_004562e0(c); return;
}

/* entry 00404098 */
void fn_00404098(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404098u, 0x004459c0u); fn_004459c0(c); return;
}

/* entry 0040409d */
void fn_0040409d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040409du, 0x00411a10u); fn_00411a10(c); return;
}

/* entry 004040a2 */
void fn_004040a2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004040a2u, 0x004e58efu); fn_004e58ef(c); return;
}

/* entry 004040a7 */
void fn_004040a7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_004898f1;
L_004898f1:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)5767868u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00489900u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004898fbu, 0x004052c2u); fn_004052c2(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004040b6 */
void fn_004040b6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004040b6u, 0x00422c20u); fn_00422c20(c); return;
}

/* entry 004040c5 */
void fn_004040c5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004040c5u, 0x00474ad0u); fn_00474ad0(c); return;
}

/* entry 004040d4 */
void fn_004040d4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004040d4u, 0x00451270u); fn_00451270(c); return;
}

/* entry 004040d9 */
void fn_004040d9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004040d9u, 0x00413b60u); fn_00413b60(c); return;
}

/* entry 004040de */
void fn_004040de(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004040deu, 0x004a90beu); fn_004a90be(c); return;
}

/* entry 004040e8 */
void fn_004040e8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004040e8u, 0x00414c20u); fn_00414c20(c); return;
}

/* entry 004040ed */
void fn_004040ed(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004040edu, 0x0043a390u); fn_0043a390(c); return;
}

/* entry 004040f2 */
void fn_004040f2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004040f2u, 0x0043b890u); fn_0043b890(c); return;
}

/* entry 00404106 */
void fn_00404106(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404106u, 0x004e9efcu); fn_004e9efc(c); return;
}

/* entry 0040411a */
void fn_0040411a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040411au, 0x0047a420u); fn_0047a420(c); return;
}

/* entry 00404124 */
void fn_00404124(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404124u, 0x00442780u); fn_00442780(c); return;
}

/* entry 00404138 */
void fn_00404138(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404138u, 0x00480720u); fn_00480720(c); return;
}

/* entry 0040413d */
void fn_0040413d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040413du, 0x00468d60u); fn_00468d60(c); return;
}

/* entry 00404147 */
void fn_00404147(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404147u, 0x004ee0a3u); fn_004ee0a3(c); return;
}

/* entry 0040414c */
void fn_0040414c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040414cu, 0x00471160u); fn_00471160(c); return;
}

/* entry 00404151 */
void fn_00404151(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404151u, 0x0045d070u); fn_0045d070(c); return;
}

/* entry 00404156 */
void fn_00404156(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404156u, 0x00454360u); fn_00454360(c); return;
}

/* entry 00404160 */
void fn_00404160(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404160u, 0x0045aa90u); fn_0045aa90(c); return;
}

/* entry 0040416a */
void fn_0040416a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040416au, 0x00478c20u); fn_00478c20(c); return;
}

/* entry 0040416f */
void fn_0040416f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040416fu, 0x0049d6b8u); fn_0049d6b8(c); return;
}

/* entry 00404174 */
void fn_00404174(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404174u, 0x004ec854u); fn_004ec854(c); return;
}

/* entry 00404179 */
void fn_00404179(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404179u, 0x004ce9abu); fn_004ce9ab(c); return;
}

/* entry 0040417e */
void fn_0040417e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040417eu, 0x004f5f7eu); fn_004f5f7e(c); return;
}

/* entry 00404183 */
void fn_00404183(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404183u, 0x0049c435u); fn_0049c435(c); return;
}

/* entry 00404188 */
void fn_00404188(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404188u, 0x004e5b3eu); fn_004e5b3e(c); return;
}

/* entry 0040418d */
void fn_0040418d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040418du, 0x00439160u); fn_00439160(c); return;
}

/* entry 00404192 */
void fn_00404192(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404192u, 0x004cc280u); fn_004cc280(c); return;
}

/* entry 0040419c */
void fn_0040419c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040419cu, 0x004586e0u); fn_004586e0(c); return;
}

/* entry 004041a1 */
void fn_004041a1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004041a1u, 0x004e73fcu); fn_004e73fc(c); return;
}

/* entry 004041ab */
void fn_004041ab(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004041abu, 0x0049aee2u); fn_0049aee2(c); return;
}

/* entry 004041b0 */
void fn_004041b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004041b0u, 0x00428fe0u); fn_00428fe0(c); return;
}

/* entry 004041bf */
void fn_004041bf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004041bfu, 0x004cfedcu); fn_004cfedc(c); return;
}

/* entry 004041c4 */
void fn_004041c4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004041c4u, 0x004fb8c0u); fn_004fb8c0(c); return;
}

/* entry 004041d8 */
void fn_004041d8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004041d8u, 0x004edee8u); fn_004edee8(c); return;
}

/* entry 004041e2 */
void fn_004041e2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004041e2u, 0x00466270u); fn_00466270(c); return;
}

/* entry 004041f6 */
void fn_004041f6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004041f6u, 0x004d0024u); fn_004d0024(c); return;
}

/* entry 00404205 */
void fn_00404205(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404205u, 0x00487ea0u); fn_00487ea0(c); return;
}

/* entry 0040420a */
void fn_0040420a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040420au, 0x00437250u); fn_00437250(c); return;
}

/* entry 00404214 */
void fn_00404214(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404214u, 0x0044c8d0u); fn_0044c8d0(c); return;
}

/* entry 00404219 */
void fn_00404219(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404219u, 0x00470c00u); fn_00470c00(c); return;
}

/* entry 0040422d */
void fn_0040422d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040422du, 0x004c946cu); fn_004c946c(c); return;
}

/* entry 00404232 */
void fn_00404232(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404232u, 0x00439950u); fn_00439950(c); return;
}

/* entry 0040423c */
void fn_0040423c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040423cu, 0x0041b7a0u); fn_0041b7a0(c); return;
}

/* entry 0040424b */
void fn_0040424b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040424bu, 0x004e852fu); fn_004e852f(c); return;
}

/* entry 0040425f */
void fn_0040425f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040425fu, 0x004d7840u); fn_004d7840(c); return;
}

/* entry 00404264 */
void fn_00404264(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404264u, 0x004ea991u); fn_004ea991(c); return;
}

/* entry 00404269 */
void fn_00404269(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404269u, 0x004d3850u); fn_004d3850(c); return;
}

/* entry 00404273 */
void fn_00404273(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404273u, 0x0042bb00u); fn_0042bb00(c); return;
}

/* entry 00404282 */
void fn_00404282(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404282u, 0x0049690du); fn_0049690d(c); return;
}

/* entry 0040428c */
void fn_0040428c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040428cu, 0x0041ab90u); fn_0041ab90(c); return;
}

/* entry 00404291 */
void fn_00404291(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404291u, 0x00445ba0u); fn_00445ba0(c); return;
}

/* entry 00404296 */
void fn_00404296(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404296u, 0x00494dfdu); fn_00494dfd(c); return;
}

/* entry 004042aa */
void fn_004042aa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004042aau, 0x0049e093u); fn_0049e093(c); return;
}

/* entry 004042c3 */
void fn_004042c3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004042c3u, 0x004dc06du); fn_004dc06d(c); return;
}

/* entry 004042cd */
void fn_004042cd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004042cdu, 0x004e6362u); fn_004e6362(c); return;
}

/* entry 004042e1 */
void fn_004042e1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004042e1u, 0x00458e00u); fn_00458e00(c); return;
}

/* entry 004042e6 */
void fn_004042e6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004042e6u, 0x004e58c9u); fn_004e58c9(c); return;
}

/* entry 004042f0 */
void fn_004042f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004042f0u, 0x00475990u); fn_00475990(c); return;
}

/* entry 004042f5 */
void fn_004042f5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004042f5u, 0x0043ffd0u); fn_0043ffd0(c); return;
}

/* entry 004042ff */
void fn_004042ff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004042ffu, 0x0041ed80u); fn_0041ed80(c); return;
}

/* entry 00404304 */
void fn_00404304(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404304u, 0x004291e0u); fn_004291e0(c); return;
}

/* entry 00404309 */
void fn_00404309(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404309u, 0x004cdddeu); fn_004cddde(c); return;
}

/* entry 0040430e */
void fn_0040430e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040430eu, 0x0049bb2au); fn_0049bb2a(c); return;
}

/* entry 0040431d */
void fn_0040431d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040431du, 0x004d07e3u); fn_004d07e3(c); return;
}

/* entry 00404322 */
void fn_00404322(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404322u, 0x004bf49au); fn_004bf49a(c); return;
}

/* entry 00404327 */
void fn_00404327(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404327u, 0x004d8636u); fn_004d8636(c); return;
}

/* entry 00404331 */
void fn_00404331(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404331u, 0x00495985u); fn_00495985(c); return;
}

/* entry 0040433b */
void fn_0040433b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040433bu, 0x00465d30u); fn_00465d30(c); return;
}

/* entry 00404340 */
void fn_00404340(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404340u, 0x0042afd0u); fn_0042afd0(c); return;
}

/* entry 0040434f */
void fn_0040434f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040434fu, 0x004c0d73u); fn_004c0d73(c); return;
}

/* entry 00404354 */
void fn_00404354(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404354u, 0x004cdb86u); fn_004cdb86(c); return;
}

/* entry 0040435e */
void fn_0040435e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040435eu, 0x0042b1b0u); fn_0042b1b0(c); return;
}

/* entry 0040436d */
void fn_0040436d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040436du, 0x0046c7c0u); fn_0046c7c0(c); return;
}

/* entry 00404372 */
void fn_00404372(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404372u, 0x00476170u); fn_00476170(c); return;
}

/* entry 00404386 */
void fn_00404386(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404386u, 0x00462a00u); fn_00462a00(c); return;
}

/* entry 00404395 */
void fn_00404395(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404395u, 0x00494d9eu); fn_00494d9e(c); return;
}

/* entry 004043a4 */
void fn_004043a4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004043a4u, 0x00416300u); fn_00416300(c); return;
}

/* entry 004043a9 */
void fn_004043a9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004043a9u, 0x004ed11cu); fn_004ed11c(c); return;
}

/* entry 004043ae */
void fn_004043ae(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004043aeu, 0x004cdad9u); fn_004cdad9(c); return;
}

/* entry 004043c2 */
void fn_004043c2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004043c2u, 0x0048d07au); fn_0048d07a(c); return;
}

/* entry 004043cc */
void fn_004043cc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004043ccu, 0x00416aa0u); fn_00416aa0(c); return;
}

/* entry 004043d1 */
void fn_004043d1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004043d1u, 0x004c69aau); fn_004c69aa(c); return;
}

/* entry 004043db */
void fn_004043db(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004043dbu, 0x004e611du); fn_004e611d(c); return;
}

/* entry 004043e0 */
void fn_004043e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004043e0u, 0x0042a690u); fn_0042a690(c); return;
}

/* entry 004043e5 */
void fn_004043e5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004043e5u, 0x004b1e65u); fn_004b1e65(c); return;
}

/* entry 004043ef */
void fn_004043ef(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004043efu, 0x00494814u); fn_00494814(c); return;
}

/* entry 004043f9 */
void fn_004043f9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004043f9u, 0x004cdcddu); fn_004cdcdd(c); return;
}

/* entry 004043fe */
void fn_004043fe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004043feu, 0x0048c430u); fn_0048c430(c); return;
}

/* entry 00404403 */
void fn_00404403(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404403u, 0x0049ec9du); fn_0049ec9d(c); return;
}

/* entry 00404408 */
void fn_00404408(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404408u, 0x0046bab0u); fn_0046bab0(c); return;
}

/* entry 0040440d */
void fn_0040440d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040440du, 0x0044cb70u); fn_0044cb70(c); return;
}

/* entry 00404417 */
void fn_00404417(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404417u, 0x004b1d2du); fn_004b1d2d(c); return;
}

/* entry 0040443f */
void fn_0040443f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040443fu, 0x004c4d53u); fn_004c4d53(c); return;
}

/* entry 00404444 */
void fn_00404444(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404444u, 0x004b604cu); fn_004b604c(c); return;
}

/* entry 0040444e */
void fn_0040444e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040444eu, 0x0048a339u); fn_0048a339(c); return;
}

/* entry 00404453 */
void fn_00404453(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404453u, 0x0049c414u); fn_0049c414(c); return;
}

/* entry 00404458 */
void fn_00404458(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404458u, 0x004cde8fu); fn_004cde8f(c); return;
}

/* entry 00404467 */
void fn_00404467(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404467u, 0x004bcb4fu); fn_004bcb4f(c); return;
}

/* entry 0040446c */
void fn_0040446c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040446cu, 0x0041f020u); fn_0041f020(c); return;
}

/* entry 00404471 */
void fn_00404471(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404471u, 0x004e0751u); fn_004e0751(c); return;
}

/* entry 0040447b */
void fn_0040447b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040447bu, 0x004c0eb1u); fn_004c0eb1(c); return;
}

/* entry 00404480 */
void fn_00404480(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404480u, 0x0049a48au); fn_0049a48a(c); return;
}

/* entry 0040448a */
void fn_0040448a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040448au, 0x004334f0u); fn_004334f0(c); return;
}

/* entry 0040448f */
void fn_0040448f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040448fu, 0x004332e0u); fn_004332e0(c); return;
}

/* entry 00404494 */
void fn_00404494(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404494u, 0x0049b13eu); fn_0049b13e(c); return;
}

/* entry 0040449e */
void fn_0040449e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00489f3b;
L_00489f3b:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004044a8 */
void fn_004044a8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_0048a168;
L_0048a168:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004044ad */
void fn_004044ad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004044adu, 0x004a61c2u); fn_004a61c2(c); return;
}

/* entry 004044b7 */
void fn_004044b7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004044b7u, 0x004ce7bbu); fn_004ce7bb(c); return;
}

/* entry 004044bc */
void fn_004044bc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_0045ade0;
L_0045ade0:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308640u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0045adf1;
  { uint32_t ret = 0x0045adeeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045ade9u, 0x004052d1u); fn_004052d1(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0045adf1:;
  c->gpr[1] = (uint32_t)((uint32_t)2u);
  { uint32_t ret = 0x0045adfbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045adf6u, 0x0045b5c0u); fn_0045b5c0(c); rr_check_return(c, ret); }
  { uint32_t ret = 0x0045ae00u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045adfbu, 0x004018deu); fn_004018de(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6083016u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406328u)); uint32_t ret = 0x0045ae0bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045ae05u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0045ae2e;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308640u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0045ae2e;
  wr8((uint32_t)((uint64_t)(uint32_t)6083104u), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x0045ae24u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045ae1fu, 0x004052d1u); fn_004052d1(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)2u);
  { uint32_t ret = 0x0045ae2eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045ae29u, 0x0040533au); fn_0040533a(c); rr_check_return(c, ret); }
L_0045ae2e:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32512u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407960u)); uint32_t ret = 0x0045ae3bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045ae35u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407956u)); uint32_t ret = 0x0045ae42u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045ae3cu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t ret = 0x0045ae47u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045ae42u, 0x004018d9u); fn_004018d9(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004044c1 */
void fn_004044c1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004044c1u, 0x0043a1d0u); fn_0043a1d0(c); return;
}

/* entry 004044c6 */
void fn_004044c6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004044c6u, 0x00423820u); fn_00423820(c); return;
}

/* entry 004044cb */
void fn_004044cb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004044cbu, 0x004e4b90u); fn_004e4b90(c); return;
}

/* entry 004044d0 */
void fn_004044d0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004044d0u, 0x004c778eu); fn_004c778e(c); return;
}

/* entry 004044da */
void fn_004044da(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004044dau, 0x004a40c9u); fn_004a40c9(c); return;
}

/* entry 004044df */
void fn_004044df(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004044dfu, 0x004dc0e3u); fn_004dc0e3(c); return;
}

/* entry 004044e9 */
void fn_004044e9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004044e9u, 0x0048bbf2u); fn_0048bbf2(c); return;
}

/* entry 004044ee */
void fn_004044ee(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004044eeu, 0x004c09b2u); fn_004c09b2(c); return;
}

/* entry 004044fd */
void fn_004044fd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004044fdu, 0x0046ec00u); fn_0046ec00(c); return;
}

/* entry 00404502 */
void fn_00404502(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404502u, 0x0042bea0u); fn_0042bea0(c); return;
}

/* entry 00404507 */
void fn_00404507(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404507u, 0x004e8603u); fn_004e8603(c); return;
}

/* entry 00404525 */
void fn_00404525(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404525u, 0x0042e850u); fn_0042e850(c); return;
}

/* entry 0040452a */
void fn_0040452a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040452au, 0x00467290u); fn_00467290(c); return;
}

/* entry 00404534 */
void fn_00404534(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404534u, 0x004724a0u); fn_004724a0(c); return;
}

/* entry 00404539 */
void fn_00404539(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404539u, 0x0043ff90u); fn_0043ff90(c); return;
}

/* entry 00404543 */
void fn_00404543(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404543u, 0x004246c0u); fn_004246c0(c); return;
}

/* entry 00404548 */
void fn_00404548(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404548u, 0x0046d3e0u); fn_0046d3e0(c); return;
}

/* entry 00404552 */
void fn_00404552(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404552u, 0x004d8106u); fn_004d8106(c); return;
}

/* entry 00404557 */
void fn_00404557(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404557u, 0x004a2d2au); fn_004a2d2a(c); return;
}

/* entry 0040455c */
void fn_0040455c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040455cu, 0x00487e40u); fn_00487e40(c); return;
}

/* entry 00404561 */
void fn_00404561(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404561u, 0x004e107bu); fn_004e107b(c); return;
}

/* entry 00404566 */
void fn_00404566(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404566u, 0x004725b0u); fn_004725b0(c); return;
}

/* entry 0040457a */
void fn_0040457a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040457au, 0x0049146du); fn_0049146d(c); return;
}

/* entry 00404584 */
void fn_00404584(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404584u, 0x00422c00u); fn_00422c00(c); return;
}

/* entry 00404589 */
void fn_00404589(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404589u, 0x004c10ffu); fn_004c10ff(c); return;
}

/* entry 0040459d */
void fn_0040459d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040459du, 0x004f8a1eu); fn_004f8a1e(c); return;
}

/* entry 004045a2 */
void fn_004045a2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004045a2u, 0x004e5ca8u); fn_004e5ca8(c); return;
}

/* entry 004045ac */
void fn_004045ac(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004045acu, 0x004b3953u); fn_004b3953(c); return;
}

/* entry 004045b1 */
void fn_004045b1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004045b1u, 0x00439930u); fn_00439930(c); return;
}

/* entry 004045b6 */
void fn_004045b6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004045b6u, 0x004b174bu); fn_004b174b(c); return;
}

/* entry 004045c0 */
void fn_004045c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004045c0u, 0x004a4569u); fn_004a4569(c); return;
}

/* entry 004045c5 */
void fn_004045c5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004045c5u, 0x004901d7u); fn_004901d7(c); return;
}

/* entry 004045ca */
void fn_004045ca(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004045cau, 0x00470990u); fn_00470990(c); return;
}

/* entry 004045cf */
void fn_004045cf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004045cfu, 0x004541d0u); fn_004541d0(c); return;
}

/* entry 004045d4 */
void fn_004045d4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004045d4u, 0x004e4190u); fn_004e4190(c); return;
}

/* entry 004045d9 */
void fn_004045d9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004045d9u, 0x004db44du); fn_004db44d(c); return;
}

/* entry 004045fc */
void fn_004045fc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004045fcu, 0x00470b70u); fn_00470b70(c); return;
}

/* entry 00404601 */
void fn_00404601(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404601u, 0x004a25f3u); fn_004a25f3(c); return;
}

/* entry 00404606 */
void fn_00404606(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404606u, 0x00482d20u); fn_00482d20(c); return;
}

/* entry 0040460b */
void fn_0040460b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040460bu, 0x0048c962u); fn_0048c962(c); return;
}

/* entry 0040461f */
void fn_0040461f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040461fu, 0x0043c650u); fn_0043c650(c); return;
}

/* entry 0040462e */
void fn_0040462e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040462eu, 0x0049277au); fn_0049277a(c); return;
}

/* entry 0040463d */
void fn_0040463d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040463du, 0x004e24cdu); fn_004e24cd(c); return;
}

/* entry 00404642 */
void fn_00404642(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404642u, 0x004b5246u); fn_004b5246(c); return;
}

/* entry 00404647 */
void fn_00404647(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404647u, 0x004433e0u); fn_004433e0(c); return;
}

/* entry 00404656 */
void fn_00404656(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404656u, 0x004b6ec5u); fn_004b6ec5(c); return;
}

/* entry 00404660 */
void fn_00404660(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404660u, 0x0049a8c1u); fn_0049a8c1(c); return;
}

/* entry 00404665 */
void fn_00404665(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404665u, 0x004ce042u); fn_004ce042(c); return;
}

/* entry 00404674 */
void fn_00404674(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404674u, 0x004809f0u); fn_004809f0(c); return;
}

/* entry 00404679 */
void fn_00404679(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404679u, 0x004c7a51u); fn_004c7a51(c); return;
}

/* entry 00404683 */
void fn_00404683(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404683u, 0x0048bd82u); fn_0048bd82(c); return;
}

/* entry 00404688 */
void fn_00404688(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404688u, 0x00441fd0u); fn_00441fd0(c); return;
}

/* entry 0040468d */
void fn_0040468d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040468du, 0x0045f570u); fn_0045f570(c); return;
}

/* entry 00404692 */
void fn_00404692(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404692u, 0x004c59a4u); fn_004c59a4(c); return;
}

/* entry 00404697 */
void fn_00404697(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404697u, 0x004e2c64u); fn_004e2c64(c); return;
}

/* entry 0040469c */
void fn_0040469c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040469cu, 0x00491404u); fn_00491404(c); return;
}

/* entry 004046a1 */
void fn_004046a1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004046a1u, 0x004a620du); fn_004a620d(c); return;
}

/* entry 004046ab */
void fn_004046ab(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004046abu, 0x004a32cfu); fn_004a32cf(c); return;
}

/* entry 004046b0 */
void fn_004046b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004046b0u, 0x004b696au); fn_004b696a(c); return;
}

/* entry 004046b5 */
void fn_004046b5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004046b5u, 0x004e5f27u); fn_004e5f27(c); return;
}

/* entry 004046ba */
void fn_004046ba(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004046bau, 0x004f6f57u); fn_004f6f57(c); return;
}

/* entry 004046bf */
void fn_004046bf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004046bfu, 0x004b59feu); fn_004b59fe(c); return;
}

/* entry 004046c9 */
void fn_004046c9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004046c9u, 0x004e6233u); fn_004e6233(c); return;
}

/* entry 004046ce */
void fn_004046ce(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004046ceu, 0x004ce653u); fn_004ce653(c); return;
}

/* entry 004046d3 */
void fn_004046d3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00489f2b;
L_00489f2b:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004046dd */
void fn_004046dd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004046ddu, 0x004cddc5u); fn_004cddc5(c); return;
}

/* entry 004046ec */
void fn_004046ec(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004046ecu, 0x00466a60u); fn_00466a60(c); return;
}

/* entry 00404705 */
void fn_00404705(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404705u, 0x00478410u); fn_00478410(c); return;
}

/* entry 0040470a */
void fn_0040470a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040470au, 0x00437180u); fn_00437180(c); return;
}

/* entry 00404719 */
void fn_00404719(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404719u, 0x004a1f24u); fn_004a1f24(c); return;
}

/* entry 0040471e */
void fn_0040471e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040471eu, 0x00462e00u); fn_00462e00(c); return;
}

/* entry 00404723 */
void fn_00404723(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404723u, 0x00437370u); fn_00437370(c); return;
}

/* entry 00404732 */
void fn_00404732(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404732u, 0x004f232bu); fn_004f232b(c); return;
}

/* entry 00404746 */
void fn_00404746(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404746u, 0x004cc25au); fn_004cc25a(c); return;
}

/* entry 00404750 */
void fn_00404750(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404750u, 0x004a00b1u); fn_004a00b1(c); return;
}

/* entry 00404755 */
void fn_00404755(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404755u, 0x004a4f1du); fn_004a4f1d(c); return;
}

/* entry 00404769 */
void fn_00404769(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404769u, 0x004b7383u); fn_004b7383(c); return;
}

/* entry 00404773 */
void fn_00404773(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404773u, 0x004853d0u); fn_004853d0(c); return;
}

/* entry 00404778 */
void fn_00404778(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404778u, 0x0049929cu); fn_0049929c(c); return;
}

/* entry 0040478c */
void fn_0040478c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040478cu, 0x0046c600u); fn_0046c600(c); return;
}

/* entry 00404796 */
void fn_00404796(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404796u, 0x004bbb0du); fn_004bbb0d(c); return;
}

/* entry 004047a0 */
void fn_004047a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004047a0u, 0x004e5d55u); fn_004e5d55(c); return;
}

/* entry 004047af */
void fn_004047af(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004047afu, 0x00489803u); fn_00489803(c); return;
}

/* entry 004047be */
void fn_004047be(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004047beu, 0x004b96dbu); fn_004b96db(c); return;
}

/* entry 004047c3 */
void fn_004047c3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004047c3u, 0x004a8dd5u); fn_004a8dd5(c); return;
}

/* entry 004047cd */
void fn_004047cd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004047cdu, 0x004d91e6u); fn_004d91e6(c); return;
}

/* entry 004047e6 */
void fn_004047e6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004047e6u, 0x00471d50u); fn_00471d50(c); return;
}

/* entry 004047eb */
void fn_004047eb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004047ebu, 0x0048c5f5u); fn_0048c5f5(c); return;
}

/* entry 004047f5 */
void fn_004047f5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004047f5u, 0x004b3ddfu); fn_004b3ddf(c); return;
}

/* entry 00404804 */
void fn_00404804(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404804u, 0x004db3ebu); fn_004db3eb(c); return;
}

/* entry 00404813 */
void fn_00404813(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404813u, 0x004bcd3du); fn_004bcd3d(c); return;
}

/* entry 0040481d */
void fn_0040481d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040481du, 0x004b190fu); fn_004b190f(c); return;
}

/* entry 00404822 */
void fn_00404822(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404822u, 0x0046a6b0u); fn_0046a6b0(c); return;
}

/* entry 0040482c */
void fn_0040482c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040482cu, 0x004a1499u); fn_004a1499(c); return;
}

/* entry 00404836 */
void fn_00404836(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404836u, 0x004b6d6au); fn_004b6d6a(c); return;
}

/* entry 0040484a */
void fn_0040484a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040484au, 0x00458460u); fn_00458460(c); return;
}

/* entry 0040484f */
void fn_0040484f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040484fu, 0x004b69a7u); fn_004b69a7(c); return;
}

/* entry 00404859 */
void fn_00404859(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404859u, 0x00487ed0u); fn_00487ed0(c); return;
}

/* entry 0040486d */
void fn_0040486d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040486du, 0x00418c70u); fn_00418c70(c); return;
}

/* entry 00404877 */
void fn_00404877(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404877u, 0x00453be0u); fn_00453be0(c); return;
}

/* entry 00404881 */
void fn_00404881(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404881u, 0x004621d0u); fn_004621d0(c); return;
}

/* entry 00404886 */
void fn_00404886(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404886u, 0x004d0197u); fn_004d0197(c); return;
}

/* entry 0040488b */
void fn_0040488b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040488bu, 0x004cc214u); fn_004cc214(c); return;
}

/* entry 00404890 */
void fn_00404890(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404890u, 0x00413a30u); fn_00413a30(c); return;
}

/* entry 0040489a */
void fn_0040489a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040489au, 0x0047f900u); fn_0047f900(c); return;
}

/* entry 0040489f */
void fn_0040489f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040489fu, 0x004e5db0u); fn_004e5db0(c); return;
}

/* entry 004048a4 */
void fn_004048a4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004048a4u, 0x0043abf0u); fn_0043abf0(c); return;
}

/* entry 004048b8 */
void fn_004048b8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004048b8u, 0x0041b8d0u); fn_0041b8d0(c); return;
}

/* entry 004048bd */
void fn_004048bd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004048bdu, 0x00449810u); fn_00449810(c); return;
}

/* entry 004048c2 */
void fn_004048c2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004048c2u, 0x00433b30u); fn_00433b30(c); return;
}

/* entry 004048c7 */
void fn_004048c7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004048c7u, 0x0041d900u); fn_0041d900(c); return;
}

/* entry 004048e0 */
void fn_004048e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004048e0u, 0x004efc90u); fn_004efc90(c); return;
}

/* entry 004048e5 */
void fn_004048e5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004048e5u, 0x004a2c7du); fn_004a2c7d(c); return;
}

/* entry 004048ea */
void fn_004048ea(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004048eau, 0x004d0112u); fn_004d0112(c); return;
}

/* entry 004048ef */
void fn_004048ef(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004048efu, 0x004b060fu); fn_004b060f(c); return;
}

/* entry 004048f9 */
void fn_004048f9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004048f9u, 0x00453950u); fn_00453950(c); return;
}

/* entry 004048fe */
void fn_004048fe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004048feu, 0x004ce3b0u); fn_004ce3b0(c); return;
}

/* entry 00404903 */
void fn_00404903(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404903u, 0x004ec435u); fn_004ec435(c); return;
}

/* entry 00404908 */
void fn_00404908(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404908u, 0x004b7647u); fn_004b7647(c); return;
}

/* entry 0040490d */
void fn_0040490d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040490du, 0x00477380u); fn_00477380(c); return;
}

/* entry 00404912 */
void fn_00404912(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404912u, 0x004d5c12u); fn_004d5c12(c); return;
}

/* entry 00404917 */
void fn_00404917(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404917u, 0x0046f230u); fn_0046f230(c); return;
}

/* entry 0040491c */
void fn_0040491c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040491cu, 0x0048c81fu); fn_0048c81f(c); return;
}

/* entry 00404921 */
void fn_00404921(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404921u, 0x0048a23au); fn_0048a23a(c); return;
}

/* entry 00404926 */
void fn_00404926(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404926u, 0x00453940u); fn_00453940(c); return;
}

/* entry 0040492b */
void fn_0040492b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040492bu, 0x0046e630u); fn_0046e630(c); return;
}

/* entry 00404930 */
void fn_00404930(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404930u, 0x004c7802u); fn_004c7802(c); return;
}

/* entry 0040493a */
void fn_0040493a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040493au, 0x0041e1a0u); fn_0041e1a0(c); return;
}

/* entry 0040493f */
void fn_0040493f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040493fu, 0x0041a2e0u); fn_0041a2e0(c); return;
}

/* entry 00404944 */
void fn_00404944(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404944u, 0x004c45b3u); fn_004c45b3(c); return;
}

/* entry 00404949 */
void fn_00404949(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404949u, 0x0049a144u); fn_0049a144(c); return;
}

/* entry 00404958 */
void fn_00404958(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404958u, 0x004e3b90u); fn_004e3b90(c); return;
}

/* entry 00404967 */
void fn_00404967(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404967u, 0x0046cec0u); fn_0046cec0(c); return;
}

/* entry 0040496c */
void fn_0040496c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040496cu, 0x004b3214u); fn_004b3214(c); return;
}

/* entry 00404994 */
void fn_00404994(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404994u, 0x004c94c8u); fn_004c94c8(c); return;
}

/* entry 00404999 */
void fn_00404999(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404999u, 0x004fef4bu); fn_004fef4b(c); return;
}

/* entry 004049a3 */
void fn_004049a3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049a3u, 0x00467b80u); fn_00467b80(c); return;
}

/* entry 004049ad */
void fn_004049ad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049adu, 0x004d5bbau); fn_004d5bba(c); return;
}

/* entry 004049b2 */
void fn_004049b2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049b2u, 0x004ce803u); fn_004ce803(c); return;
}

/* entry 004049c1 */
void fn_004049c1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049c1u, 0x004af4f1u); fn_004af4f1(c); return;
}

/* entry 004049cb */
void fn_004049cb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049cbu, 0x004cca85u); fn_004cca85(c); return;
}

/* entry 004049d0 */
void fn_004049d0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049d0u, 0x004925b2u); fn_004925b2(c); return;
}

/* entry 004049da */
void fn_004049da(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049dau, 0x004d0583u); fn_004d0583(c); return;
}

/* entry 004049df */
void fn_004049df(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049dfu, 0x004e6b27u); fn_004e6b27(c); return;
}

/* entry 004049e4 */
void fn_004049e4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049e4u, 0x004b7b27u); fn_004b7b27(c); return;
}

/* entry 004049e9 */
void fn_004049e9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049e9u, 0x004ce22eu); fn_004ce22e(c); return;
}

/* entry 004049ee */
void fn_004049ee(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049eeu, 0x0043c330u); fn_0043c330(c); return;
}

/* entry 004049f3 */
void fn_004049f3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049f3u, 0x00419580u); fn_00419580(c); return;
}

/* entry 004049f8 */
void fn_004049f8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049f8u, 0x00416940u); fn_00416940(c); return;
}

/* entry 004049fd */
void fn_004049fd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004049fdu, 0x004ce434u); fn_004ce434(c); return;
}

/* entry 00404a02 */
void fn_00404a02(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a02u, 0x00489befu); fn_00489bef(c); return;
}

/* entry 00404a07 */
void fn_00404a07(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a07u, 0x0048d4c4u); fn_0048d4c4(c); return;
}

/* entry 00404a2f */
void fn_00404a2f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a2fu, 0x004a2a11u); fn_004a2a11(c); return;
}

/* entry 00404a34 */
void fn_00404a34(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a34u, 0x0048ef80u); fn_0048ef80(c); return;
}

/* entry 00404a48 */
void fn_00404a48(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a48u, 0x0049c20fu); fn_0049c20f(c); return;
}

/* entry 00404a52 */
void fn_00404a52(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a52u, 0x0047ade0u); fn_0047ade0(c); return;
}

/* entry 00404a57 */
void fn_00404a57(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a57u, 0x0049c4d3u); fn_0049c4d3(c); return;
}

/* entry 00404a61 */
void fn_00404a61(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a61u, 0x0043fce0u); fn_0043fce0(c); return;
}

/* entry 00404a66 */
void fn_00404a66(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a66u, 0x004dac68u); fn_004dac68(c); return;
}

/* entry 00404a6b */
void fn_00404a6b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a6bu, 0x0041bfc0u); fn_0041bfc0(c); return;
}

/* entry 00404a70 */
void fn_00404a70(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a70u, 0x004a9d47u); fn_004a9d47(c); return;
}

/* entry 00404a84 */
void fn_00404a84(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a84u, 0x004a4217u); fn_004a4217(c); return;
}

/* entry 00404a89 */
void fn_00404a89(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a89u, 0x004227f0u); fn_004227f0(c); return;
}

/* entry 00404a8e */
void fn_00404a8e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a8eu, 0x004d7a76u); fn_004d7a76(c); return;
}

/* entry 00404a93 */
void fn_00404a93(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a93u, 0x004b369bu); fn_004b369b(c); return;
}

/* entry 00404a98 */
void fn_00404a98(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404a98u, 0x004931f8u); fn_004931f8(c); return;
}

/* entry 00404aa2 */
void fn_00404aa2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404aa2u, 0x0044e840u); fn_0044e840(c); return;
}

/* entry 00404aac */
void fn_00404aac(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404aacu, 0x0041ae70u); fn_0041ae70(c); return;
}

/* entry 00404ab1 */
void fn_00404ab1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ab1u, 0x00499dd8u); fn_00499dd8(c); return;
}

/* entry 00404ad4 */
void fn_00404ad4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ad4u, 0x00495440u); fn_00495440(c); return;
}

/* entry 00404ae3 */
void fn_00404ae3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ae3u, 0x004e750fu); fn_004e750f(c); return;
}

/* entry 00404aed */
void fn_00404aed(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404aedu, 0x004e7030u); fn_004e7030(c); return;
}

/* entry 00404af2 */
void fn_00404af2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404af2u, 0x0048e8e7u); fn_0048e8e7(c); return;
}

/* entry 00404afc */
void fn_00404afc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404afcu, 0x004209e0u); fn_004209e0(c); return;
}

/* entry 00404b0b */
void fn_00404b0b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b0bu, 0x00477310u); fn_00477310(c); return;
}

/* entry 00404b10 */
void fn_00404b10(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b10u, 0x00458540u); fn_00458540(c); return;
}

/* entry 00404b15 */
void fn_00404b15(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b15u, 0x004655f0u); fn_004655f0(c); return;
}

/* entry 00404b1a */
void fn_00404b1a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b1au, 0x004ce0f6u); fn_004ce0f6(c); return;
}

/* entry 00404b1f */
void fn_00404b1f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b1fu, 0x00491536u); fn_00491536(c); return;
}

/* entry 00404b24 */
void fn_00404b24(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b24u, 0x004c00f0u); fn_004c00f0(c); return;
}

/* entry 00404b2e */
void fn_00404b2e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b2eu, 0x004df3c8u); fn_004df3c8(c); return;
}

/* entry 00404b33 */
void fn_00404b33(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b33u, 0x0041e210u); fn_0041e210(c); return;
}

/* entry 00404b3d */
void fn_00404b3d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b3du, 0x004ccb03u); fn_004ccb03(c); return;
}

/* entry 00404b42 */
void fn_00404b42(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b42u, 0x00476cb0u); fn_00476cb0(c); return;
}

/* entry 00404b47 */
void fn_00404b47(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b47u, 0x004c806du); fn_004c806d(c); return;
}

/* entry 00404b5b */
void fn_00404b5b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b5bu, 0x004b3a02u); fn_004b3a02(c); return;
}

/* entry 00404b7e */
void fn_00404b7e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00496ae7;
L_00496ae7:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)5767868u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00496af6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00496af1u, 0x004052c2u); fn_004052c2(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00404b83 */
void fn_00404b83(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b83u, 0x004298d0u); fn_004298d0(c); return;
}

/* entry 00404b92 */
void fn_00404b92(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b92u, 0x00499e8au); fn_00499e8a(c); return;
}

/* entry 00404b97 */
void fn_00404b97(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b97u, 0x0044ae10u); fn_0044ae10(c); return;
}

/* entry 00404b9c */
void fn_00404b9c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404b9cu, 0x0041de30u); fn_0041de30(c); return;
}

/* entry 00404ba6 */
void fn_00404ba6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ba6u, 0x00410430u); fn_00410430(c); return;
}

/* entry 00404bb0 */
void fn_00404bb0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404bb0u, 0x004b5810u); fn_004b5810(c); return;
}

/* entry 00404bbf */
void fn_00404bbf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404bbfu, 0x0041af50u); fn_0041af50(c); return;
}

/* entry 00404bc4 */
void fn_00404bc4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404bc4u, 0x004e07eeu); fn_004e07ee(c); return;
}

/* entry 00404bc9 */
void fn_00404bc9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404bc9u, 0x00437030u); fn_00437030(c); return;
}

/* entry 00404bd3 */
void fn_00404bd3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404bd3u, 0x004442d0u); fn_004442d0(c); return;
}

/* entry 00404be2 */
void fn_00404be2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404be2u, 0x0048c1c1u); fn_0048c1c1(c); return;
}

/* entry 00404be7 */
void fn_00404be7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404be7u, 0x004444f0u); fn_004444f0(c); return;
}

/* entry 00404bf1 */
void fn_00404bf1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404bf1u, 0x004ee577u); fn_004ee577(c); return;
}

/* entry 00404bf6 */
void fn_00404bf6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404bf6u, 0x004a2b47u); fn_004a2b47(c); return;
}

/* entry 00404bfb */
void fn_00404bfb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404bfbu, 0x00499c2eu); fn_00499c2e(c); return;
}

/* entry 00404c00 */
void fn_00404c00(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c00u, 0x00462db0u); fn_00462db0(c); return;
}

/* entry 00404c05 */
void fn_00404c05(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c05u, 0x004f1586u); fn_004f1586(c); return;
}

/* entry 00404c0a */
void fn_00404c0a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c0au, 0x0048d4eeu); fn_0048d4ee(c); return;
}

/* entry 00404c0f */
void fn_00404c0f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c0fu, 0x0045f250u); fn_0045f250(c); return;
}

/* entry 00404c19 */
void fn_00404c19(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c19u, 0x004e3a3cu); fn_004e3a3c(c); return;
}

/* entry 00404c23 */
void fn_00404c23(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c23u, 0x004971aau); fn_004971aa(c); return;
}

/* entry 00404c28 */
void fn_00404c28(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c28u, 0x00440ef0u); fn_00440ef0(c); return;
}

/* entry 00404c32 */
void fn_00404c32(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c32u, 0x004ee5e7u); fn_004ee5e7(c); return;
}

/* entry 00404c3c */
void fn_00404c3c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c3cu, 0x00458980u); fn_00458980(c); return;
}

/* entry 00404c46 */
void fn_00404c46(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c46u, 0x004d4d88u); fn_004d4d88(c); return;
}

/* entry 00404c4b */
void fn_00404c4b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c4bu, 0x004ea11du); fn_004ea11d(c); return;
}

/* entry 00404c55 */
void fn_00404c55(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c55u, 0x004f81d4u); fn_004f81d4(c); return;
}

/* entry 00404c5a */
void fn_00404c5a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c5au, 0x00499ff0u); fn_00499ff0(c); return;
}

/* entry 00404c64 */
void fn_00404c64(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c64u, 0x004c42d2u); fn_004c42d2(c); return;
}

/* entry 00404c69 */
void fn_00404c69(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c69u, 0x00440180u); fn_00440180(c); return;
}

/* entry 00404c78 */
void fn_00404c78(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c78u, 0x004f72e0u); fn_004f72e0(c); return;
}

/* entry 00404c8c */
void fn_00404c8c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404c8cu, 0x004d5bc7u); fn_004d5bc7(c); return;
}

/* entry 00404ca5 */
void fn_00404ca5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ca5u, 0x00444800u); fn_00444800(c); return;
}

/* entry 00404caa */
void fn_00404caa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404caau, 0x004f601au); fn_004f601a(c); return;
}

/* entry 00404caf */
void fn_00404caf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404cafu, 0x004e3b7eu); fn_004e3b7e(c); return;
}

/* entry 00404ccd */
void fn_00404ccd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ccdu, 0x00493d06u); fn_00493d06(c); return;
}

/* entry 00404cd2 */
void fn_00404cd2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404cd2u, 0x00416630u); fn_00416630(c); return;
}

/* entry 00404cf0 */
void fn_00404cf0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404cf0u, 0x004f6840u); fn_004f6840(c); return;
}

/* entry 00404cf5 */
void fn_00404cf5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404cf5u, 0x004c7f5bu); fn_004c7f5b(c); return;
}

/* entry 00404d0e */
void fn_00404d0e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d0eu, 0x00479ab0u); fn_00479ab0(c); return;
}

/* entry 00404d13 */
void fn_00404d13(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d13u, 0x004acae9u); fn_004acae9(c); return;
}

/* entry 00404d18 */
void fn_00404d18(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d18u, 0x004d38f0u); fn_004d38f0(c); return;
}

/* entry 00404d1d */
void fn_00404d1d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d1du, 0x004c80c8u); fn_004c80c8(c); return;
}

/* entry 00404d2c */
void fn_00404d2c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d2cu, 0x0040fd20u); fn_0040fd20(c); return;
}

/* entry 00404d36 */
void fn_00404d36(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d36u, 0x0042adf0u); fn_0042adf0(c); return;
}

/* entry 00404d3b */
void fn_00404d3b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d3bu, 0x004c7e49u); fn_004c7e49(c); return;
}

/* entry 00404d45 */
void fn_00404d45(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d45u, 0x004b4807u); fn_004b4807(c); return;
}

/* entry 00404d4f */
void fn_00404d4f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d4fu, 0x00470a40u); fn_00470a40(c); return;
}

/* entry 00404d54 */
void fn_00404d54(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d54u, 0x0047ce50u); fn_0047ce50(c); return;
}

/* entry 00404d68 */
void fn_00404d68(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d68u, 0x0042ac50u); fn_0042ac50(c); return;
}

/* entry 00404d7c */
void fn_00404d7c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d7cu, 0x0049aca7u); fn_0049aca7(c); return;
}

/* entry 00404d8b */
void fn_00404d8b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d8bu, 0x004f3fafu); fn_004f3faf(c); return;
}

/* entry 00404d90 */
void fn_00404d90(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d90u, 0x004c3dd3u); fn_004c3dd3(c); return;
}

/* entry 00404d95 */
void fn_00404d95(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d95u, 0x004d2c00u); fn_004d2c00(c); return;
}

/* entry 00404d9f */
void fn_00404d9f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404d9fu, 0x0049518au); fn_0049518a(c); return;
}

/* entry 00404db8 */
void fn_00404db8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404db8u, 0x004a6255u); fn_004a6255(c); return;
}

/* entry 00404dbd */
void fn_00404dbd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404dbdu, 0x004a1c89u); fn_004a1c89(c); return;
}

/* entry 00404dc2 */
void fn_00404dc2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404dc2u, 0x004a713bu); fn_004a713b(c); return;
}

/* entry 00404def */
void fn_00404def(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404defu, 0x004c7fa7u); fn_004c7fa7(c); return;
}

/* entry 00404df9 */
void fn_00404df9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404df9u, 0x00489ab9u); fn_00489ab9(c); return;
}

/* entry 00404dfe */
void fn_00404dfe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404dfeu, 0x004d14c0u); fn_004d14c0(c); return;
}

/* entry 00404e03 */
void fn_00404e03(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e03u, 0x004dbb2bu); fn_004dbb2b(c); return;
}

/* entry 00404e0d */
void fn_00404e0d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e0du, 0x004a06acu); fn_004a06ac(c); return;
}

/* entry 00404e12 */
void fn_00404e12(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e12u, 0x004cfe84u); fn_004cfe84(c); return;
}

/* entry 00404e21 */
void fn_00404e21(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e21u, 0x0042a2e0u); fn_0042a2e0(c); return;
}

/* entry 00404e30 */
void fn_00404e30(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e30u, 0x004dcce4u); fn_004dcce4(c); return;
}

/* entry 00404e3a */
void fn_00404e3a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e3au, 0x004974a3u); fn_004974a3(c); return;
}

/* entry 00404e3f */
void fn_00404e3f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e3fu, 0x004d004du); fn_004d004d(c); return;
}

/* entry 00404e49 */
void fn_00404e49(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e49u, 0x00467670u); fn_00467670(c); return;
}

/* entry 00404e4e */
void fn_00404e4e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e4eu, 0x00444b50u); fn_00444b50(c); return;
}

/* entry 00404e58 */
void fn_00404e58(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e58u, 0x0049b784u); fn_0049b784(c); return;
}

/* entry 00404e5d */
void fn_00404e5d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e5du, 0x004f69f0u); fn_004f69f0(c); return;
}

/* entry 00404e67 */
void fn_00404e67(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e67u, 0x004d2370u); fn_004d2370(c); return;
}

/* entry 00404e6c */
void fn_00404e6c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e6cu, 0x004e6d70u); fn_004e6d70(c); return;
}

/* entry 00404e76 */
void fn_00404e76(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e76u, 0x004bce19u); fn_004bce19(c); return;
}

/* entry 00404e7b */
void fn_00404e7b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e7bu, 0x004a42beu); fn_004a42be(c); return;
}

/* entry 00404e80 */
void fn_00404e80(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e80u, 0x004fb68cu); fn_004fb68c(c); return;
}

/* entry 00404e85 */
void fn_00404e85(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e85u, 0x0041c780u); fn_0041c780(c); return;
}

/* entry 00404e8a */
void fn_00404e8a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e8au, 0x00479a00u); fn_00479a00(c); return;
}

/* entry 00404e99 */
void fn_00404e99(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404e99u, 0x004bb970u); fn_004bb970(c); return;
}

/* entry 00404ea3 */
void fn_00404ea3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ea3u, 0x004df688u); fn_004df688(c); return;
}

/* entry 00404ea8 */
void fn_00404ea8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ea8u, 0x00429320u); fn_00429320(c); return;
}

/* entry 00404eb7 */
void fn_00404eb7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404eb7u, 0x004772d0u); fn_004772d0(c); return;
}

/* entry 00404ebc */
void fn_00404ebc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ebcu, 0x004c84cbu); fn_004c84cb(c); return;
}

/* entry 00404ec6 */
void fn_00404ec6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ec6u, 0x0044ff60u); fn_0044ff60(c); return;
}

/* entry 00404ecb */
void fn_00404ecb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ecbu, 0x004ec102u); fn_004ec102(c); return;
}

/* entry 00404ed5 */
void fn_00404ed5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ed5u, 0x004352f0u); fn_004352f0(c); return;
}

/* entry 00404eda */
void fn_00404eda(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404edau, 0x00476d10u); fn_00476d10(c); return;
}

/* entry 00404ee9 */
void fn_00404ee9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ee9u, 0x0048caa2u); fn_0048caa2(c); return;
}

/* entry 00404eee */
void fn_00404eee(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404eeeu, 0x004ac8fdu); fn_004ac8fd(c); return;
}

/* entry 00404f16 */
void fn_00404f16(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f16u, 0x00454320u); fn_00454320(c); return;
}

/* entry 00404f20 */
void fn_00404f20(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f20u, 0x0044b4b0u); fn_0044b4b0(c); return;
}

/* entry 00404f2a */
void fn_00404f2a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f2au, 0x004b6773u); fn_004b6773(c); return;
}

/* entry 00404f2f */
void fn_00404f2f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f2fu, 0x0048caf3u); fn_0048caf3(c); return;
}

/* entry 00404f39 */
void fn_00404f39(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f39u, 0x00469990u); fn_00469990(c); return;
}

/* entry 00404f3e */
void fn_00404f3e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f3eu, 0x00479f00u); fn_00479f00(c); return;
}

/* entry 00404f48 */
void fn_00404f48(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f48u, 0x004c8642u); fn_004c8642(c); return;
}

/* entry 00404f57 */
void fn_00404f57(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f57u, 0x0048f70du); fn_0048f70d(c); return;
}

/* entry 00404f61 */
void fn_00404f61(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f61u, 0x0048c9a1u); fn_0048c9a1(c); return;
}

/* entry 00404f66 */
void fn_00404f66(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f66u, 0x004fadd0u); fn_004fadd0(c); return;
}

/* entry 00404f70 */
void fn_00404f70(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f70u, 0x004c7dfcu); fn_004c7dfc(c); return;
}

/* entry 00404f7a */
void fn_00404f7a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f7au, 0x0044e180u); fn_0044e180(c); return;
}

/* entry 00404f7f */
void fn_00404f7f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f7fu, 0x00437080u); fn_00437080(c); return;
}

/* entry 00404f89 */
void fn_00404f89(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f89u, 0x0049b6c4u); fn_0049b6c4(c); return;
}

/* entry 00404f8e */
void fn_00404f8e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f8eu, 0x004b4d4bu); fn_004b4d4b(c); return;
}

/* entry 00404f93 */
void fn_00404f93(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f93u, 0x00481f80u); fn_00481f80(c); return;
}

/* entry 00404f9d */
void fn_00404f9d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404f9du, 0x004cff39u); fn_004cff39(c); return;
}

/* entry 00404fb1 */
void fn_00404fb1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404fb1u, 0x004d0001u); fn_004d0001(c); return;
}

/* entry 00404fb6 */
void fn_00404fb6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404fb6u, 0x0047edc0u); fn_0047edc0(c); return;
}

/* entry 00404fc0 */
void fn_00404fc0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404fc0u, 0x0048d7c7u); fn_0048d7c7(c); return;
}

/* entry 00404fc5 */
void fn_00404fc5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404fc5u, 0x00461f50u); fn_00461f50(c); return;
}

/* entry 00404fca */
void fn_00404fca(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404fcau, 0x004c6428u); fn_004c6428(c); return;
}

/* entry 00404fe3 */
void fn_00404fe3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00489f5c;
L_00489f5c:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00404fe8 */
void fn_00404fe8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404fe8u, 0x004572c0u); fn_004572c0(c); return;
}

/* entry 00404fed */
void fn_00404fed(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404fedu, 0x0041ba00u); fn_0041ba00(c); return;
}

/* entry 00404ffc */
void fn_00404ffc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00404ffcu, 0x004cddfeu); fn_004cddfe(c); return;
}

/* entry 00405001 */
void fn_00405001(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405001u, 0x004b9772u); fn_004b9772(c); return;
}

/* entry 00405006 */
void fn_00405006(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405006u, 0x0048a7a0u); fn_0048a7a0(c); return;
}

/* entry 00405010 */
void fn_00405010(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405010u, 0x004e4380u); fn_004e4380(c); return;
}

/* entry 0040501f */
void fn_0040501f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040501fu, 0x004f044au); fn_004f044a(c); return;
}

/* entry 0040502e */
void fn_0040502e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040502eu, 0x0049b4a8u); fn_0049b4a8(c); return;
}

/* entry 00405033 */
void fn_00405033(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405033u, 0x00493e5bu); fn_00493e5b(c); return;
}

/* entry 00405038 */
void fn_00405038(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405038u, 0x00443ea0u); fn_00443ea0(c); return;
}

/* entry 00405042 */
void fn_00405042(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405042u, 0x004e6325u); fn_004e6325(c); return;
}

/* entry 00405047 */
void fn_00405047(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405047u, 0x0045eec0u); fn_0045eec0(c); return;
}

/* entry 00405051 */
void fn_00405051(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405051u, 0x004cdf20u); fn_004cdf20(c); return;
}

/* entry 00405056 */
void fn_00405056(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405056u, 0x0041bd00u); fn_0041bd00(c); return;
}

/* entry 0040506f */
void fn_0040506f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040506fu, 0x00497344u); fn_00497344(c); return;
}

/* entry 00405074 */
void fn_00405074(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405074u, 0x004361f0u); fn_004361f0(c); return;
}

/* entry 0040507e */
void fn_0040507e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040507eu, 0x00450170u); fn_00450170(c); return;
}

/* entry 00405083 */
void fn_00405083(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405083u, 0x004f9b6bu); fn_004f9b6b(c); return;
}

/* entry 00405088 */
void fn_00405088(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405088u, 0x004c3be8u); fn_004c3be8(c); return;
}

/* entry 0040508d */
void fn_0040508d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040508du, 0x004c79c6u); fn_004c79c6(c); return;
}

/* entry 00405092 */
void fn_00405092(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405092u, 0x00462180u); fn_00462180(c); return;
}

/* entry 004050a1 */
void fn_004050a1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004050a1u, 0x004a3867u); fn_004a3867(c); return;
}

/* entry 004050a6 */
void fn_004050a6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004050a6u, 0x00453850u); fn_00453850(c); return;
}

/* entry 004050ab */
void fn_004050ab(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004050abu, 0x0048ec03u); fn_0048ec03(c); return;
}

/* entry 004050b5 */
void fn_004050b5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004050b5u, 0x0048a16bu); fn_0048a16b(c); return;
}

/* entry 004050c4 */
void fn_004050c4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004050c4u, 0x0049c267u); fn_0049c267(c); return;
}

/* entry 004050c9 */
void fn_004050c9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004050c9u, 0x0046c8b0u); fn_0046c8b0(c); return;
}

/* entry 004050ce */
void fn_004050ce(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004050ceu, 0x0049479bu); fn_0049479b(c); return;
}

/* entry 004050d3 */
void fn_004050d3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004050d3u, 0x004cc10eu); fn_004cc10e(c); return;
}

/* entry 004050d8 */
void fn_004050d8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004050d8u, 0x00435980u); fn_00435980(c); return;
}

/* entry 004050dd */
void fn_004050dd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004050ddu, 0x004f5a51u); fn_004f5a51(c); return;
}

/* entry 004050e7 */
void fn_004050e7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004050e7u, 0x0046f830u); fn_0046f830(c); return;
}

/* entry 004050f1 */
void fn_004050f1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004050f1u, 0x004351c0u); fn_004351c0(c); return;
}

/* entry 004050f6 */
void fn_004050f6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004050f6u, 0x004b746bu); fn_004b746b(c); return;
}

/* entry 00405100 */
void fn_00405100(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405100u, 0x004b4ebcu); fn_004b4ebc(c); return;
}

/* entry 00405105 */
void fn_00405105(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405105u, 0x00411340u); fn_00411340(c); return;
}

/* entry 0040510a */
void fn_0040510a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040510au, 0x004a70a5u); fn_004a70a5(c); return;
}

/* entry 0040510f */
void fn_0040510f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040510fu, 0x004a44b3u); fn_004a44b3(c); return;
}

/* entry 00405114 */
void fn_00405114(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405114u, 0x00422d10u); fn_00422d10(c); return;
}

/* entry 00405119 */
void fn_00405119(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405119u, 0x00476590u); fn_00476590(c); return;
}

/* entry 0040511e */
void fn_0040511e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040511eu, 0x004e0e0cu); fn_004e0e0c(c); return;
}

/* entry 00405132 */
void fn_00405132(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405132u, 0x0042b280u); fn_0042b280(c); return;
}

/* entry 00405137 */
void fn_00405137(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405137u, 0x004eb4f9u); fn_004eb4f9(c); return;
}

/* entry 0040513c */
void fn_0040513c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040513cu, 0x0049c4f4u); fn_0049c4f4(c); return;
}

/* entry 00405141 */
void fn_00405141(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405141u, 0x004c0e67u); fn_004c0e67(c); return;
}

/* entry 00405146 */
void fn_00405146(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405146u, 0x004faab0u); fn_004faab0(c); return;
}

/* entry 0040515a */
void fn_0040515a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040515au, 0x004371b0u); fn_004371b0(c); return;
}

/* entry 00405164 */
void fn_00405164(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405164u, 0x0049a346u); fn_0049a346(c); return;
}

/* entry 00405169 */
void fn_00405169(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405169u, 0x00419f20u); fn_00419f20(c); return;
}

/* entry 00405173 */
void fn_00405173(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405173u, 0x004153f0u); fn_004153f0(c); return;
}

/* entry 00405178 */
void fn_00405178(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405178u, 0x004452a0u); fn_004452a0(c); return;
}

/* entry 0040518c */
void fn_0040518c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040518cu, 0x0048b190u); fn_0048b190(c); return;
}

/* entry 00405191 */
void fn_00405191(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405191u, 0x004a9d7du); fn_004a9d7d(c); return;
}

/* entry 004051a0 */
void fn_004051a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004051a0u, 0x0049a1efu); fn_0049a1ef(c); return;
}

/* entry 004051a5 */
void fn_004051a5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004051a5u, 0x0049904eu); fn_0049904e(c); return;
}

/* entry 004051be */
void fn_004051be(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004051beu, 0x004b26fdu); fn_004b26fd(c); return;
}

/* entry 004051c8 */
void fn_004051c8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004051c8u, 0x004e0910u); fn_004e0910(c); return;
}

/* entry 004051d2 */
void fn_004051d2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004051d2u, 0x00428770u); fn_00428770(c); return;
}

/* entry 004051d7 */
void fn_004051d7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004051d7u, 0x004202a0u); fn_004202a0(c); return;
}

/* entry 004051e1 */
void fn_004051e1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004051e1u, 0x00466dc0u); fn_00466dc0(c); return;
}

/* entry 004051eb */
void fn_004051eb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004051ebu, 0x0048cbe6u); fn_0048cbe6(c); return;
}

/* entry 004051f0 */
void fn_004051f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004051f0u, 0x00458440u); fn_00458440(c); return;
}

/* entry 004051f5 */
void fn_004051f5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004051f5u, 0x004d2bc0u); fn_004d2bc0(c); return;
}

/* entry 004051fa */
void fn_004051fa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004051fau, 0x004c19e3u); fn_004c19e3(c); return;
}

/* entry 004051ff */
void fn_004051ff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004051ffu, 0x0048c450u); fn_0048c450(c); return;
}

/* entry 00405204 */
void fn_00405204(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405204u, 0x0045d000u); fn_0045d000(c); return;
}

/* entry 00405209 */
void fn_00405209(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405209u, 0x004dbc4cu); fn_004dbc4c(c); return;
}

/* entry 0040520e */
void fn_0040520e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040520eu, 0x0042be30u); fn_0042be30(c); return;
}

/* entry 00405213 */
void fn_00405213(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405213u, 0x004e5867u); fn_004e5867(c); return;
}

/* entry 00405218 */
void fn_00405218(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405218u, 0x0047c180u); fn_0047c180(c); return;
}

/* entry 00405222 */
void fn_00405222(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405222u, 0x004cff89u); fn_004cff89(c); return;
}

/* entry 00405227 */
void fn_00405227(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405227u, 0x004209a0u); fn_004209a0(c); return;
}

/* entry 00405231 */
void fn_00405231(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405231u, 0x004d04f9u); fn_004d04f9(c); return;
}

/* entry 00405245 */
void fn_00405245(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405245u, 0x00441c30u); fn_00441c30(c); return;
}

/* entry 0040524a */
void fn_0040524a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040524au, 0x004f83e0u); fn_004f83e0(c); return;
}

/* entry 0040524f */
void fn_0040524f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040524fu, 0x00493e95u); fn_00493e95(c); return;
}

/* entry 00405259 */
void fn_00405259(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405259u, 0x004ce91au); fn_004ce91a(c); return;
}

/* entry 0040525e */
void fn_0040525e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040525eu, 0x0048c873u); fn_0048c873(c); return;
}

/* entry 0040526d */
void fn_0040526d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040526du, 0x0042f590u); fn_0042f590(c); return;
}

/* entry 00405272 */
void fn_00405272(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405272u, 0x004db8eeu); fn_004db8ee(c); return;
}

/* entry 00405277 */
void fn_00405277(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405277u, 0x004b7733u); fn_004b7733(c); return;
}

/* entry 0040527c */
void fn_0040527c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040527cu, 0x00472fe0u); fn_00472fe0(c); return;
}

/* entry 00405281 */
void fn_00405281(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405281u, 0x00433260u); fn_00433260(c); return;
}

/* entry 00405286 */
void fn_00405286(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405286u, 0x00462980u); fn_00462980(c); return;
}

/* entry 0040528b */
void fn_0040528b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040528bu, 0x00464cf0u); fn_00464cf0(c); return;
}

/* entry 00405290 */
void fn_00405290(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405290u, 0x00432a00u); fn_00432a00(c); return;
}

/* entry 00405295 */
void fn_00405295(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405295u, 0x0048cfc6u); fn_0048cfc6(c); return;
}

/* entry 0040529a */
void fn_0040529a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040529au, 0x00431510u); fn_00431510(c); return;
}

/* entry 004052a4 */
void fn_004052a4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_004f9910;
L_004f9910:;
  rr_fst_m80(c, (uint32_t)((uint64_t)(uint32_t)4294967138u + (uint64_t)c->gpr[5]), 1);
  rr_fld_m80(c, (uint32_t)((uint64_t)(uint32_t)4294967138u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967145u + (uint64_t)c->gpr[5])), b = (uint32_t)64u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004f992d;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004f992d:;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  rr_fadd_m64(c, (uint32_t)((uint64_t)(uint32_t)5807422u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004052bd */
void fn_004052bd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004052bdu, 0x0046c330u); fn_0046c330(c); return;
}

/* entry 004052c2 */
void fn_004052c2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004052c2u, 0x0048bb44u); fn_0048bb44(c); return;
}

/* entry 004052cc */
void fn_004052cc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004052ccu, 0x004d8190u); fn_004d8190(c); return;
}

/* entry 004052d1 */
void fn_004052d1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004052d1u, 0x0043f7c0u); fn_0043f7c0(c); return;
}

/* entry 004052d6 */
void fn_004052d6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004052d6u, 0x00457af0u); fn_00457af0(c); return;
}

/* entry 004052db */
void fn_004052db(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004052dbu, 0x004c11abu); fn_004c11ab(c); return;
}

/* entry 004052e0 */
void fn_004052e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004052e0u, 0x00465b00u); fn_00465b00(c); return;
}

/* entry 004052e5 */
void fn_004052e5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004052e5u, 0x004449c0u); fn_004449c0(c); return;
}

/* entry 004052ea */
void fn_004052ea(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004052eau, 0x004e8a5bu); fn_004e8a5b(c); return;
}

/* entry 004052ef */
void fn_004052ef(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004052efu, 0x004c469bu); fn_004c469b(c); return;
}

/* entry 004052f4 */
void fn_004052f4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004052f4u, 0x004cfd3du); fn_004cfd3d(c); return;
}

/* entry 004052f9 */
void fn_004052f9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004052f9u, 0x0048a1cfu); fn_0048a1cf(c); return;
}

/* entry 004052fe */
void fn_004052fe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004052feu, 0x00417300u); fn_00417300(c); return;
}

/* entry 00405308 */
void fn_00405308(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405308u, 0x004f641bu); fn_004f641b(c); return;
}

/* entry 00405312 */
void fn_00405312(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405312u, 0x0044a0e0u); fn_0044a0e0(c); return;
}

/* entry 00405317 */
void fn_00405317(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405317u, 0x004978e1u); fn_004978e1(c); return;
}

/* entry 0040531c */
void fn_0040531c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040531cu, 0x00428680u); fn_00428680(c); return;
}

/* entry 00405326 */
void fn_00405326(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405326u, 0x0045a6a0u); fn_0045a6a0(c); return;
}

/* entry 0040532b */
void fn_0040532b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040532bu, 0x00495c77u); fn_00495c77(c); return;
}

/* entry 00405330 */
void fn_00405330(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405330u, 0x004e33c3u); fn_004e33c3(c); return;
}

/* entry 0040533a */
void fn_0040533a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040533au, 0x0045bad0u); fn_0045bad0(c); return;
}

/* entry 0040533f */
void fn_0040533f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040533fu, 0x00499149u); fn_00499149(c); return;
}

/* entry 0040534e */
void fn_0040534e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040534eu, 0x00468490u); fn_00468490(c); return;
}

/* entry 00405353 */
void fn_00405353(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405353u, 0x004b4cdfu); fn_004b4cdf(c); return;
}

/* entry 00405358 */
void fn_00405358(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405358u, 0x0045cfa0u); fn_0045cfa0(c); return;
}

/* entry 00405362 */
void fn_00405362(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405362u, 0x004a5f27u); fn_004a5f27(c); return;
}

/* entry 00405367 */
void fn_00405367(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405367u, 0x004e6103u); fn_004e6103(c); return;
}

/* entry 00405371 */
void fn_00405371(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405371u, 0x004b7c6bu); fn_004b7c6b(c); return;
}

/* entry 00405376 */
void fn_00405376(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405376u, 0x0048f05au); fn_0048f05a(c); return;
}

/* entry 00405385 */
void fn_00405385(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00489f5f;
L_00489f5f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)196608u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)65536u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00489f70u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00489f6bu, 0x004052ccu); fn_004052cc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00489f78;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00489f78:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)7u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00489f7fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00489f7au, 0x00403594u); fn_00403594(c); rr_check_return(c, ret); }
  { rr_trap(c, 0x00489f7fu, "int3"); }
}

/* entry 0040538f */
void fn_0040538f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040538fu, 0x004abcbau); fn_004abcba(c); return;
}

/* entry 00405394 */
void fn_00405394(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405394u, 0x0049dcadu); fn_0049dcad(c); return;
}

/* entry 00405399 */
void fn_00405399(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405399u, 0x004f04b5u); fn_004f04b5(c); return;
}

/* entry 004053a3 */
void fn_004053a3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004053a3u, 0x004cfa54u); fn_004cfa54(c); return;
}

/* entry 004053ad */
void fn_004053ad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004053adu, 0x004e846fu); fn_004e846f(c); return;
}

/* entry 004053b2 */
void fn_004053b2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004053b2u, 0x004c3cd1u); fn_004c3cd1(c); return;
}

/* entry 004053bc */
void fn_004053bc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_0048a1bd;
L_0048a1bd:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4215545u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407028u)); uint32_t ret = 0x0048a1c8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048a1c2u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004053c6 */
void fn_004053c6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004053c6u, 0x0047bfb0u); fn_0047bfb0(c); return;
}

/* entry 004053cb */
void fn_004053cb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004053cbu, 0x004f0037u); fn_004f0037(c); return;
}

/* entry 004053d0 */
void fn_004053d0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004053d0u, 0x004e031au); fn_004e031a(c); return;
}

/* entry 004053d5 */
void fn_004053d5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004053d5u, 0x0048998bu); fn_0048998b(c); return;
}

/* entry 004053da */
void fn_004053da(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004053dau, 0x004c0fa7u); fn_004c0fa7(c); return;
}

/* entry 004053e4 */
void fn_004053e4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004053e4u, 0x00430970u); fn_00430970(c); return;
}

/* entry 004053fd */
void fn_004053fd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004053fdu, 0x00414320u); fn_00414320(c); return;
}

/* entry 00405407 */
void fn_00405407(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405407u, 0x004d1227u); fn_004d1227(c); return;
}

/* entry 0040540c */
void fn_0040540c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040540cu, 0x0049f292u); fn_0049f292(c); return;
}

/* entry 00405425 */
void fn_00405425(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405425u, 0x00440540u); fn_00440540(c); return;
}

/* entry 00405434 */
void fn_00405434(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405434u, 0x0044bf90u); fn_0044bf90(c); return;
}

/* entry 0040544d */
void fn_0040544d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040544du, 0x00499402u); fn_00499402(c); return;
}

/* entry 00405452 */
void fn_00405452(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405452u, 0x0042af20u); fn_0042af20(c); return;
}

/* entry 00405457 */
void fn_00405457(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405457u, 0x004c879cu); fn_004c879c(c); return;
}

/* entry 00405466 */
void fn_00405466(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405466u, 0x0049b844u); fn_0049b844(c); return;
}

/* entry 00405470 */
void fn_00405470(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_0046a600;
L_0046a600:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 5)) goto L_0046a64d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)416u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)5925356u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0046a64d;
  { uint32_t ret = 0x0046a623u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0046a61eu, 0x00402603u); fn_00402603(c); rr_check_return(c, ret); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  c->gpr[1] = (uint32_t)((uint32_t)10u);
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[1]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0046a64d;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)460u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0046a64d;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)((uint32_t)18u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x0046a64du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0046a648u, 0x00402a6du); fn_00402a6d(c); rr_check_return(c, ret); }
L_0046a64d:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)460u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)500u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  if (rr_cond(c->eflags, 4)) goto L_0046a689;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)504u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0046a689;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)416u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)504u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)60u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[0])), b = (uint32_t)12u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0046a689;
  wr32((uint32_t)((uint64_t)(uint32_t)504u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)240u));
L_0046a689:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040547a */
void fn_0040547a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040547au, 0x004d5a8bu); fn_004d5a8b(c); return;
}

/* entry 00405493 */
void fn_00405493(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405493u, 0x004dce41u); fn_004dce41(c); return;
}

/* entry 00405498 */
void fn_00405498(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405498u, 0x004c7da0u); fn_004c7da0(c); return;
}

/* entry 0040549d */
void fn_0040549d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040549du, 0x0048d5b6u); fn_0048d5b6(c); return;
}

/* entry 004054a2 */
void fn_004054a2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004054a2u, 0x0045b810u); fn_0045b810(c); return;
}

/* entry 004054a7 */
void fn_004054a7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004054a7u, 0x004eaa75u); fn_004eaa75(c); return;
}

/* entry 004054ac */
void fn_004054ac(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004054acu, 0x004976ffu); fn_004976ff(c); return;
}

/* entry 004054b1 */
void fn_004054b1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004054b1u, 0x0048c410u); fn_0048c410(c); return;
}

/* entry 004054b6 */
void fn_004054b6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004054b6u, 0x004701b0u); fn_004701b0(c); return;
}

/* entry 004054bb */
void fn_004054bb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004054bbu, 0x004bb810u); fn_004bb810(c); return;
}

/* entry 004054c0 */
void fn_004054c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004054c0u, 0x00420160u); fn_00420160(c); return;
}

/* entry 004054cf */
void fn_004054cf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004054cfu, 0x00423cf0u); fn_00423cf0(c); return;
}

/* entry 004054d9 */
void fn_004054d9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004054d9u, 0x00450030u); fn_00450030(c); return;
}

/* entry 004054e3 */
void fn_004054e3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004054e3u, 0x004e5b8cu); fn_004e5b8c(c); return;
}

/* entry 004054f2 */
void fn_004054f2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004054f2u, 0x004a795du); fn_004a795d(c); return;
}

/* entry 004054fc */
void fn_004054fc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004054fcu, 0x00443b30u); fn_00443b30(c); return;
}

/* entry 00405501 */
void fn_00405501(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405501u, 0x00462580u); fn_00462580(c); return;
}

/* entry 00405506 */
void fn_00405506(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405506u, 0x00411900u); fn_00411900(c); return;
}

/* entry 00405510 */
void fn_00405510(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405510u, 0x004a3531u); fn_004a3531(c); return;
}

/* entry 0040551a */
void fn_0040551a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040551au, 0x0049afdcu); fn_0049afdc(c); return;
}

/* entry 00405524 */
void fn_00405524(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405524u, 0x004e6a9fu); fn_004e6a9f(c); return;
}

/* entry 00405529 */
void fn_00405529(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405529u, 0x004fba20u); fn_004fba20(c); return;
}

/* entry 0040552e */
void fn_0040552e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040552eu, 0x004cfdcfu); fn_004cfdcf(c); return;
}

/* entry 00405538 */
void fn_00405538(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405538u, 0x0049da98u); fn_0049da98(c); return;
}

/* entry 0040553d */
void fn_0040553d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040553du, 0x0045f3c0u); fn_0045f3c0(c); return;
}

/* entry 00405542 */
void fn_00405542(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405542u, 0x0042af10u); fn_0042af10(c); return;
}

/* entry 00405551 */
void fn_00405551(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405551u, 0x00473850u); fn_00473850(c); return;
}

/* entry 00405556 */
void fn_00405556(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405556u, 0x004d00c8u); fn_004d00c8(c); return;
}

/* entry 00405565 */
void fn_00405565(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_0045bec0;
L_0045bec0:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6083788u)), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 4)) goto L_0045bee8;
  wr16((uint32_t)((uint64_t)(uint32_t)6308258u), (uint16_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)6308257u), (uint8_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)5947852u), (uint8_t)((uint32_t)0u));
  { uint32_t ret = 0x0045bee8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045bee3u, 0x00401041u); fn_00401041(c); rr_check_return(c, ret); }
L_0045bee8:;
  c->gpr[1] = (uint32_t)((uint32_t)1u);
  { uint32_t ret = 0x0045bef2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0045beedu, 0x0040533au); fn_0040533a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040556a */
void fn_0040556a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040556au, 0x004bd347u); fn_004bd347(c); return;
}

/* entry 0040556f */
void fn_0040556f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040556fu, 0x00494d89u); fn_00494d89(c); return;
}

/* entry 00405574 */
void fn_00405574(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405574u, 0x004f7276u); fn_004f7276(c); return;
}

/* entry 0040557e */
void fn_0040557e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040557eu, 0x004b1a44u); fn_004b1a44(c); return;
}

/* entry 0040558d */
void fn_0040558d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040558du, 0x0044c520u); fn_0044c520(c); return;
}

/* entry 00405592 */
void fn_00405592(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405592u, 0x00475190u); fn_00475190(c); return;
}

/* entry 00405597 */
void fn_00405597(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405597u, 0x00419920u); fn_00419920(c); return;
}

/* entry 004055a1 */
void fn_004055a1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004055a1u, 0x004444a0u); fn_004444a0(c); return;
}

/* entry 004055ab */
void fn_004055ab(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004055abu, 0x00456690u); fn_00456690(c); return;
}

/* entry 004055b5 */
void fn_004055b5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004055b5u, 0x00457a90u); fn_00457a90(c); return;
}

/* entry 004055ba */
void fn_004055ba(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004055bau, 0x0044f070u); fn_0044f070(c); return;
}

/* entry 004055bf */
void fn_004055bf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004055bfu, 0x004c443bu); fn_004c443b(c); return;
}

/* entry 004055c4 */
void fn_004055c4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004055c4u, 0x0045c520u); fn_0045c520(c); return;
}

/* entry 004055ce */
void fn_004055ce(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004055ceu, 0x00466eb0u); fn_00466eb0(c); return;
}

/* entry 004055d3 */
void fn_004055d3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004055d3u, 0x004d6721u); fn_004d6721(c); return;
}

/* entry 004055d8 */
void fn_004055d8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004055d8u, 0x004ccbc3u); fn_004ccbc3(c); return;
}

/* entry 004055dd */
void fn_004055dd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004055ddu, 0x004b77a9u); fn_004b77a9(c); return;
}

/* entry 004055ec */
void fn_004055ec(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004055ecu, 0x00461c80u); fn_00461c80(c); return;
}

/* entry 00405605 */
void fn_00405605(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405605u, 0x004e04a0u); fn_004e04a0(c); return;
}

/* entry 0040560a */
void fn_0040560a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040560au, 0x004c0ed6u); fn_004c0ed6(c); return;
}

/* entry 0040560f */
void fn_0040560f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040560fu, 0x00463e00u); fn_00463e00(c); return;
}

/* entry 0040561e */
void fn_0040561e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040561eu, 0x004d8fcdu); fn_004d8fcd(c); return;
}

/* entry 00405628 */
void fn_00405628(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405628u, 0x00428870u); fn_00428870(c); return;
}

/* entry 0040562d */
void fn_0040562d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040562du, 0x004e68c3u); fn_004e68c3(c); return;
}

/* entry 00405632 */
void fn_00405632(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405632u, 0x004ed61cu); fn_004ed61c(c); return;
}

/* entry 0040563c */
void fn_0040563c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040563cu, 0x004c0d9cu); fn_004c0d9c(c); return;
}

/* entry 00405641 */
void fn_00405641(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405641u, 0x004b6263u); fn_004b6263(c); return;
}

/* entry 0040564b */
void fn_0040564b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040564bu, 0x004794d0u); fn_004794d0(c); return;
}

/* entry 00405650 */
void fn_00405650(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405650u, 0x00422c60u); fn_00422c60(c); return;
}

/* entry 00405655 */
void fn_00405655(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405655u, 0x004b17dau); fn_004b17da(c); return;
}

/* entry 00405664 */
void fn_00405664(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405664u, 0x00495450u); fn_00495450(c); return;
}

/* entry 0040566e */
void fn_0040566e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040566eu, 0x00495a9bu); fn_00495a9b(c); return;
}

/* entry 00405673 */
void fn_00405673(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405673u, 0x004d41f3u); fn_004d41f3(c); return;
}

/* entry 00405678 */
void fn_00405678(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405678u, 0x004f6184u); fn_004f6184(c); return;
}

/* entry 0040567d */
void fn_0040567d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040567du, 0x004a3711u); fn_004a3711(c); return;
}

/* entry 00405687 */
void fn_00405687(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405687u, 0x00443ee0u); fn_00443ee0(c); return;
}

/* entry 00405696 */
void fn_00405696(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405696u, 0x00483300u); fn_00483300(c); return;
}

/* entry 0040569b */
void fn_0040569b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040569bu, 0x00471060u); fn_00471060(c); return;
}

/* entry 004056a5 */
void fn_004056a5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004056a5u, 0x00440530u); fn_00440530(c); return;
}

/* entry 004056aa */
void fn_004056aa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004056aau, 0x004e6e00u); fn_004e6e00(c); return;
}

/* entry 004056af */
void fn_004056af(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004056afu, 0x004996bau); fn_004996ba(c); return;
}

/* entry 004056b4 */
void fn_004056b4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004056b4u, 0x00474050u); fn_00474050(c); return;
}

/* entry 004056b9 */
void fn_004056b9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004056b9u, 0x004b6b92u); fn_004b6b92(c); return;
}

/* entry 004056c3 */
void fn_004056c3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004056c3u, 0x004cdabdu); fn_004cdabd(c); return;
}

/* entry 004056cd */
void fn_004056cd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004056cdu, 0x004a089cu); fn_004a089c(c); return;
}

/* entry 004056d2 */
void fn_004056d2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004056d2u, 0x004e0165u); fn_004e0165(c); return;
}

/* entry 004056d7 */
void fn_004056d7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004056d7u, 0x00437780u); fn_00437780(c); return;
}

/* entry 004056e1 */
void fn_004056e1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004056e1u, 0x004c456bu); fn_004c456b(c); return;
}

/* entry 004056e6 */
void fn_004056e6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004056e6u, 0x004957e8u); fn_004957e8(c); return;
}

/* entry 004056ff */
void fn_004056ff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004056ffu, 0x004581f0u); fn_004581f0(c); return;
}

/* entry 00405709 */
void fn_00405709(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405709u, 0x00494d85u); fn_00494d85(c); return;
}

/* entry 00405713 */
void fn_00405713(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405713u, 0x004db352u); fn_004db352(c); return;
}

/* entry 00405718 */
void fn_00405718(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405718u, 0x004a700fu); fn_004a700f(c); return;
}

/* entry 00405727 */
void fn_00405727(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405727u, 0x0046afd0u); fn_0046afd0(c); return;
}

/* entry 00405731 */
void fn_00405731(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405731u, 0x0044efb0u); fn_0044efb0(c); return;
}

/* entry 00405736 */
void fn_00405736(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405736u, 0x004e850fu); fn_004e850f(c); return;
}

/* entry 00405740 */
void fn_00405740(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00436ea0;
L_00436ea0:;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00405745 */
void fn_00405745(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405745u, 0x0046e390u); fn_0046e390(c); return;
}

/* entry 0040574a */
void fn_0040574a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040574au, 0x00431d70u); fn_00431d70(c); return;
}

/* entry 00405759 */
void fn_00405759(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405759u, 0x004a6177u); fn_004a6177(c); return;
}

/* entry 0040575e */
void fn_0040575e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040575eu, 0x004c44cbu); fn_004c44cb(c); return;
}

/* entry 00405768 */
void fn_00405768(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405768u, 0x004dbe16u); fn_004dbe16(c); return;
}

/* entry 00405777 */
void fn_00405777(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405777u, 0x004da5a8u); fn_004da5a8(c); return;
}

/* entry 0040577c */
void fn_0040577c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040577cu, 0x004c49a2u); fn_004c49a2(c); return;
}

/* entry 00405781 */
void fn_00405781(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405781u, 0x004bc025u); fn_004bc025(c); return;
}

/* entry 00405786 */
void fn_00405786(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405786u, 0x004f0010u); fn_004f0010(c); return;
}

/* entry 0040578b */
void fn_0040578b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040578bu, 0x004a4d96u); fn_004a4d96(c); return;
}

/* entry 0040579a */
void fn_0040579a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040579au, 0x004d5c9eu); fn_004d5c9e(c); return;
}

/* entry 004057b3 */
void fn_004057b3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004057b3u, 0x004cc8abu); fn_004cc8ab(c); return;
}

/* entry 004057bd */
void fn_004057bd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004057bdu, 0x0043f990u); fn_0043f990(c); return;
}

/* entry 004057cc */
void fn_004057cc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004057ccu, 0x0041abc0u); fn_0041abc0(c); return;
}

/* entry 004057d1 */
void fn_004057d1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004057d1u, 0x004463a0u); fn_004463a0(c); return;
}

/* entry 004057db */
void fn_004057db(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004057dbu, 0x004625c0u); fn_004625c0(c); return;
}

/* entry 004057e0 */
void fn_004057e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004057e0u, 0x004c8807u); fn_004c8807(c); return;
}

/* entry 004057e5 */
void fn_004057e5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004057e5u, 0x00477430u); fn_00477430(c); return;
}

/* entry 004057f4 */
void fn_004057f4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004057f4u, 0x004a75f7u); fn_004a75f7(c); return;
}

/* entry 004057f9 */
void fn_004057f9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004057f9u, 0x0044e380u); fn_0044e380(c); return;
}

/* entry 00405812 */
void fn_00405812(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405812u, 0x004c83e2u); fn_004c83e2(c); return;
}

/* entry 00405817 */
void fn_00405817(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405817u, 0x00488530u); fn_00488530(c); return;
}

/* entry 0040581c */
void fn_0040581c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040581cu, 0x00470340u); fn_00470340(c); return;
}

/* entry 00405821 */
void fn_00405821(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405821u, 0x0049a545u); fn_0049a545(c); return;
}

/* entry 00405826 */
void fn_00405826(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405826u, 0x0049a29au); fn_0049a29a(c); return;
}

/* entry 0040582b */
void fn_0040582b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040582bu, 0x004b9810u); fn_004b9810(c); return;
}

/* entry 0040583f */
void fn_0040583f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040583fu, 0x0049adc4u); fn_0049adc4(c); return;
}

/* entry 00405849 */
void fn_00405849(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405849u, 0x004d4e53u); fn_004d4e53(c); return;
}

/* entry 0040584e */
void fn_0040584e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040584eu, 0x004c401fu); fn_004c401f(c); return;
}

/* entry 00405858 */
void fn_00405858(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405858u, 0x004f8a44u); fn_004f8a44(c); return;
}

/* entry 00405862 */
void fn_00405862(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405862u, 0x004613e0u); fn_004613e0(c); return;
}

/* entry 00405867 */
void fn_00405867(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405867u, 0x004f5b87u); fn_004f5b87(c); return;
}

/* entry 0040586c */
void fn_0040586c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040586cu, 0x0046b610u); fn_0046b610(c); return;
}

/* entry 00405876 */
void fn_00405876(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405876u, 0x004665d0u); fn_004665d0(c); return;
}

/* entry 0040587b */
void fn_0040587b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040587bu, 0x004b4e1au); fn_004b4e1a(c); return;
}

/* entry 00405885 */
void fn_00405885(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405885u, 0x004b98d7u); fn_004b98d7(c); return;
}

/* entry 0040588f */
void fn_0040588f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040588fu, 0x004c66bcu); fn_004c66bc(c); return;
}

/* entry 00405899 */
void fn_00405899(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405899u, 0x00436420u); fn_00436420(c); return;
}

/* entry 0040589e */
void fn_0040589e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040589eu, 0x004ce9d9u); fn_004ce9d9(c); return;
}

/* entry 004058a8 */
void fn_004058a8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004058a8u, 0x0045d010u); fn_0045d010(c); return;
}

/* entry 004058ad */
void fn_004058ad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004058adu, 0x0040c4a0u); fn_0040c4a0(c); return;
}

/* entry 004058b7 */
void fn_004058b7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004058b7u, 0x004b1c0bu); fn_004b1c0b(c); return;
}

/* entry 004058c1 */
void fn_004058c1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004058c1u, 0x00475f60u); fn_00475f60(c); return;
}

/* entry 004058da */
void fn_004058da(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004058dau, 0x0045ac50u); fn_0045ac50(c); return;
}

/* entry 004058e9 */
void fn_004058e9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004058e9u, 0x004da096u); fn_004da096(c); return;
}

/* entry 004058f8 */
void fn_004058f8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004058f8u, 0x004dcf6fu); fn_004dcf6f(c); return;
}

/* entry 004058fd */
void fn_004058fd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004058fdu, 0x004dadc7u); fn_004dadc7(c); return;
}

/* entry 00405902 */
void fn_00405902(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405902u, 0x0046d380u); fn_0046d380(c); return;
}

/* entry 00405907 */
void fn_00405907(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405907u, 0x004d9833u); fn_004d9833(c); return;
}

/* entry 0040590c */
void fn_0040590c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040590cu, 0x004fb180u); fn_004fb180(c); return;
}

/* entry 00405911 */
void fn_00405911(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405911u, 0x00456cf0u); fn_00456cf0(c); return;
}

/* entry 00405925 */
void fn_00405925(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405925u, 0x00416fc0u); fn_00416fc0(c); return;
}

/* entry 0040592a */
void fn_0040592a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040592au, 0x004e04cdu); fn_004e04cd(c); return;
}

/* entry 00405934 */
void fn_00405934(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405934u, 0x0048c1abu); fn_0048c1ab(c); return;
}

/* entry 00405939 */
void fn_00405939(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405939u, 0x0048877fu); fn_0048877f(c); return;
}

/* entry 00405948 */
void fn_00405948(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405948u, 0x00439b00u); fn_00439b00(c); return;
}

/* entry 0040594d */
void fn_0040594d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040594du, 0x004c9b9bu); fn_004c9b9b(c); return;
}

/* entry 00405957 */
void fn_00405957(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405957u, 0x00443130u); fn_00443130(c); return;
}

/* entry 0040595c */
void fn_0040595c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040595cu, 0x0048d56cu); fn_0048d56c(c); return;
}

/* entry 00405961 */
void fn_00405961(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405961u, 0x004efff0u); fn_004efff0(c); return;
}

/* entry 0040596b */
void fn_0040596b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040596bu, 0x004f8800u); fn_004f8800(c); return;
}

/* entry 00405975 */
void fn_00405975(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405975u, 0x00495ef0u); fn_00495ef0(c); return;
}

/* entry 0040597a */
void fn_0040597a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040597au, 0x0045be70u); fn_0045be70(c); return;
}

/* entry 0040597f */
void fn_0040597f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x0040597fu, 0x0043cea0u); fn_0043cea0(c); return;
}

/* entry 00405989 */
void fn_00405989(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405989u, 0x0049306au); fn_0049306a(c); return;
}

/* entry 00405993 */
void fn_00405993(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405993u, 0x00453e90u); fn_00453e90(c); return;
}

/* entry 00405998 */
void fn_00405998(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405998u, 0x0041a240u); fn_0041a240(c); return;
}

/* entry 004059a7 */
void fn_004059a7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004059a7u, 0x0046c7a0u); fn_0046c7a0(c); return;
}

/* entry 004059b6 */
void fn_004059b6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004059b6u, 0x00494f5du); fn_00494f5d(c); return;
}

/* entry 004059cf */
void fn_004059cf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004059cfu, 0x0049716au); fn_0049716a(c); return;
}

/* entry 004059d9 */
void fn_004059d9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004059d9u, 0x0047ecd0u); fn_0047ecd0(c); return;
}

/* entry 004059e8 */
void fn_004059e8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004059e8u, 0x004cfa2bu); fn_004cfa2b(c); return;
}

/* entry 004059ed */
void fn_004059ed(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004059edu, 0x0046eb50u); fn_0046eb50(c); return;
}

/* entry 004059f2 */
void fn_004059f2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004059f2u, 0x004ec189u); fn_004ec189(c); return;
}

/* entry 004059f7 */
void fn_004059f7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x004059f7u, 0x004ce55du); fn_004ce55d(c); return;
}

/* entry 00405a01 */
void fn_00405a01(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a01u, 0x0042b590u); fn_0042b590(c); return;
}

/* entry 00405a0b */
void fn_00405a0b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a0bu, 0x0048cb44u); fn_0048cb44(c); return;
}

/* entry 00405a10 */
void fn_00405a10(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a10u, 0x004c0070u); fn_004c0070(c); return;
}

/* entry 00405a15 */
void fn_00405a15(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a15u, 0x00453ea0u); fn_00453ea0(c); return;
}

/* entry 00405a1a */
void fn_00405a1a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a1au, 0x0049de9du); fn_0049de9d(c); return;
}

/* entry 00405a33 */
void fn_00405a33(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a33u, 0x004d4255u); fn_004d4255(c); return;
}

/* entry 00405a3d */
void fn_00405a3d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a3du, 0x004a3e5fu); fn_004a3e5f(c); return;
}

/* entry 00405a42 */
void fn_00405a42(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a42u, 0x004a72ffu); fn_004a72ff(c); return;
}

/* entry 00405a47 */
void fn_00405a47(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a47u, 0x004a63d0u); fn_004a63d0(c); return;
}

/* entry 00405a56 */
void fn_00405a56(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a56u, 0x00455f70u); fn_00455f70(c); return;
}

/* entry 00405a65 */
void fn_00405a65(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a65u, 0x004a74c7u); fn_004a74c7(c); return;
}

/* entry 00405a6a */
void fn_00405a6a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a6au, 0x004ce36du); fn_004ce36d(c); return;
}

/* entry 00405a79 */
void fn_00405a79(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a79u, 0x004dd020u); fn_004dd020(c); return;
}

/* entry 00405a83 */
void fn_00405a83(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a83u, 0x0046edc0u); fn_0046edc0(c); return;
}

/* entry 00405a88 */
void fn_00405a88(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a88u, 0x004a1e0au); fn_004a1e0a(c); return;
}

/* entry 00405a97 */
void fn_00405a97(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a97u, 0x0040afb0u); fn_0040afb0(c); return;
}

/* entry 00405a9c */
void fn_00405a9c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405a9cu, 0x004f8460u); fn_004f8460(c); return;
}

/* entry 00405aa6 */
void fn_00405aa6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405aa6u, 0x004a5d7cu); fn_004a5d7c(c); return;
}

/* entry 00405aab */
void fn_00405aab(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405aabu, 0x004adf9cu); fn_004adf9c(c); return;
}

/* entry 00405ab5 */
void fn_00405ab5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405ab5u, 0x004441e0u); fn_004441e0(c); return;
}

/* entry 00405abf */
void fn_00405abf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405abfu, 0x004736b0u); fn_004736b0(c); return;
}

/* entry 00405ac4 */
void fn_00405ac4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405ac4u, 0x0046bdf0u); fn_0046bdf0(c); return;
}

/* entry 00405ace */
void fn_00405ace(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405aceu, 0x004f5d00u); fn_004f5d00(c); return;
}

/* entry 00405ad8 */
void fn_00405ad8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405ad8u, 0x004c875au); fn_004c875a(c); return;
}

/* entry 00405add */
void fn_00405add(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  goto L_00489f88;
L_00489f88:;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00405ae7 */
void fn_00405ae7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405ae7u, 0x0044a6b0u); fn_0044a6b0(c); return;
}

/* entry 00405aec */
void fn_00405aec(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405aecu, 0x004a1b95u); fn_004a1b95(c); return;
}

/* entry 00405af1 */
void fn_00405af1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405af1u, 0x004a18abu); fn_004a18ab(c); return;
}

/* entry 00405af6 */
void fn_00405af6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405af6u, 0x004990a9u); fn_004990a9(c); return;
}

/* entry 00405b0f */
void fn_00405b0f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b0fu, 0x004a31adu); fn_004a31ad(c); return;
}

/* entry 00405b14 */
void fn_00405b14(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b14u, 0x004622c0u); fn_004622c0(c); return;
}

/* entry 00405b19 */
void fn_00405b19(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b19u, 0x0044b210u); fn_0044b210(c); return;
}

/* entry 00405b23 */
void fn_00405b23(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b23u, 0x00492f38u); fn_00492f38(c); return;
}

/* entry 00405b28 */
void fn_00405b28(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b28u, 0x00462b00u); fn_00462b00(c); return;
}

/* entry 00405b32 */
void fn_00405b32(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b32u, 0x00443b40u); fn_00443b40(c); return;
}

/* entry 00405b37 */
void fn_00405b37(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b37u, 0x004e59ccu); fn_004e59cc(c); return;
}

/* entry 00405b3c */
void fn_00405b3c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b3cu, 0x0046daa0u); fn_0046daa0(c); return;
}

/* entry 00405b41 */
void fn_00405b41(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b41u, 0x004469f0u); fn_004469f0(c); return;
}

/* entry 00405b46 */
void fn_00405b46(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b46u, 0x004b2d8du); fn_004b2d8d(c); return;
}

/* entry 00405b4b */
void fn_00405b4b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b4bu, 0x0047a360u); fn_0047a360(c); return;
}

/* entry 00405b50 */
void fn_00405b50(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b50u, 0x004b4ba9u); fn_004b4ba9(c); return;
}

/* entry 00405b5a */
void fn_00405b5a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b5au, 0x00444890u); fn_00444890(c); return;
}

/* entry 00405b5f */
void fn_00405b5f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b5fu, 0x00481300u); fn_00481300(c); return;
}

/* entry 00405b69 */
void fn_00405b69(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b69u, 0x004ae4eau); fn_004ae4ea(c); return;
}

/* entry 00405b6e */
void fn_00405b6e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b6eu, 0x004a6ee3u); fn_004a6ee3(c); return;
}

/* entry 00405b73 */
void fn_00405b73(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b73u, 0x004ff00bu); fn_004ff00b(c); return;
}

/* entry 00405b82 */
void fn_00405b82(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405b82u, 0x004e0d7bu); fn_004e0d7b(c); return;
}

/* entry 00405baa */
void fn_00405baa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405baau, 0x00465aa0u); fn_00465aa0(c); return;
}

/* entry 00405bb4 */
void fn_00405bb4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405bb4u, 0x0042af80u); fn_0042af80(c); return;
}

/* entry 00405bbe */
void fn_00405bbe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405bbeu, 0x0046af70u); fn_0046af70(c); return;
}

/* entry 00405bc3 */
void fn_00405bc3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405bc3u, 0x004525f0u); fn_004525f0(c); return;
}

/* entry 00405bc8 */
void fn_00405bc8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405bc8u, 0x004e2b74u); fn_004e2b74(c); return;
}

/* entry 00405bcd */
void fn_00405bcd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405bcdu, 0x0046d390u); fn_0046d390(c); return;
}

/* entry 00405be1 */
void fn_00405be1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405be1u, 0x004793d0u); fn_004793d0(c); return;
}

/* entry 00405beb */
void fn_00405beb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405bebu, 0x004d4f0cu); fn_004d4f0c(c); return;
}

/* entry 00405bf5 */
void fn_00405bf5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405bf5u, 0x00474c20u); fn_00474c20(c); return;
}

/* entry 00405bff */
void fn_00405bff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405bffu, 0x0048d777u); fn_0048d777(c); return;
}

/* entry 00405c09 */
void fn_00405c09(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c09u, 0x00479a90u); fn_00479a90(c); return;
}

/* entry 00405c0e */
void fn_00405c0e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c0eu, 0x00471f30u); fn_00471f30(c); return;
}

/* entry 00405c13 */
void fn_00405c13(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c13u, 0x004a3d91u); fn_004a3d91(c); return;
}

/* entry 00405c1d */
void fn_00405c1d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c1du, 0x0049e8b7u); fn_0049e8b7(c); return;
}

/* entry 00405c22 */
void fn_00405c22(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c22u, 0x004a1aa1u); fn_004a1aa1(c); return;
}

/* entry 00405c2c */
void fn_00405c2c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c2cu, 0x0046dcc0u); fn_0046dcc0(c); return;
}

/* entry 00405c31 */
void fn_00405c31(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c31u, 0x004c7a9au); fn_004c7a9a(c); return;
}

/* entry 00405c3b */
void fn_00405c3b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c3bu, 0x004a60e2u); fn_004a60e2(c); return;
}

/* entry 00405c40 */
void fn_00405c40(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c40u, 0x00443fb0u); fn_00443fb0(c); return;
}

/* entry 00405c45 */
void fn_00405c45(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c45u, 0x004e9f09u); fn_004e9f09(c); return;
}

/* entry 00405c54 */
void fn_00405c54(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c54u, 0x004ce87fu); fn_004ce87f(c); return;
}

/* entry 00405c59 */
void fn_00405c59(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c59u, 0x004b6451u); fn_004b6451(c); return;
}

/* entry 00405c5e */
void fn_00405c5e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c5eu, 0x004b423du); fn_004b423d(c); return;
}

/* entry 00405c68 */
void fn_00405c68(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c68u, 0x00411d00u); fn_00411d00(c); return;
}

/* entry 00405c6d */
void fn_00405c6d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c6du, 0x004c77c8u); fn_004c77c8(c); return;
}

/* entry 00405c77 */
void fn_00405c77(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c77u, 0x004b4465u); fn_004b4465(c); return;
}

/* entry 00405c7c */
void fn_00405c7c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c7cu, 0x004a9d2cu); fn_004a9d2c(c); return;
}

/* entry 00405c86 */
void fn_00405c86(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c86u, 0x004e2f0cu); fn_004e2f0c(c); return;
}

/* entry 00405c8b */
void fn_00405c8b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c8bu, 0x004f9aecu); fn_004f9aec(c); return;
}

/* entry 00405c95 */
void fn_00405c95(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c95u, 0x004eb3bbu); fn_004eb3bb(c); return;
}

/* entry 00405c9a */
void fn_00405c9a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c9au, 0x004913f1u); fn_004913f1(c); return;
}

/* entry 00405c9f */
void fn_00405c9f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405c9fu, 0x00430620u); fn_00430620(c); return;
}

/* entry 00405ca4 */
void fn_00405ca4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405ca4u, 0x0046d280u); fn_0046d280(c); return;
}

/* entry 00405cb8 */
void fn_00405cb8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405cb8u, 0x004a3cc3u); fn_004a3cc3(c); return;
}

/* entry 00405cc7 */
void fn_00405cc7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405cc7u, 0x004cf5bfu); fn_004cf5bf(c); return;
}

/* entry 00405ccc */
void fn_00405ccc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405cccu, 0x00411350u); fn_00411350(c); return;
}

/* entry 00405cd6 */
void fn_00405cd6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405cd6u, 0x00489ecbu); fn_00489ecb(c); return;
}

/* entry 00405cdb */
void fn_00405cdb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405cdbu, 0x004b199eu); fn_004b199e(c); return;
}

/* entry 00405ce0 */
void fn_00405ce0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405ce0u, 0x004b9651u); fn_004b9651(c); return;
}

/* entry 00405ce5 */
void fn_00405ce5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405ce5u, 0x004c64aau); fn_004c64aa(c); return;
}

/* entry 00405cea */
void fn_00405cea(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405ceau, 0x00495d4au); fn_00495d4a(c); return;
}

/* entry 00405cef */
void fn_00405cef(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405cefu, 0x004e2e89u); fn_004e2e89(c); return;
}

/* entry 00405d03 */
void fn_00405d03(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d03u, 0x0048906au); fn_0048906a(c); return;
}

/* entry 00405d1c */
void fn_00405d1c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d1cu, 0x00486950u); fn_00486950(c); return;
}

/* entry 00405d21 */
void fn_00405d21(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d21u, 0x004f9044u); fn_004f9044(c); return;
}

/* entry 00405d2b */
void fn_00405d2b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d2bu, 0x004915bbu); fn_004915bb(c); return;
}

/* entry 00405d30 */
void fn_00405d30(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d30u, 0x004e741fu); fn_004e741f(c); return;
}

/* entry 00405d3f */
void fn_00405d3f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d3fu, 0x0041bc50u); fn_0041bc50(c); return;
}

/* entry 00405d58 */
void fn_00405d58(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d58u, 0x00428d20u); fn_00428d20(c); return;
}

/* entry 00405d5d */
void fn_00405d5d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d5du, 0x00465f60u); fn_00465f60(c); return;
}

/* entry 00405d62 */
void fn_00405d62(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d62u, 0x0044def0u); fn_0044def0(c); return;
}

/* entry 00405d67 */
void fn_00405d67(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d67u, 0x004e4613u); fn_004e4613(c); return;
}

/* entry 00405d6c */
void fn_00405d6c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d6cu, 0x0043f9d0u); fn_0043f9d0(c); return;
}

/* entry 00405d71 */
void fn_00405d71(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d71u, 0x004d2500u); fn_004d2500(c); return;
}

/* entry 00405d76 */
void fn_00405d76(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d76u, 0x00436c70u); fn_00436c70(c); return;
}

/* entry 00405d80 */
void fn_00405d80(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d80u, 0x004b4ed7u); fn_004b4ed7(c); return;
}

/* entry 00405d85 */
void fn_00405d85(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d85u, 0x004f2374u); fn_004f2374(c); return;
}

/* entry 00405d8f */
void fn_00405d8f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d8fu, 0x00462090u); fn_00462090(c); return;
}

/* entry 00405d94 */
void fn_00405d94(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405d94u, 0x0049ba6au); fn_0049ba6a(c); return;
}

/* entry 00405da8 */
void fn_00405da8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405da8u, 0x004dba87u); fn_004dba87(c); return;
}

/* entry 00405db2 */
void fn_00405db2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405db2u, 0x004d5a36u); fn_004d5a36(c); return;
}

/* entry 00405db7 */
void fn_00405db7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405db7u, 0x0048cc6du); fn_0048cc6d(c); return;
}

/* entry 00405dc1 */
void fn_00405dc1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405dc1u, 0x00463de0u); fn_00463de0(c); return;
}

/* entry 00405dc6 */
void fn_00405dc6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405dc6u, 0x00444020u); fn_00444020(c); return;
}

/* entry 00405dcb */
void fn_00405dcb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405dcbu, 0x004b4e86u); fn_004b4e86(c); return;
}

/* entry 00405dd0 */
void fn_00405dd0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405dd0u, 0x004d4ed4u); fn_004d4ed4(c); return;
}

/* entry 00405dda */
void fn_00405dda(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405ddau, 0x0045c000u); fn_0045c000(c); return;
}

/* entry 00405ddf */
void fn_00405ddf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405ddfu, 0x004bc013u); fn_004bc013(c); return;
}

/* entry 00405df3 */
void fn_00405df3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405df3u, 0x0048bb6au); fn_0048bb6a(c); return;
}

/* entry 00405df8 */
void fn_00405df8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405df8u, 0x00474310u); fn_00474310(c); return;
}

/* entry 00405dfd */
void fn_00405dfd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405dfdu, 0x004ac376u); fn_004ac376(c); return;
}

/* entry 00405e02 */
void fn_00405e02(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e02u, 0x00488604u); fn_00488604(c); return;
}

/* entry 00405e16 */
void fn_00405e16(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e16u, 0x004e10c8u); fn_004e10c8(c); return;
}

/* entry 00405e1b */
void fn_00405e1b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e1bu, 0x0041e3c0u); fn_0041e3c0(c); return;
}

/* entry 00405e25 */
void fn_00405e25(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e25u, 0x004f5b6eu); fn_004f5b6e(c); return;
}

/* entry 00405e2a */
void fn_00405e2a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e2au, 0x004d117au); fn_004d117a(c); return;
}

/* entry 00405e2f */
void fn_00405e2f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e2fu, 0x0048ceadu); fn_0048cead(c); return;
}

/* entry 00405e34 */
void fn_00405e34(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e34u, 0x004b2fd4u); fn_004b2fd4(c); return;
}

/* entry 00405e39 */
void fn_00405e39(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e39u, 0x00428830u); fn_00428830(c); return;
}

/* entry 00405e52 */
void fn_00405e52(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e52u, 0x00499adau); fn_00499ada(c); return;
}

/* entry 00405e57 */
void fn_00405e57(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e57u, 0x0049c1eeu); fn_0049c1ee(c); return;
}

/* entry 00405e61 */
void fn_00405e61(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e61u, 0x00456780u); fn_00456780(c); return;
}

/* entry 00405e66 */
void fn_00405e66(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e66u, 0x004921a4u); fn_004921a4(c); return;
}

/* entry 00405e6b */
void fn_00405e6b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e6bu, 0x00449590u); fn_00449590(c); return;
}

/* entry 00405e70 */
void fn_00405e70(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e70u, 0x004bfa80u); fn_004bfa80(c); return;
}

/* entry 00405e75 */
void fn_00405e75(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e75u, 0x0042ace0u); fn_0042ace0(c); return;
}

/* entry 00405e7a */
void fn_00405e7a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e7au, 0x0041a9a0u); fn_0041a9a0(c); return;
}

/* entry 00405e7f */
void fn_00405e7f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e7fu, 0x00479f10u); fn_00479f10(c); return;
}

/* entry 00405e84 */
void fn_00405e84(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e84u, 0x0048eab9u); fn_0048eab9(c); return;
}

/* entry 00405e89 */
void fn_00405e89(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e89u, 0x0042f250u); fn_0042f250(c); return;
}

/* entry 00405e8e */
void fn_00405e8e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405e8eu, 0x00456b10u); fn_00456b10(c); return;
}

/* entry 00405ebb */
void fn_00405ebb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405ebbu, 0x004c61d1u); fn_004c61d1(c); return;
}

/* entry 00405ec0 */
void fn_00405ec0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405ec0u, 0x0049460au); fn_0049460a(c); return;
}

/* entry 00405ede */
void fn_00405ede(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405edeu, 0x004c9518u); fn_004c9518(c); return;
}

/* entry 00405f01 */
void fn_00405f01(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f01u, 0x004dcd37u); fn_004dcd37(c); return;
}

/* entry 00405f06 */
void fn_00405f06(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f06u, 0x00416a20u); fn_00416a20(c); return;
}

/* entry 00405f0b */
void fn_00405f0b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f0bu, 0x00417510u); fn_00417510(c); return;
}

/* entry 00405f15 */
void fn_00405f15(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f15u, 0x004745e0u); fn_004745e0(c); return;
}

/* entry 00405f1f */
void fn_00405f1f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f1fu, 0x004d3353u); fn_004d3353(c); return;
}

/* entry 00405f33 */
void fn_00405f33(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f33u, 0x00490f1cu); fn_00490f1c(c); return;
}

/* entry 00405f38 */
void fn_00405f38(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f38u, 0x00472850u); fn_00472850(c); return;
}

/* entry 00405f42 */
void fn_00405f42(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f42u, 0x004ced3cu); fn_004ced3c(c); return;
}

/* entry 00405f51 */
void fn_00405f51(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f51u, 0x004ee3aau); fn_004ee3aa(c); return;
}

/* entry 00405f56 */
void fn_00405f56(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f56u, 0x00443da0u); fn_00443da0(c); return;
}

/* entry 00405f5b */
void fn_00405f5b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f5bu, 0x004c86b0u); fn_004c86b0(c); return;
}

/* entry 00405f60 */
void fn_00405f60(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f60u, 0x004c0a29u); fn_004c0a29(c); return;
}

/* entry 00405f6f */
void fn_00405f6f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f6fu, 0x004566f0u); fn_004566f0(c); return;
}

/* entry 00405f74 */
void fn_00405f74(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f74u, 0x004eddcbu); fn_004eddcb(c); return;
}

/* entry 00405f7e */
void fn_00405f7e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f7eu, 0x0049aa24u); fn_0049aa24(c); return;
}

/* entry 00405f8d */
void fn_00405f8d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f8du, 0x004e68d0u); fn_004e68d0(c); return;
}

/* entry 00405f97 */
void fn_00405f97(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405f97u, 0x00433ec0u); fn_00433ec0(c); return;
}

/* entry 00405fa6 */
void fn_00405fa6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405fa6u, 0x004c86e7u); fn_004c86e7(c); return;
}

/* entry 00405fab */
void fn_00405fab(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405fabu, 0x00441cb0u); fn_00441cb0(c); return;
}

/* entry 00405fb0 */
void fn_00405fb0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405fb0u, 0x0041acb0u); fn_0041acb0(c); return;
}

/* entry 00405fba */
void fn_00405fba(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405fbau, 0x004b1c9cu); fn_004b1c9c(c); return;
}

/* entry 00405fc4 */
void fn_00405fc4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405fc4u, 0x0048d817u); fn_0048d817(c); return;
}

/* entry 00405fd3 */
void fn_00405fd3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00405fd3u, 0x004653b0u); fn_004653b0(c); return;
}

/* entry 0040afb0 */
void fn_0040afb0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[4])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)2484u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])));
  wr32((uint32_t)((uint64_t)(uint32_t)2488u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)2480u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)4u));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)15u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1024u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b01f;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2048u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b018;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4096u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b011;
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
L_0040b011:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])), b = (uint32_t)32u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
L_0040b018:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])), b = (uint32_t)16u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
L_0040b01f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b036;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b068;
  c->gpr[0] = (uint32_t)((uint32_t)2u);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
L_0040b036:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)930u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)((uint32_t)9u);
L_0040b045:;
  wr8((uint32_t)((uint64_t)(uint32_t)156u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 1u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr16((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[7] & 0xffffu)));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)65535u; uint32_t r = a & b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)(c->gpr[7] & 0xffffu), b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (c->gpr[7] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040b045;
  goto L_0040b09e;
L_0040b068:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)5917144u);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)930u + (uint64_t)c->gpr[6]));
L_0040b075:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5916888u + (uint64_t)c->gpr[2]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)156u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 1u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[7]))) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[1] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)5917656u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr16((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  if (rr_cond(c->eflags, 2)) goto L_0040b075;
L_0040b09e:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_0040b0a0:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)1u);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5916840u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[7] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b10c;
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)930u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 2u));
L_0040b0ba:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5916840u + (uint64_t)c->gpr[0]))) & 0xffu);
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)5916856u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)156u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 1u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5916856u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)(c->gpr[5] & 0xffffu); uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(((uint64_t)a << cnt) & 65535u); c->gpr[5] = (c->gpr[5] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); } }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5916872u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294902015u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)(c->gpr[1] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = (uint32_t)(c->gpr[5] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); uint32_t r = a | b; c->gpr[5] = (c->gpr[5] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = (uint32_t)(c->gpr[5] & 0xffffu), b = (uint32_t)1u; uint32_t r = a | b; c->gpr[5] = (c->gpr[5] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  wr16((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[7]), (uint16_t)((uint32_t)(c->gpr[5] & 0xffffu)));
  c->gpr[5] = (uint32_t)((uint32_t)1u);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5916840u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[5]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[5] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0040b0ba;
L_0040b10c:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040b0a0;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)5916776u);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)92u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x0040b121u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b11cu, 0x0040ba20u); fn_0040ba20(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)5916712u);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x0040b130u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b12bu, 0x0040ba20u); fn_0040ba20(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040b137u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b132u, 0x0040b1b0u); fn_0040b1b0(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
}

/* entry 0040b1b0 */
void fn_0040b1b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10704u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2048u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)8138u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)8139u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)2u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8140u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x0040b1f8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b1f3u, 0x0040ba60u); fn_0040ba60(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[3]));
L_0040b1fb:;
  c->gpr[5] = (uint32_t)((uint32_t)4096u);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
L_0040b202:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2480u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4]));
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10704u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)2484u + (uint64_t)c->gpr[6])); uint32_t ret = 0x0040b223u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b21du, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b22f;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[5] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0040b202;
  goto L_0040b246;
L_0040b22f:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b23e;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b4ac;
L_0040b23e:;
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)1u));
L_0040b246:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10188u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[1] * 1u));
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 4)) goto L_0040b265;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])), b = (uint32_t)516u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4]), (uint32_t)(r)); }
L_0040b265:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b285;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])));
  if (rr_cond(c->eflags, 4)) goto L_0040b2a3;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040b283u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b27eu, 0x0040bb90u); fn_0040bb90(c); rr_check_return(c, ret); }
  goto L_0040b2ba;
L_0040b285:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0040b294u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b28fu, 0x0040bb90u); fn_0040bb90(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = (uint32_t)4096u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b2ba;
  goto L_0040b2b6;
L_0040b2a3:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)516u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040b2b6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b2b1u, 0x0040bb90u); fn_0040bb90(c); rr_check_return(c, ret); }
L_0040b2b6:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4]), (uint32_t)(r)); }
L_0040b2ba:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_0040b394;
L_0040b2c4:;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040b2cdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b2c8u, 0x0040b5c0u); fn_0040b5c0(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b36a;
L_0040b2d7:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b2e8;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0040b36a;
L_0040b2e8:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b2fc;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[3] * 1u));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0040b406;
L_0040b2fc:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0040b42a;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0040b42a;
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t ret = 0x0040b321u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b31cu, 0x0040b5c0u); fn_0040b5c0(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  if (rr_cond(c->eflags, 3)) goto L_0040b424;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040b342;
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)128u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_0040b424;
L_0040b342:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)930u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[0] * 2u))) & 0xffffu);
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[7] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)156u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040b362u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b35du, 0x0040b980u); fn_0040b980(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b2d7;
L_0040b36a:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)930u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[0] * 2u))) & 0xffffu);
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[7] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)156u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040b38au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b385u, 0x0040b980u); fn_0040b980(c); rr_check_return(c, ret); }
L_0040b38a:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0040b2c4;
L_0040b394:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b3c6;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)14284u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)516u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10188u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4096u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t ret = 0x0040b3bbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b3b6u, 0x0040ba20u); fn_0040ba20(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b1fb;
L_0040b3c6:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)2476u + (uint64_t)c->gpr[6]))) & 0xffffu);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)929u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040b3dfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b3dau, 0x0040b980u); fn_0040b980(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b3e8;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
L_0040b3e8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2480u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8138u + (uint64_t)c->gpr[6]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)2488u + (uint64_t)c->gpr[6])); uint32_t ret = 0x0040b3feu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b3f8u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040b406:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040b36a;
  if (rr_cond(c->eflags, 5)) goto L_0040b42a;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040b42a;
  goto L_0040b36a;
L_0040b424:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[5]));
L_0040b42a:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)1438u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[3] * 2u))) & 0xffffu);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)410u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[3] * 1u))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040b445u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b440u, 0x0040b980u); fn_0040b980(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b47c;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)92u + (uint64_t)c->gpr[0]))) & 0xffu);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040b463u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b45eu, 0x0040b980u); fn_0040b980(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)2u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[3]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t ret = 0x0040b477u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b472u, 0x0040b980u); fn_0040b980(c); rr_check_return(c, ret); }
  goto L_0040b38a;
L_0040b47c:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)92u + (uint64_t)c->gpr[0]))) & 0xffu);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040b495u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b490u, 0x0040b980u); fn_0040b980(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[3]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t ret = 0x0040b4a7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b4a2u, 0x0040b980u); fn_0040b980(c); rr_check_return(c, ret); }
  goto L_0040b38a;
L_0040b4ac:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)2476u + (uint64_t)c->gpr[6]))) & 0xffffu);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)929u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040b4c5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b4c0u, 0x0040b980u); fn_0040b980(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b4ce;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
L_0040b4ce:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2480u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8138u + (uint64_t)c->gpr[6]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)2488u + (uint64_t)c->gpr[6])); uint32_t ret = 0x0040b4e4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b4deu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040b5c0 */
void fn_0040b5c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[2])))));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[6] * 4u));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])))));
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[7] * 4u));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3528u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[6] * 2u));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[7] = (c->gpr[7] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))) & 0xffffu);
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[5] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)10187u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)18896u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[7] * 2u));
  c->gpr[5] = (c->gpr[5] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffffu);
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0040b61e;
L_0040b606:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[5] = (uint32_t)(r); }
  c->gpr[5] = (c->gpr[5] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffffu);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040b606;
  c->gpr[7] = (c->gpr[7] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint16_t)((uint32_t)(c->gpr[7] & 0xffffu)));
L_0040b61e:;
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[2]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)18896u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[7] * 2u));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  c->gpr[6] = (c->gpr[6] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))) & 0xffffu);
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10188u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[1] * 1u));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0040b64c;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040b64c:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[3]));
L_0040b652:;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[7] * 1u)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b691;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b691;
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[5] = (uint32_t)((uint32_t)2u);
L_0040b669:;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b67b;
  { uint32_t a = (uint32_t)c->gpr[5]; uint32_t r = (uint32_t)(a + 1u); c->gpr[5] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)516u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0040b669;
L_0040b67b:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0040b691;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)10u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[5]);
  if (rr_cond(c->eflags, 15)) goto L_0040b6bf;
L_0040b691:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[4])), b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[4]), (uint32_t)(r)); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[4])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4]), (uint32_t)(r)); }
  c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffffu);
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10188u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[1] * 1u));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0040b652;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0040b6b7;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_0040b6b7:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040b6bf:;
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)516u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b6d3;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a - 1u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040b6d3:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  c->gpr[6] = (c->gpr[6] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)18898u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[7] * 2u))) & 0xffffu);
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[7] * 2u));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)10188u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0040b6b7;
  wr16((uint32_t)((uint64_t)(uint32_t)2492u + (uint64_t)c->gpr[1]), (uint16_t)((uint32_t)65535u));
  wr16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4]), (uint16_t)((uint32_t)1u));
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[5] = (uint32_t)(r); }
  wr16((uint32_t)((uint64_t)(uint32_t)2494u + (uint64_t)c->gpr[1]), (uint16_t)((uint32_t)(c->gpr[5] & 0xffffu)));
L_0040b70f:;
  c->gpr[6] = (uint32_t)((uint32_t)(int32_t)(int16_t)((uint32_t)(c->gpr[5] & 0xffffu)));
  c->gpr[7] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4]))));
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 1u))) & 0xffu);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[2] * 1u)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b72d;
  c->gpr[5] = (c->gpr[5] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)2492u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[6] * 2u))) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[5] & 0xffffu), b = (uint32_t)4294967295u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b741;
L_0040b72d:;
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + 1u); wr16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4]), (uint16_t)(r)); }
  c->gpr[6] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4]))));
  { uint32_t a = (uint32_t)(c->gpr[5] & 0xffffu); uint32_t r = (uint32_t)(a + 1u); c->gpr[5] = (c->gpr[5] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  wr16((uint32_t)((uint64_t)(uint32_t)2492u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[6] * 2u), (uint16_t)((uint32_t)(c->gpr[5] & 0xffffu)));
L_0040b741:;
  c->gpr[6] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4]))));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0040b70f;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[4])));
  c->gpr[7] = (c->gpr[7] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)18896u + (uint64_t)c->gpr[7]))) & 0xffffu);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)65535u; uint32_t r = a & b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10188u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[1] * 1u));
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[3]));
L_0040b76a:;
  c->gpr[6] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)2492u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[6] * 2u))));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b779;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
L_0040b779:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)18896u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[7] * 2u));
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[3]));
L_0040b788:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[4])), b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[4]), (uint32_t)(r)); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[4])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4]), (uint32_t)(r)); }
  c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffffu);
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10188u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[1] * 1u));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0040b6b7;
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 1u));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[4])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040b788;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u))) & 0xffu);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[7] * 1u)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b7d7;
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 1u));
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b81b;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[7]));
  goto L_0040b81b;
L_0040b7d7:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])));
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)18896u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[7] * 2u));
L_0040b7e2:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  c->gpr[7] = (c->gpr[7] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffffu);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4]), (uint32_t)(r)); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10188u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[1] * 1u));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[4])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0040b6b7;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u))) & 0xffu);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[7] * 1u)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b7e2;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffu);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b7e2;
  c->gpr[6] = (uint32_t)((uint32_t)2u);
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[3]));
L_0040b81b:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])));
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))) & 0xffu);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[6] * 1u)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b83e;
L_0040b826:;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)516u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0040b83e;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4]), (uint32_t)(r)); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])));
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))) & 0xffu);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[6] * 1u)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b826;
L_0040b83e:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0040b76a;
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[3]));
  if (rr_cond(c->eflags, 14)) goto L_0040b76a;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)516u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b8af;
L_0040b85f:;
  c->gpr[7] = (uint32_t)((uint32_t)(int32_t)(int16_t)((uint32_t)(c->gpr[5] & 0xffffu)));
  c->gpr[3] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4]))));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[2] * 1u))) & 0xffu);
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[4])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[2] * 1u)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040b88d;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])));
  c->gpr[5] = (c->gpr[5] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)2492u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[7] * 2u))) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[5] & 0xffffu), b = (uint32_t)4294967295u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040b8a1;
L_0040b88d:;
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + 1u); wr16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4]), (uint16_t)(r)); }
  c->gpr[7] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4]))));
  { uint32_t a = (uint32_t)(c->gpr[5] & 0xffffu); uint32_t r = (uint32_t)(a + 1u); c->gpr[5] = (c->gpr[5] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  wr16((uint32_t)((uint64_t)(uint32_t)2492u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[7] * 2u), (uint16_t)((uint32_t)(c->gpr[5] & 0xffffu)));
L_0040b8a1:;
  c->gpr[7] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4]))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0040b85f;
  goto L_0040b76a;
L_0040b8af:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040b980 */
void fn_0040b980(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])));
  if (rr_cond(c->eflags, 6)) goto L_0040b9a4;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)8u);
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[3] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t ret = 0x0040b9a4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b99fu, 0x0040b980u); fn_0040b980(c); rr_check_return(c, ret); }
L_0040b9a4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[0] & 0xffu))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(((uint64_t)a << cnt) & 255u); c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); } }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[7] * 1u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)8138u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u)), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)8138u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u), (uint8_t)(r)); }
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_0040b9dc;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)8u) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[3] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  wr8((uint32_t)((uint64_t)(uint32_t)8138u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[6] * 1u), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])), b = (uint32_t)7u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_0040b9e7;
L_0040b9dc:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)7u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  if (rr_cond(c->eflags, 5)) goto L_0040b9e7;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
L_0040b9e7:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)2048u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040b9f7;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040b9f7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040b9f2u, 0x0040baf0u); fn_0040baf0(c); rr_check_return(c, ret); }
L_0040b9f7:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 0040ba20 */
void fn_0040ba20(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[4])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040ba3d;
L_0040ba30:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec32(a, c->eflags); c->gpr[6] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0040ba30;
L_0040ba3d:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0040ba4b;
L_0040ba42:;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0040ba42;
L_0040ba4b:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 0040ba60 */
void fn_0040ba60(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040ba9c;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0040ba93;
  c->gpr[6] = (uint32_t)((uint32_t)1u);
L_0040ba93:;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  rr_stos32(c, 1);
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[6] * 4u));
L_0040ba9c:;
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[5] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0040bac7;
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0040baab;
  c->gpr[5] = (uint32_t)((uint32_t)1u);
L_0040baab:;
  c->gpr[1] = (c->gpr[1] & 0xffff00ffu) | (((uint32_t)(((uint32_t)(c->gpr[2] & 0xffu))) & 0xffu) << 8);
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[2] & 0xffu))) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)((uint32_t)(c->gpr[1] & 0xffffu)) & 0xffffu);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[1] = (uint32_t)(r); } }
  rr_stos32(c, 1);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  rr_stos8(c, 1);
L_0040bac7:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 0040baf0 */
void fn_0040baf0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)2048u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[4]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8138u + (uint64_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2480u + (uint64_t)c->gpr[1])));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)2488u + (uint64_t)c->gpr[7])); uint32_t ret = 0x0040bb19u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bb13u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7])));
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)10186u + (uint64_t)c->gpr[7]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2048u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2050u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)10186u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[7] * 1u))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)19u + (uint64_t)c->gpr[4]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040bb43u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bb3eu, 0x0040ba60u); fn_0040ba60(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040bb4c;
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
L_0040bb4c:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040bb5d;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)15u + (uint64_t)c->gpr[4]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)8138u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[7] * 1u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
L_0040bb5d:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040bb90 */
void fn_0040bb90(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)4u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  wr16((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[4]), (uint16_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3528u + (uint64_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)8139u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0040bbbd;
  c->gpr[1] = (uint32_t)((uint32_t)1u);
L_0040bbbd:;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  rr_stos32(c, 1);
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])));
L_0040bbc9:;
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  c->gpr[5] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[5] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[5] * 4u));
  { uint32_t a = (uint32_t)c->gpr[5], b = (uint32_t)c->gpr[5]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[5] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 8u));
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)3528u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u)); uint32_t r = (uint32_t)(a + 1u); wr16((uint32_t)((uint64_t)(uint32_t)3528u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u), (uint16_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0040bbc9;
L_0040bbee:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))) & 0xffffu);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4])), b = (uint32_t)(c->gpr[0] & 0xffffu); uint32_t r = (uint32_t)(a + b + 0u); wr16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4]), (uint16_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8136u + (uint64_t)c->gpr[6]));
  c->gpr[5] = (c->gpr[5] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[4]))) & 0xffffu);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr16((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[3]), (uint16_t)((uint32_t)(c->gpr[5] & 0xffffu)));
  if (rr_cond(c->eflags, 7)) goto L_0040bbee;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
L_0040bc0d:;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t cnt = (uint32_t)3u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[7] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]))) & 0xffu);
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 4u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[3] * 2u));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)(c->gpr[3] & 0xffffu), b = (uint32_t)10188u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3528u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u));
  c->gpr[7] = (c->gpr[7] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[7] & 0xffffu); uint32_t r = (uint32_t)(a - 1u); c->gpr[7] = (c->gpr[7] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[7] & 0xffffu)));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65535u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr16((uint32_t)((uint64_t)(uint32_t)18896u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[0] * 2u), (uint16_t)((uint32_t)(c->gpr[3] & 0xffffu)));
  if (rr_cond(c->eflags, 6)) goto L_0040bc0d;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)4u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 0040bc90 */
void fn_0040bc90(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6]));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8756u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  wr32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)2048u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])); uint32_t ret = 0x0040bcbeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bcbbu, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0040bcd1;
  c->gpr[0] = (uint32_t)((uint32_t)3u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
L_0040bcd1:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)8757u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)8758u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)3u));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040bde7;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)6u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0040bde7;
  c->gpr[0] = (uint32_t)((uint32_t)65535u);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)16u) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040bd51;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040bd35;
  c->gpr[0] = (uint32_t)((uint32_t)2u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
L_0040bd35:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)256u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)5918288u);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12212u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x0040bd4au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bd45u, 0x0040c460u); fn_0040c460(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040bd51u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bd4cu, 0x0040c330u); fn_0040c330(c); rr_check_return(c, ret); }
L_0040bd51:;
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12532u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)5918256u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x0040bd65u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bd60u, 0x0040c460u); fn_0040c460(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)11060u + (uint64_t)c->gpr[6]));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)16u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5918272u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0040bd7du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bd78u, 0x0040c2e0u); fn_0040c2e0(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)5918208u);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12548u + (uint64_t)c->gpr[6]));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12468u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x0040bd95u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bd90u, 0x0040c460u); fn_0040c460(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)5918224u);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12564u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x0040bda7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bda2u, 0x0040c460u); fn_0040c460(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)5918080u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x0040bdb5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bdb0u, 0x0040c460u); fn_0040c460(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10804u + (uint64_t)c->gpr[6]));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)64u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5918144u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0040bdcdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bdc8u, 0x0040c2e0u); fn_0040c2e0(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040bdd4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bdcfu, 0x0040be50u); fn_0040be50(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)774u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
L_0040bde7:;
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 0040be50 */
void fn_0040be50(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)773u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[3] = (uint32_t)((uint32_t)256u);
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)4096u));
L_0040be6a:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x0040be71u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040be6cu, 0x0040bf80u); fn_0040bf80(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0040bf0f;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0040be8d;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])));
  wr8((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[7] * 1u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  goto L_0040bec4;
L_0040be8d:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4])), b = (uint32_t)254u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4]), (uint32_t)(r)); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x0040bea0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040be9bu, 0x0040c190u); fn_0040c190(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040bf07;
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[7] * 1u));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
L_0040beb8:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec32(a, c->eflags); wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4]), (uint32_t)(r)); }
  if (rr_cond(c->eflags, 5)) goto L_0040beb8;
L_0040bec4:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])), b = (uint32_t)8192u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040be6a;
  c->gpr[5] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4144u + (uint64_t)c->gpr[7]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[7])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)4096u));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[7])); uint32_t ret = 0x0040bee8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bee5u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4096u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0040befbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bef6u, 0x0040c460u); fn_0040c460(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])), b = (uint32_t)4096u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  goto L_0040be6a;
L_0040bf07:;
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)774u));
L_0040bf0f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4096u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4144u + (uint64_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[7])); uint32_t ret = 0x0040bf2cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bf29u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4])));
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040bf80 */
void fn_0040bf80(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 4)) goto L_0040c028;
  { uint32_t ret = 0x0040bf9bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bf96u, 0x0040c230u); fn_0040c230(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040bfa8;
  c->gpr[0] = (uint32_t)((uint32_t)774u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040bfa8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)255u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)11060u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u)))));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)12532u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 1u))) & 0xffu);
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 1u));
  { uint32_t ret = 0x0040bfcbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bfc6u, 0x0040c230u); fn_0040c230(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040bfd8;
  c->gpr[0] = (uint32_t)((uint32_t)774u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040bfd8:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)12548u + (uint64_t)c->gpr[3]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c01c;
  c->gpr[3] = (uint32_t)((uint32_t)1u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[3] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - 1u); c->gpr[3] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[1] & 0xffu))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[3] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040bff8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040bff3u, 0x0040c230u); fn_0040c230(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c00f;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[3] * 1u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)270u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c00f;
  c->gpr[0] = (uint32_t)((uint32_t)774u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040c00f:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)12564u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 2u))) & 0xffffu);
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[3] * 1u));
L_0040c01c:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
L_0040c022:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040c028:;
  { uint32_t ret = 0x0040c02du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040c028u, 0x0040c230u); fn_0040c230(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c03a;
  c->gpr[0] = (uint32_t)((uint32_t)774u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040c03a:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040c062;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)8u);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)255u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[7] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040c055u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040c050u, 0x0040c230u); fn_0040c230(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c022;
  c->gpr[0] = (uint32_t)((uint32_t)774u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040c062:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)255u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0040c0db;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)11316u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[0] * 1u)))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)255u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040c104;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)63u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c0b2;
  c->gpr[2] = (uint32_t)((uint32_t)4u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040c093u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040c08eu, 0x0040c230u); fn_0040c230(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c0a0;
  c->gpr[0] = (uint32_t)((uint32_t)774u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040c0a0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)11572u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u)))));
  goto L_0040c104;
L_0040c0b2:;
  c->gpr[2] = (uint32_t)((uint32_t)6u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040c0beu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040c0b9u, 0x0040c230u); fn_0040c230(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c0cb;
  c->gpr[0] = (uint32_t)((uint32_t)774u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040c0cb:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)127u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)11828u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u)))));
  goto L_0040c104;
L_0040c0db:;
  c->gpr[2] = (uint32_t)((uint32_t)8u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040c0e7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040c0e2u, 0x0040c230u); fn_0040c230(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c0f4;
  c->gpr[0] = (uint32_t)((uint32_t)774u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040c0f4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)11956u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u)))));
L_0040c104:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)12212u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 1u))) & 0xffu);
  { uint32_t ret = 0x0040c114u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040c10fu, 0x0040c230u); fn_0040c230(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c022;
  c->gpr[0] = (uint32_t)((uint32_t)774u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040c190 */
void fn_0040c190(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)10804u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u)))));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)12468u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 1u))) & 0xffu);
  { uint32_t ret = 0x0040c1b7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040c1b2u, 0x0040c230u); fn_0040c230(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c1c1;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040c1c1:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040c1e7;
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[7] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)2u);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[7] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040c1ddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040c1d8u, 0x0040c230u); fn_0040c230(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c207;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040c1e7:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[7] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[7] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0040c1fdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040c1f8u, 0x0040c230u); fn_0040c230(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c207;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040c207:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040c230 */
void fn_0040c230(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 2)) goto L_0040c24e;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[3] & 0xffu))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040c24e:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[0] & 0xffu))) & 0xffu);
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); } }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040c288;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8756u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)2048u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])); uint32_t ret = 0x0040c272u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040c26fu, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040c282;
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0040c282:;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)0u));
L_0040c288:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)8756u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[0] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[2] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040c2e0 */
void fn_0040c2e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0040c311;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])));
L_0040c2f3:;
  c->gpr[5] = (uint32_t)((uint32_t)1u);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[5]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[5] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[3] * 1u))) & 0xffu);
L_0040c302:;
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[0] * 1u), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040c302;
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec32(a, c->eflags); c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 9)) goto L_0040c2f3;
L_0040c311:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 0040c330 */
void fn_0040c330(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)255u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[6] = (uint32_t)((uint32_t)5919054u);
L_0040c342:;
  c->gpr[5] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12212u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[2] * 1u));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)8u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0040c372;
  c->gpr[5] = (uint32_t)((uint32_t)1u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[5]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[5] = (uint32_t)(r); } }
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffffu);
L_0040c35d:;
  wr8((uint32_t)((uint64_t)(uint32_t)11316u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[0] * 1u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040c35d;
  goto L_0040c40d;
L_0040c372:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[3] & 0xffffu); c->eflags = rr_and16(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  if (rr_cond(c->eflags, 4)) goto L_0040c3e4;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65535u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)11316u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[7] * 1u), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)63u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5]))) & 0xffu);
  if (rr_cond(c->eflags, 4)) goto L_0040c3b9;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)4u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[5] = (uint32_t)((uint32_t)1u);
  { uint32_t a = (uint32_t)c->gpr[5]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[5] = (uint32_t)(r); } }
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu); uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65535u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
L_0040c3a7:;
  wr8((uint32_t)((uint64_t)(uint32_t)11572u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[0] * 1u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040c3a7;
  goto L_0040c40d;
L_0040c3b9:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)6u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[5] = (uint32_t)((uint32_t)1u);
  { uint32_t a = (uint32_t)c->gpr[5]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[5] = (uint32_t)(r); } }
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu); uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65535u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
L_0040c3d2:;
  wr8((uint32_t)((uint64_t)(uint32_t)11828u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[0] * 1u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)128u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040c3d2;
  goto L_0040c40d;
L_0040c3e4:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)8u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[5] = (uint32_t)((uint32_t)1u);
  { uint32_t a = (uint32_t)c->gpr[5]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[5] = (uint32_t)(r); } }
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu); uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65535u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
L_0040c3fd:;
  wr8((uint32_t)((uint64_t)(uint32_t)11956u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[0] * 1u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0040c3fd;
L_0040c40d:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)2u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - 1u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)5918544u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0040c342;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040c460 */
void fn_0040c460(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[4])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c47d;
L_0040c470:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec32(a, c->eflags); c->gpr[6] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0040c470;
L_0040c47d:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0040c48b;
L_0040c482:;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0040c482;
L_0040c48b:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 0040c4a0 */
void fn_0040c4a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[4])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040c4d2;
L_0040c4b0:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5919688u + (uint64_t)c->gpr[2] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040c4b0;
L_0040c4d2:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 0040c4e4 */
void fn_0040c4e4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406376u)); rr_trace_call(0x0040c4e4u, t); dispatch(c, t); return; }
}

/* entry 0040c4ea */
void fn_0040c4ea(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406424u)); rr_trace_call(0x0040c4eau, t); dispatch(c, t); return; }
}

/* entry 0040c4f0 */
void fn_0040c4f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406228u)); rr_trace_call(0x0040c4f0u, t); dispatch(c, t); return; }
}

/* entry 0040fd10 */
void fn_0040fd10(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)((uint32_t)4205100u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040fd20 */
void fn_0040fd20(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)((uint32_t)4214060u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0040fd30 */
void fn_0040fd30(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)80u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)3009u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0040fe8d;
  if (rr_cond(c->eflags, 4)) goto L_0040fd73;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0040fd81;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0040fe6a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3002u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0040fea2;
L_0040fd73:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401948u))); c->gpr[4] = sp; }
  goto L_0040ff5c;
L_0040fd81:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407896u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3036u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[3]; uint32_t ret = 0x0040fd8fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040fd8du, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3048u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)5925088u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t t = (uint32_t)c->gpr[3]; uint32_t ret = 0x0040fd9cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040fd9au, t); dispatch(c, t); rr_check_return(c, ret); }
  wr8((uint32_t)((uint64_t)(uint32_t)5908781u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5925089u)))));
  c->gpr[3] = (uint32_t)((uint32_t)5824528u);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5925088u)))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)7u));
L_0040fdc4:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1024u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408036u)); uint32_t ret = 0x0040fdd7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040fdd1u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407856u)); uint32_t ret = 0x0040fddeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040fdd8u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)100u);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407896u)); uint32_t ret = 0x0040fdf3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040fdedu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]));
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[3]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_0040fdc4;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)131103u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258832u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2147483649u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406160u)); uint32_t ret = 0x0040fe2bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040fe25u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040fe6a;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6406168u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258876u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x0040fe4cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040fe4au, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5908781u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258884u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x0040fe61u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040fe5fu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406148u)); uint32_t ret = 0x0040fe6au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040fe64u, t); dispatch(c, t); rr_check_return(c, ret); }
L_0040fe6a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401932u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083724u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407860u)); uint32_t ret = 0x0040fe80u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040fe7au, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407876u)); uint32_t ret = 0x0040fe88u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040fe82u, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_0040ff68;
L_0040fe8d:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)3036u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0040ff68;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)12u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0040ff68;
L_0040fea2:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)((uint32_t)5824512u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)768u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040fefe;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
L_0040feb3:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408036u)); uint32_t ret = 0x0040febcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040feb6u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0040fecf;
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)7u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0040feb3;
  goto L_0040ff53;
L_0040fecf:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407888u)); uint32_t ret = 0x0040fedcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040fed6u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)100u);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1029u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408036u)); uint32_t ret = 0x0040fef5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040feefu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407856u)); uint32_t ret = 0x0040fefcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040fef6u, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_0040ff53;
L_0040fefe:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)512u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040ff53;
  c->gpr[3] = (uint32_t)((uint32_t)7u);
L_0040ff10:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408036u)); uint32_t ret = 0x0040ff19u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040ff13u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0040ff4b;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1024u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408036u)); uint32_t ret = 0x0040ff31u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040ff2bu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407856u)); uint32_t ret = 0x0040ff38u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040ff32u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)100u);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407884u)); uint32_t ret = 0x0040ff4bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040ff45u, t); dispatch(c, t); rr_check_return(c, ret); }
L_0040ff4b:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0040ff10;
L_0040ff53:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401944u))); c->gpr[4] = sp; }
L_0040ff5c:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083724u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407860u)); uint32_t ret = 0x0040ff68u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040ff62u, t); dispatch(c, t); rr_check_return(c, ret); }
L_0040ff68:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x0040ff7au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0040ff75u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 00410020 */
void fn_00410020(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[6] = (uint32_t)((uint32_t)5824684u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
L_00410030:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00410048;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408036u)); uint32_t ret = 0x00410044u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041003eu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_0041004a;
L_00410048:;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[3]);
L_0041004a:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x00410051u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041004cu, 0x00405948u); fn_00405948(c); rr_check_return(c, ret); }
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004100d5;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004100a2;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 4u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)43u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0041009a;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407900u)); uint32_t ret = 0x00410074u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041006eu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408048u)); uint32_t ret = 0x00410096u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410090u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_004100d7;
L_0041009a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407900u)); uint32_t ret = 0x004100a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041009cu, t); dispatch(c, t); rr_check_return(c, ret); }
L_004100a2:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004100b9;
  c->gpr[2] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])))));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004100b5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004100b0u, 0x00403d6eu); fn_00403d6e(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_004100d7;
L_004100b9:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408048u)); uint32_t ret = 0x004100d1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004100cbu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_004100d7;
L_004100d5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
L_004100d7:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407864u)); uint32_t ret = 0x004100deu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004100d8u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410030;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407856u)));
  c->gpr[6] = (uint32_t)((uint32_t)5824528u);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
L_00410100:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)197u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408036u)); uint32_t ret = 0x00410113u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041010du, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00410116u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410114u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407884u)); uint32_t ret = 0x00410124u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041011eu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)100u);
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])); c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408036u)); uint32_t ret = 0x00410138u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410132u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6553600u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1030u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x0041014au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410148u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1045u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00410158u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410156u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6553600u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1034u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00410169u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410167u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 4)) goto L_00410175;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)20u); c->gpr[4] = sp; }
  goto L_00410177;
L_00410175:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
L_00410177:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1044u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00410181u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041017fu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1029u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00410190u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041018eu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407892u)); uint32_t ret = 0x0041019fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410199u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)7u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00410100;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5925088u)))));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407892u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3036u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004101c9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004101c7u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5908781u)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3048u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004101d9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004101d7u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00410260 */
void fn_00410260(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)5u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[6] = (uint32_t)((uint32_t)5824512u);
  if (rr_cond(c->eflags, 5)) goto L_0041028a;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1029u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407856u)); uint32_t ret = 0x00410288u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410282u, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_0041029d;
L_0041028a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1024u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407856u)); uint32_t ret = 0x0041029au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410294u, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_0041029d:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
L_004102a0:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408036u)); uint32_t ret = 0x004102acu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004102a6u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004102bb;
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)7u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004102a0;
  goto L_004102d1;
L_004102bb:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)100u);
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407884u)); uint32_t ret = 0x004102d1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004102cbu, t); dispatch(c, t); rr_check_return(c, ret); }
L_004102d1:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401944u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083724u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407860u)); uint32_t ret = 0x004102e8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004102e2u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 00410320 */
void fn_00410320(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)72u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)64u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258876u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406164u)); uint32_t ret = 0x0041034fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410349u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004103e0;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5])))));
  wr8((uint32_t)((uint64_t)(uint32_t)5925089u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5])))));
  wr8((uint32_t)((uint64_t)(uint32_t)5925088u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)5824528u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5])))));
  wr8((uint32_t)((uint64_t)(uint32_t)5824532u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)5824552u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])))));
  wr8((uint32_t)((uint64_t)(uint32_t)5824556u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)5824576u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])))));
  wr8((uint32_t)((uint64_t)(uint32_t)5824580u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)5824600u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])))));
  wr8((uint32_t)((uint64_t)(uint32_t)5824604u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)5824624u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])))));
  wr8((uint32_t)((uint64_t)(uint32_t)5824628u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)5824648u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])))));
  wr8((uint32_t)((uint64_t)(uint32_t)5824652u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)5824672u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])))));
  wr8((uint32_t)((uint64_t)(uint32_t)5824676u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004103e0:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004103eau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004103e5u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00410430 */
void fn_00410430(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)72u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5925089u)))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5925088u)))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824528u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824532u)))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824552u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824556u)))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824576u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824580u)))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824600u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824604u)))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824624u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824628u)))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824648u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824652u)))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824672u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824676u)))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)131103u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258832u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2147483649u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406160u)); uint32_t ret = 0x004104f5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004104efu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410533;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258876u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406168u)); uint32_t ret = 0x00410511u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041050bu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5908781u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258884u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406168u)); uint32_t ret = 0x0041052au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410524u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406148u)); uint32_t ret = 0x00410533u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041052du, t); dispatch(c, t); rr_check_return(c, ret); }
L_00410533:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x0041053du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410538u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004105c0 */
void fn_004105c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967024u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)5u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0041061f;
  switch (c->gpr[0]) {
  case 0: goto L_004105d7;
  case 1: goto L_004105e9;
  case 2: goto L_0041061f;
  case 3: goto L_0041061f;
  case 4: goto L_00410606;
  case 5: goto L_00410606;
  default: rr_abort("jump table 00410628 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_004105d7:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x004105e5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004105e0u, 0x00410020u); fn_00410020(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
L_004105e9:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { c->eflags = rr_shr32(a, cnt, c->eflags); uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint16_t)((uint32_t)(c->gpr[1] & 0xffffu))));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x00410600u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004105fbu, 0x0040fd30u); fn_0040fd30(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
L_00410606:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { c->eflags = rr_shr32(a, cnt, c->eflags); uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)(int32_t)(int16_t)c->gpr[0];
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)((uint32_t)(c->gpr[1] & 0xffffu))));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0041061fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041061au, 0x00410260u); fn_00410260(c); rr_check_return(c, ret); }
L_0041061f:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
}

/* entry 00410628 */
void fn_00410628(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { rr_trap(c, 0x00410628u, "xlatb"); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)99156033u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { rr_trap(c, 0x00410641u, "int3"); }
}

/* entry 00410660 */
void fn_00410660(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)32u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x00410663u, 0x004106f8u); fn_004106f8(c); return; }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)2u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00410688;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083700u)));
  { uint32_t ret = 0x00410679u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410674u, 0x0040531cu); fn_0040531c(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x0041067bu, 0x004106f8u); fn_004106f8(c); return; }
  wr32((uint32_t)((uint64_t)(uint32_t)6402036u), (uint32_t)((uint32_t)1u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00410688:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004106a4;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401956u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083724u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407860u)); uint32_t ret = 0x004106a3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041069du, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004106a4:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083700u)));
  { uint32_t ret = 0x004106afu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004106aau, 0x0040531cu); fn_0040531c(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x004106b1u, 0x004106f8u); fn_004106f8(c); return; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083700u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6402036u), (uint32_t)((uint32_t)1u));
  { uint32_t ret = 0x004106c8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004106c3u, 0x00403080u); fn_00403080(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x004106cau, 0x004106f8u); fn_004106f8(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6083724u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4208355u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407236u)); uint32_t ret = 0x004106e5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004106dfu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6305616u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6402040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407224u)); uint32_t ret = 0x004106f8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004106f2u, t); dispatch(c, t); rr_check_return(c, ret); }
  rr_trace_call(0x004106f2u, 0x004106f8u); fn_004106f8(c); return;
}

/* entry 004106f8 */
void fn_004106f8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00410720 */
void fn_00410720(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6083706u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 4)) goto L_0041079e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083700u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0041079e;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408044u)); uint32_t ret = 0x0041075eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410758u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407980u)); uint32_t ret = 0x0041076eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410768u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x0041079au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410795u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0041079e:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)0u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407996u)); uint32_t ret = 0x004107b3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004107adu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407996u)); uint32_t ret = 0x004107beu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004107b8u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x004107ccu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004107c7u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00410800 */
void fn_00410800(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)136u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925092u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6408284u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967176u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)205312u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2051u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967176u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5258924u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)1073741824u));
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x0041085au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410858u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410a5b;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925092u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)327680u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2113u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925116u), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004108a0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041089eu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925092u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408044u)); uint32_t ret = 0x004108b0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004108aau, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)640u);
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[1]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967212u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[2] = (uint32_t)((uint32_t)480u);
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00410901;
  if (rr_cond(c->eflags, 12)) goto L_004108e4;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967212u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00410901;
L_004108e4:;
  c->gpr[1] = (uint32_t)((uint32_t)480u);
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t s = (uint32_t)c->gpr[1]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)640u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004108fdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004108f8u, 0x00405817u); fn_00405817(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_0041091c;
L_00410901:;
  c->gpr[1] = (uint32_t)((uint32_t)640u);
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t s = (uint32_t)c->gpr[1]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)480u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x0041091au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410915u, 0x00405817u); fn_00405817(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_0041091c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5])));
  rr_sse_xor(c, 0, c->xmm[0]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { c->eflags = rr_sar32(a, cnt, c->eflags); uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)196608u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2115u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925116u))); c->gpr[4] = sp; }
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x0041095au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410958u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967212u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0041096e;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0041097d;
L_0041096e:;
  c->gpr[6] = (uint32_t)((uint32_t)192u);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)320u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967212u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
L_0041097d:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t s = (uint32_t)c->gpr[7]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5])));
  { uint32_t s = (uint32_t)c->gpr[3]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004109b4;
  if (rr_cond(c->eflags, 12)) goto L_00410996;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004109b4;
L_00410996:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t s = (uint32_t)c->gpr[7]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004109aeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004109a9u, 0x00405817u); fn_00405817(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  goto L_004109d1;
L_004109b4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5])));
  { uint32_t s = (uint32_t)c->gpr[3]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967212u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004109cdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004109c8u, 0x00405817u); fn_00405817(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[3]);
L_004109d1:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6408284u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5])); c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)327680u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2114u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925116u))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00410a11u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410a0fu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925092u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2054u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925116u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00410a3au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410a38u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00410a6f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2052u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925116u))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00410a51u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410a4fu, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925116u), (uint32_t)((uint32_t)0u));
L_00410a5b:;
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00410a6bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410a66u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00410a6f:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00410a7cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410a77u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00410b20 */
void fn_00410b20(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)348u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5908784u)));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)433u + (uint64_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)433u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410b54;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  goto L_00410c45;
L_00410b54:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00410b7f;
  { uint32_t ret = 0x00410b5du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410b58u, 0x00402603u); fn_00402603(c); rr_check_return(c, ret); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258936u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00410b74u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410b6fu, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5908784u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00410b94;
L_00410b7f:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
L_00410b87:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[6] * 1u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410b87;
L_00410b94:;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410bf5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258944u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)5258952u);
  { uint32_t ret = 0x00410baeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410ba9u, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410c45;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258964u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)5258952u);
  { uint32_t ret = 0x00410bcdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410bc8u, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410c45;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258944u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)5258972u);
  { uint32_t ret = 0x00410be8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410be3u, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410c45;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258964u); c->gpr[4] = sp; }
  goto L_00410c33;
L_00410bf5:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)433u + (uint64_t)c->gpr[7]));
  c->gpr[1] = (uint32_t)((uint32_t)5258972u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)435u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410c1e;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258944u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00410c11u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410c0cu, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410c45;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258964u); c->gpr[4] = sp; }
  goto L_00410c33;
L_00410c1e:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258964u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00410c28u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410c23u, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410c45;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258944u); c->gpr[4] = sp; }
L_00410c33:;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)5258972u);
  { uint32_t ret = 0x00410c43u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410c3eu, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
L_00410c45:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)32u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410c6f;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410c59;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t ret = 0x00410c57u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410c52u, 0x00405c68u); fn_00405c68(c); rr_check_return(c, ret); }
  goto L_00410c6f;
L_00410c59:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401952u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083724u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407860u)); uint32_t ret = 0x00410c6fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410c69u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00410c6f:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004110f0;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6083706u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)8u);
  if (rr_cond(c->eflags, 5)) { c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294966948u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966964u + (uint64_t)c->gpr[5]));
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec32(a, c->eflags); c->gpr[3] = (uint32_t)(r); }
  { uint32_t ret = 0x00410caau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410ca5u, 0x00410720u); fn_00410720(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
L_00410cb2:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[6] * 1u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410cb2;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407984u)); uint32_t ret = 0x00410cc7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410cc1u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407232u)); uint32_t ret = 0x00410ccfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410cc9u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925097u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)5925100u), (uint32_t)((uint32_t)c->gpr[6]));
  if (rr_cond(c->eflags, 5)) goto L_00410d69;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5825656u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967016u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967012u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967024u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967028u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406528u)); uint32_t ret = 0x00410d15u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410d0fu, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967020u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966992u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967008u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966992u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)3u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966996u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4264592u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967000u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967004u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407924u)); uint32_t ret = 0x00410d56u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410d50u, t); dispatch(c, t); rr_check_return(c, ret); }
  wr8((uint32_t)((uint64_t)(uint32_t)5925097u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004110e7;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925100u)));
L_00410d69:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966968u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966976u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966964u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294966948u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966972u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2147483648u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258980u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5825656u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407928u)); uint32_t ret = 0x00410dabu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410da5u, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925092u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004110e7;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407864u)); uint32_t ret = 0x00410dc1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410dbbu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925092u))); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6408000u)));
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00410dcfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410dcdu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t ret = 0x00410dd4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410dcfu, 0x004027edu); fn_004027ed(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966964u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00410ddfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410ddau, 0x00410720u); fn_00410720(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966968u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966976u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966964u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966972u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925092u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407988u)); uint32_t ret = 0x00410e0eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410e08u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925092u))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00410e16u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410e14u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925092u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408004u)); uint32_t ret = 0x00410e22u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410e1cu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925092u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407992u)); uint32_t ret = 0x00410e2eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410e28u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5824532u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410e44;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5824556u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410e44;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  goto L_00410e49;
L_00410e44:;
  c->gpr[6] = (uint32_t)((uint32_t)1u);
L_00410e49:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
L_00410e52:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410e52;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_00410f54;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967028u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5258916u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00410e76u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410e71u, 0x00404e3au); fn_00404e3a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410f54;
  wr32((uint32_t)((uint64_t)(uint32_t)5925112u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00410e8bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410e86u, 0x00404e8au); fn_00404e8a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00410eca;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925092u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t ret = 0x00410ea4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410e9fu, 0x00403a30u); fn_00403a30(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925104u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00410ebb;
  wr32((uint32_t)((uint64_t)(uint32_t)5925108u), (uint32_t)((uint32_t)1u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_00410ecf;
L_00410ebb:;
  { uint32_t ret = 0x00410ec0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410ebbu, 0x004022deu); fn_004022de(c); rr_check_return(c, ret); }
L_00410ec0:;
  wr32((uint32_t)((uint64_t)(uint32_t)5925108u), (uint32_t)((uint32_t)0u));
L_00410eca:;
  c->gpr[0] = (uint32_t)((uint32_t)1u);
L_00410ecf:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410fce;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407904u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)5925096u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966952u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00410eeeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410eecu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00410fce;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407920u)));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407912u)));
L_00410f02:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)44u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966988u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966980u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)52u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294966984u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)128u));
  { uint32_t ret = 0x00410f26u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410f21u, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5836352u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00410f89;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966980u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00410f3fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410f3au, 0x00405b28u); fn_00405b28(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410f89;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967012u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410f80;
  wr8((uint32_t)((uint64_t)(uint32_t)5925096u), (uint8_t)((uint32_t)1u));
  goto L_00410f89;
L_00410f54:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)5925112u), (uint32_t)((uint32_t)1u));
  { uint32_t ret = 0x00410f69u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410f64u, 0x00410800u); fn_00410800(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410ec0;
  wr32((uint32_t)((uint64_t)(uint32_t)5925108u), (uint32_t)((uint32_t)1u));
  goto L_00410ecf;
L_00410f80:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925096u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410fb3;
L_00410f89:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966956u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)516u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00411028;
  if (rr_cond(c->eflags, 4)) goto L_00410fb3;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0041101a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0041101a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)253u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00411051;
L_00410fb3:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00410fb7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410fb5u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00410fb7:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966952u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00410fc6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410fc4u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410f02;
L_00410fce:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925112u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0041107e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925116u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0041109c;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6408284u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2056u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00410ffau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00410ff8u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2052u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925116u))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x0041100bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411009u, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925116u), (uint32_t)((uint32_t)0u));
  goto L_0041109c;
L_0041101a:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294966964u + (uint64_t)c->gpr[5])), b = (uint32_t)1073741824u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00410fb3;
  goto L_00411051;
L_00411028:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)519u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00410fb3;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)953u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0041103d;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)32868u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00411051;
L_0041103d:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925098u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00410fb3;
  wr8((uint32_t)((uint64_t)(uint32_t)5925098u), (uint8_t)((uint32_t)0u));
L_00411051:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966952u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407908u)); uint32_t ret = 0x0041105eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411058u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966952u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)5925092u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00410fb7;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966952u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[3]; uint32_t ret = 0x00411079u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411077u, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_00410fb7;
L_0041107e:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925104u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0041109c;
  { uint32_t ret = 0x0041108du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411088u, 0x00402f0eu); fn_00402f0e(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925104u), (uint32_t)((uint32_t)0u));
  { uint32_t ret = 0x0041109cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411097u, 0x004022deu); fn_004022de(c); rr_check_return(c, ret); }
L_0041109c:;
  wr32((uint32_t)((uint64_t)(uint32_t)5925108u), (uint32_t)((uint32_t)0u));
  { uint32_t ret = 0x004110abu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004110a6u, 0x00403fb2u); fn_00403fb2(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925092u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407932u)); uint32_t ret = 0x004110b7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004110b1u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)5925092u), (uint32_t)((uint32_t)0u));
  { uint32_t ret = 0x004110c9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004110c4u, 0x00410660u); fn_00410660(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407984u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004110d2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004110d0u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004110e1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004110dcu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_004110e7:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407984u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004110f0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004110eeu, t); dispatch(c, t); rr_check_return(c, ret); }
L_004110f0:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x004110f8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004110f3u, 0x00410660u); fn_00410660(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x0041110au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411105u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00411290 */
void fn_00411290(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)68u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00411300;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)13u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004112d2;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407916u)); uint32_t ret = 0x004112c1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004112bbu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004112ccu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004112c7u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
L_004112d2:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408008u)); uint32_t ret = 0x004112deu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004112d8u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406528u)); uint32_t ret = 0x004112e8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004112e2u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407976u)); uint32_t ret = 0x004112f4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004112eeu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407972u)); uint32_t ret = 0x004112ffu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004112f9u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00411300:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x0041130du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411308u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
}

/* entry 00411340 */
void fn_00411340(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)((uint32_t)6401992u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411350 */
void fn_00411350(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00411366u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411361u, 0x00405105u); fn_00405105(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00411374u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041136fu, 0x0040344fu); fn_0040344f(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967295u; uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411390 */
void fn_00411390(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[1] = (uint32_t)((uint32_t)5825664u);
  rr_trace_call(0x00411395u, 0x00401f2du); fn_00401f2d(c); return;
}

/* entry 004113a0 */
void fn_004113a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)468u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)2u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)456u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)2u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004113e0 */
void fn_004113e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)468u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)456u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)1u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411420 */
void fn_00411420(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925127u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00411474;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5947853u))));
  wr8((uint32_t)((uint64_t)(uint32_t)5925127u), (uint8_t)((uint32_t)0u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5825816u + (uint64_t)c->gpr[0] * 4u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826704u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)5826708u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)5826712u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)5826716u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)5826720u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)5826724u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00411474:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925125u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0041148b;
  c->gpr[2] = (uint32_t)((uint32_t)5825836u);
  wr8((uint32_t)((uint64_t)(uint32_t)5925125u), (uint8_t)((uint32_t)0u));
  goto L_004114a5;
L_0041148b:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925126u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004114a2;
  c->gpr[2] = (uint32_t)((uint32_t)5825860u);
  wr8((uint32_t)((uint64_t)(uint32_t)5925126u), (uint8_t)((uint32_t)0u));
  goto L_004114a5;
L_004114a2:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
L_004114a5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826704u), (uint32_t)((uint32_t)160u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)640u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826708u), (uint32_t)((uint32_t)161u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)644u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826712u), (uint32_t)((uint32_t)162u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)648u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826716u), (uint32_t)((uint32_t)163u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)652u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826720u), (uint32_t)((uint32_t)164u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)656u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826724u), (uint32_t)((uint32_t)165u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)660u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411580 */
void fn_00411580(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  wr32((uint32_t)((uint64_t)(uint32_t)5825712u), (uint32_t)((uint32_t)5259360u));
  wr32((uint32_t)((uint64_t)(uint32_t)5825716u), (uint32_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)6401985u), (uint8_t)((uint32_t)1u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004115b0 */
void fn_004115b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  wr32((uint32_t)((uint64_t)(uint32_t)5825712u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)5825716u), (uint32_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)6401985u), (uint8_t)((uint32_t)0u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004115e0 */
void fn_004115e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[1] & 0xffu))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)32u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00411631;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004115f5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004115f0u, 0x00401555u); fn_00401555(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[3]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[2] & 0xffu)))));
  if (rr_cond(c->eflags, 4)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)((uint32_t)5825888u);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[3] & 0xffu))) & 0xffu);
  { uint32_t ret = 0x00411618u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411613u, 0x00411650u); fn_00411650(c); rr_check_return(c, ret); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 5)) goto L_00411631;
  c->gpr[2] = (uint32_t)((uint32_t)5825688u);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[3] & 0xffu))) & 0xffu);
  { uint32_t ret = 0x00411631u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041162cu, 0x00411650u); fn_00411650(c); rr_check_return(c, ret); }
L_00411631:;
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411650 */
void fn_00411650(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[2])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00411654u, 0x004116a9u); fn_004116a9(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
L_00411660:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[2] * 1u))));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[2] * 1u))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00411697;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[0] * 1u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0041169d;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0041168e;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_0041168e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00411697;
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00411697u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411695u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00411697:;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
L_0041169d:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00411660;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x004116a8u, 0x004116a9u); fn_004116a9(c); return;
}

/* entry 004116a9 */
void fn_004116a9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004116c0 */
void fn_004116c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)42u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004116dd;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)69u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004116f3;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5925125u))) & 0xffu);
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)5925126u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  goto L_004116ea;
L_004116dd:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5925126u))) & 0xffu);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)5925125u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
L_004116ea:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925127u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0041173a;
L_004116f3:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5947853u))));
  wr8((uint32_t)((uint64_t)(uint32_t)5925127u), (uint8_t)((uint32_t)0u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5825816u + (uint64_t)c->gpr[0] * 4u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826704u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)5826708u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)5826712u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)5826716u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)5826720u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)5826724u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0041173a:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0041174c;
  c->gpr[2] = (uint32_t)((uint32_t)5825836u);
  wr8((uint32_t)((uint64_t)(uint32_t)5925125u), (uint8_t)((uint32_t)0u));
  goto L_00411761;
L_0041174c:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0041175e;
  c->gpr[2] = (uint32_t)((uint32_t)5825860u);
  wr8((uint32_t)((uint64_t)(uint32_t)5925126u), (uint8_t)((uint32_t)0u));
  goto L_00411761;
L_0041175e:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
L_00411761:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826704u), (uint32_t)((uint32_t)160u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)640u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826708u), (uint32_t)((uint32_t)161u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)644u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826712u), (uint32_t)((uint32_t)162u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)648u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826716u), (uint32_t)((uint32_t)163u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)652u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826720u), (uint32_t)((uint32_t)164u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)656u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5826724u), (uint32_t)((uint32_t)165u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)660u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411850 */
void fn_00411850(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5946520u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004118cd;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6402040u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004118cd;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083736u)));
  wr8((uint32_t)((uint64_t)(uint32_t)5925128u), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)5925232u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00411878u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411873u, 0x00402603u); fn_00402603(c); rr_check_return(c, ret); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  c->gpr[1] = (uint32_t)((uint32_t)14u);
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[1]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6083724u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6083736u), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4208355u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407236u)); uint32_t ret = 0x004118a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041189cu, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6402040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004118bc;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6305616u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407224u)); uint32_t ret = 0x004118b9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004118b3u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004118bc:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925232u)));
  wr8((uint32_t)((uint64_t)(uint32_t)5925128u), (uint8_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6083736u), (uint32_t)((uint32_t)c->gpr[0]));
L_004118cd:;
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411900 */
void fn_00411900(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925128u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00411907u, 0x00411973u); fn_00411973(c); return; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6402040u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00411962;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401920u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083724u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407860u)); uint32_t ret = 0x00411928u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411922u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401940u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083724u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407860u)); uint32_t ret = 0x0041193eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411938u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6305616u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407224u)); uint32_t ret = 0x0041194cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411946u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6402040u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407228u)); uint32_t ret = 0x00411958u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411952u, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6402040u), (uint32_t)((uint32_t)0u));
L_00411962:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925232u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6083736u), (uint32_t)((uint32_t)c->gpr[0]));
  wr8((uint32_t)((uint64_t)(uint32_t)5925128u), (uint8_t)((uint32_t)0u));
  rr_trace_call(0x0041196cu, 0x00411973u); fn_00411973(c); return;
}

/* entry 00411973 */
void fn_00411973(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004119a0 */
void fn_004119a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)13u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) { rr_trace_call(0x004119a3u, 0x004119d3u); fn_004119d3(c); return; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4266476u + (uint64_t)c->gpr[1])))));
  switch (c->gpr[0]) {
  case 0: goto L_004119b3;
  case 1: goto L_004119b6;
  case 2: goto L_004119bc;
  case 3: goto L_004119c2;
  case 4: goto L_004119c8;
  case 5: goto L_004119ce;
  default: rr_abort("jump table 004119d4 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_004119b3:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004119b6:;
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004119bc:;
  c->gpr[0] = (uint32_t)((uint32_t)2u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004119c2:;
  c->gpr[0] = (uint32_t)((uint32_t)3u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004119c8:;
  c->gpr[0] = (uint32_t)((uint32_t)4u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004119ce:;
  c->gpr[0] = (uint32_t)((uint32_t)5u);
  rr_trace_call(0x004119ceu, 0x004119d3u); fn_004119d3(c); return;
}

/* entry 004119d3 */
void fn_004119d3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004119d4 */
void fn_004119d4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)((uint32_t)25u) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)3154133273u + (uint64_t)c->gpr[6])), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)3154133273u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t cf = c->eflags & 1u; c->eflags = rr_sub32(a, b, cf, c->eflags); uint32_t r = (uint32_t)(a - b - cf); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16669u; c->eip = t; return; }
}

/* entry 004119ec */
void fn_004119ec(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3435973637u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { rr_trap(c, 0x004119fdu, "int3"); }
}

/* entry 00411a10 */
void fn_00411a10(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925128u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00411a17u, 0x00411a38u); fn_00411a38(c); return; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6402040u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00411a20u, 0x00411a38u); fn_00411a38(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401920u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083724u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407860u)); uint32_t ret = 0x00411a38u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411a32u, t); dispatch(c, t); rr_check_return(c, ret); }
  rr_trace_call(0x00411a32u, 0x00411a38u); fn_00411a38(c); return;
}

/* entry 00411a38 */
void fn_00411a38(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411a50 */
void fn_00411a50(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925128u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)96u);
  c->gpr[1] = (uint32_t)((uint32_t)24u);
  if (rr_cond(c->eflags, 5)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824528u + (uint64_t)c->gpr[1])));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824528u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint64_t p = (uint64_t)c->gpr[0] * (uint64_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { c->eflags = rr_shr32(a, cnt, c->eflags); uint32_t r = (uint32_t)(a >> cnt); c->gpr[3] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00411a8fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411a8du, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925184u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[2])));
  { uint32_t t = (uint32_t)c->gpr[1]; uint32_t ret = 0x00411a9fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411a9du, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[3] = (uint32_t)(r); } }
  { uint32_t s = (uint32_t)c->gpr[3]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)5826556u);
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->eflags = rr_neg32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00411ad0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411aceu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00411ae3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411ae1u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00411b1c;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4206970u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)50u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408288u)); uint32_t ret = 0x00411afcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411af6u, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925228u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00411b19;
  wr32((uint32_t)((uint64_t)(uint32_t)5925212u), (uint32_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)5925208u), (uint32_t)((uint32_t)1u));
L_00411b19:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00411b1c:;
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411b60 */
void fn_00411b60(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)44u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407968u)));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259376u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259404u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259420u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259440u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259472u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259508u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259536u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259552u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259584u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259600u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259616u));
L_00411bc0:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00411bc6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411bc4u, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6401920u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)40u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00411bc0;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411c00 */
void fn_00411c00(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925128u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00411c07u, 0x00411c28u); fn_00411c28(c); return; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6402040u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00411c10u, 0x00411c28u); fn_00411c28(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401924u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083724u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407860u)); uint32_t ret = 0x00411c28u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411c22u, t); dispatch(c, t); rr_check_return(c, ret); }
  rr_trace_call(0x00411c22u, 0x00411c28u); fn_00411c28(c); return;
}

/* entry 00411c28 */
void fn_00411c28(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411c40 */
void fn_00411c40(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925208u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00411c97;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00411c5cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411c5au, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00411c97;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4206970u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)50u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408288u)); uint32_t ret = 0x00411c72u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411c6cu, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925228u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00411c97;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925212u), (uint32_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)5925208u), (uint32_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)5925216u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00411c97:;
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  wr32((uint32_t)((uint64_t)(uint32_t)5925216u), (uint32_t)((uint32_t)0u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411cc0 */
void fn_00411cc0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925128u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00411cc7u, 0x00411ce8u); fn_00411ce8(c); return; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6402040u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00411cd0u, 0x00411ce8u); fn_00411ce8(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401936u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083724u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407860u)); uint32_t ret = 0x00411ce8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411ce2u, t); dispatch(c, t); rr_check_return(c, ret); }
  rr_trace_call(0x00411ce2u, 0x00411ce8u); fn_00411ce8(c); return;
}

/* entry 00411ce8 */
void fn_00411ce8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411d00 */
void fn_00411d00(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6402040u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  goto L_00411d07;
L_00402a7c:;
  rr_trace_call(0x00402a7cu, 0x00428ae0u); fn_00428ae0(c); return;
L_00411d07:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[1] & 0xffu))) & 0xffu);
  if (rr_cond(c->eflags, 4)) goto L_00411d5c;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401920u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083724u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407860u)); uint32_t ret = 0x00411d22u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411d1cu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401940u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083724u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407860u)); uint32_t ret = 0x00411d38u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411d32u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6305616u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407224u)); uint32_t ret = 0x00411d46u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411d40u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6402040u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407228u)); uint32_t ret = 0x00411d52u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411d4cu, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6402040u), (uint32_t)((uint32_t)0u));
L_00411d5c:;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 5)) goto L_00402a7c;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411d80 */
void fn_00411d80(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)((uint32_t)5259804u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5259796u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x00411d9bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411d96u, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00411db4;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5259820u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)((uint32_t)5259804u);
  { uint32_t ret = 0x00411db2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411dadu, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
L_00411db4:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)72u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5925136u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00411dc2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411dbdu, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00411f0c;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5925164u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5925136u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)5925140u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00411de3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411ddeu, 0x004041b0u); fn_004041b0(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00411f0c;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925136u)));
  c->gpr[1] = (uint32_t)((uint32_t)5925140u);
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00411f02;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5925164u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)5925144u);
  { uint32_t ret = 0x00411e0eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411e09u, 0x00404ea8u); fn_00404ea8(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00411efd;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925136u)));
  c->gpr[0] = (uint32_t)((uint32_t)3123612579u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5925132u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint64_t p = (uint64_t)c->gpr[0] * (uint64_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)3u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[2] = (uint32_t)(r); } }
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[2]) * (int64_t)(int32_t)(uint32_t)11u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925192u), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)20u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)224u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)5925188u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5946520u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00411e6eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411e6cu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00411f0c;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)5925184u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  wr8((uint32_t)((uint64_t)(uint32_t)5925201u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)5925204u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925188u))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00411eaeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411eacu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00411f0c;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00411ed3;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925140u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5925144u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00411ed0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411ecbu, 0x00404304u); fn_00404304(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
L_00411ed3:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00411ee9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411ee7u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00411f0c;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925196u), (uint32_t)((uint32_t)c->gpr[0]));
  wr8((uint32_t)((uint64_t)(uint32_t)5925200u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00411efd:;
  c->gpr[1] = (uint32_t)((uint32_t)5925140u);
L_00411f02:;
  c->gpr[2] = (uint32_t)((uint32_t)5925136u);
  { uint32_t ret = 0x00411f0cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411f07u, 0x00405d58u); fn_00405d58(c); rr_check_return(c, ret); }
L_00411f0c:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00411f80 */
void fn_00411f80(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925212u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)5925200u), (uint8_t)((uint32_t)1u));
  if (rr_cond(c->eflags, 4)) goto L_00411fa6;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925228u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925212u), (uint32_t)((uint32_t)0u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408292u)); uint32_t ret = 0x00411fa6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411fa0u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00411fa6:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925216u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x00411fadu, 0x00411ffdu); fn_00411ffd(c); return; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925129u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00411fb6u, 0x00411ffdu); fn_00411ffd(c); return; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00411fc0u, 0x00411ffdu); fn_00411ffd(c); return; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00411fcau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411fc8u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6402096u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00411fdc;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00411fdcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411fdau, t); dispatch(c, t); rr_check_return(c, ret); }
L_00411fdc:;
  c->gpr[2] = (uint32_t)((uint32_t)5925136u);
  c->gpr[1] = (uint32_t)((uint32_t)5925140u);
  { uint32_t ret = 0x00411febu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411fe6u, 0x00405d58u); fn_00405d58(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00411ff3u, 0x00411ffdu); fn_00411ffd(c); return; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00411ffdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00411ffbu, t); dispatch(c, t); rr_check_return(c, ret); }
  rr_trace_call(0x00411ffbu, 0x00411ffdu); fn_00411ffd(c); return;
}

/* entry 00411ffd */
void fn_00411ffd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00412020 */
void fn_00412020(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925212u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  wr8((uint32_t)((uint64_t)(uint32_t)5925200u), (uint8_t)((uint32_t)1u));
  if (rr_cond(c->eflags, 4)) goto L_00412049;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925228u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925212u), (uint32_t)((uint32_t)0u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408292u)); uint32_t ret = 0x00412049u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412043u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00412049:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00412056u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412054u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)5925136u);
  wr32((uint32_t)((uint64_t)(uint32_t)5925216u), (uint32_t)((uint32_t)1u));
  c->gpr[1] = (uint32_t)((uint32_t)5925140u);
  { uint32_t ret = 0x0041206fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041206au, 0x00405d58u); fn_00405d58(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0041208b;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00412081u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041207fu, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925132u), (uint32_t)((uint32_t)0u));
L_0041208b:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6083707u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004120ae;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407216u)));
L_004120a0:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004120a4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004120a2u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6083707u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004120a0;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004120ae:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x004120b5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004120b0u, 0x00411d80u); fn_00411d80(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004120d1;
  wr32((uint32_t)((uint64_t)(uint32_t)5925216u), (uint32_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  wr8((uint32_t)((uint64_t)(uint32_t)5925129u), (uint8_t)((uint32_t)0u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004120d1:;
  { uint32_t ret = 0x004120d6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004120d1u, 0x00411a50u); fn_00411a50(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00412110 */
void fn_00412110(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)84u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083736u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5925236u), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967212u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259632u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259644u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259656u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259668u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259680u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259692u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259704u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259716u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259728u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259740u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259752u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259764u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259776u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5259788u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967212u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 4u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5925224u), (uint32_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)5925130u), (uint8_t)((uint32_t)0u));
  { uint32_t ret = 0x0041219eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412199u, 0x00411d80u); fn_00411d80(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)96u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412204;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5824532u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004121f1;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925128u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)24u);
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5824532u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004121f1;
  { uint32_t ret = 0x004121ccu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004121c7u, 0x00411a50u); fn_00411a50(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004121e3;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  wr32((uint32_t)((uint64_t)(uint32_t)5925224u), (uint32_t)((uint32_t)1u));
  wr8((uint32_t)((uint64_t)(uint32_t)5925129u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  goto L_0041221a;
L_004121e3:;
  { uint32_t ret = 0x004121e8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004121e3u, 0x00411f80u); fn_00411f80(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)5925129u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  goto L_0041221a;
L_004121f1:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  wr32((uint32_t)((uint64_t)(uint32_t)5925216u), (uint32_t)((uint32_t)1u));
  wr8((uint32_t)((uint64_t)(uint32_t)5925129u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  goto L_0041221a;
L_00412204:;
  wr32((uint32_t)((uint64_t)(uint32_t)5925216u), (uint32_t)((uint32_t)1u));
  { uint32_t ret = 0x00412213u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041220eu, 0x00411f80u); fn_00411f80(c); rr_check_return(c, ret); }
  wr8((uint32_t)((uint64_t)(uint32_t)5925129u), (uint8_t)((uint32_t)0u));
L_0041221a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407220u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6305616u))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x0041222fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041222du, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925130u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0041241b;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407868u)));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6408292u)));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407856u)));
L_00412250:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407904u)); uint32_t ret = 0x00412260u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041225au, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412408;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6401920u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004122c4;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925129u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412408;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925208u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412408;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925212u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004122a8;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925228u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925212u), (uint32_t)((uint32_t)0u));
  { uint32_t t = (uint32_t)c->gpr[3]; uint32_t ret = 0x004122a8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004122a6u, t); dispatch(c, t); rr_check_return(c, ret); }
L_004122a8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004122b5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004122b3u, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925208u), (uint32_t)((uint32_t)0u));
  goto L_00412408;
L_004122c4:;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6401924u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004122e3;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925129u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412408;
  { uint32_t ret = 0x004122deu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004122d9u, 0x00411c40u); fn_00411c40(c); rr_check_return(c, ret); }
  goto L_00412408;
L_004122e3:;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6401952u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004122fa;
  wr32((uint32_t)((uint64_t)(uint32_t)5925220u), (uint32_t)((uint32_t)1u));
  goto L_00412408;
L_004122fa:;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6401956u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412311;
  wr32((uint32_t)((uint64_t)(uint32_t)5925220u), (uint32_t)((uint32_t)0u));
  goto L_00412408;
L_00412311:;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6401932u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412432;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925129u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412408;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925128u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)96u);
  c->gpr[6] = (uint32_t)((uint32_t)24u);
  if (rr_cond(c->eflags, 5)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824528u + (uint64_t)c->gpr[6])));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824528u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint64_t p = (uint64_t)c->gpr[0] * (uint64_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824532u))) & 0xffu);
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[3] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412372;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5824532u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412372;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925208u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  goto L_004123b5;
L_00412372:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925208u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004123b3;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925212u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0041239a;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925228u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925212u), (uint32_t)((uint32_t)0u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408292u)); uint32_t ret = 0x0041239au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412394u, t); dispatch(c, t); rr_check_return(c, ret); }
L_0041239a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004123a7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004123a5u, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925208u), (uint32_t)((uint32_t)0u));
  goto L_004123c5;
L_004123b3:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
L_004123b5:;
  if (rr_cond(c->eflags, 5)) goto L_004123c5;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5824532u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004123c5;
  { uint32_t ret = 0x004123c5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004123c0u, 0x00411c40u); fn_00411c40(c); rr_check_return(c, ret); }
L_004123c5:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[3] = (uint32_t)(r); } }
  { uint32_t s = (uint32_t)c->gpr[3]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)5826556u);
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->eflags = rr_neg32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004123f6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004123f4u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6408292u)));
L_004123fc:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407856u)));
L_00412402:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407868u)));
L_00412408:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925130u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412250;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407220u)));
L_0041241b:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6305616u))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00412427u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412425u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00412432:;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6401944u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004124d7;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925129u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412408;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1024u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3008u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408036u)); uint32_t ret = 0x0041245fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412459u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00412462u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412460u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1024u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3003u); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)100u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408036u)); uint32_t ret = 0x0041247eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412478u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407856u)));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00412486u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412484u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)100u);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)((uint32_t)c->gpr[6]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  { uint32_t s = (uint32_t)c->gpr[1]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t s = (uint32_t)c->gpr[1]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  c->gpr[0] = (uint32_t)((uint32_t)5826556u);
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->eflags = rr_neg32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004124d2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004124d0u, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_004123fc;
L_004124d7:;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6401948u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004125bf;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925129u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412408;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1024u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3004u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408036u)); uint32_t ret = 0x00412508u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412502u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407856u)));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00412510u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041250eu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1024u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3009u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408036u)); uint32_t ret = 0x00412527u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412521u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407856u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00412530u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041252eu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412540;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412540;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925208u)), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  goto L_0041258a;
L_00412540:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925208u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412580;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925212u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412564;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5925228u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925212u), (uint32_t)((uint32_t)0u));
  { uint32_t t = (uint32_t)c->gpr[3]; uint32_t ret = 0x00412564u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412562u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00412564:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925132u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00412571u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041256fu, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925208u), (uint32_t)((uint32_t)0u));
  goto L_00412402;
L_00412580:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412402;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
L_0041258a:;
  if (rr_cond(c->eflags, 5)) goto L_00412402;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925224u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004125a3;
  { uint32_t ret = 0x0041259eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412599u, 0x00411c40u); fn_00411c40(c); rr_check_return(c, ret); }
  goto L_00412402;
L_004125a3:;
  { uint32_t ret = 0x004125a8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004125a3u, 0x00411a50u); fn_00411a50(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412402;
  wr32((uint32_t)((uint64_t)(uint32_t)5925224u), (uint32_t)((uint32_t)1u));
  goto L_00412402;
L_004125bf:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6401928u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412655;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925129u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412408;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083736u)));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925236u)), b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412408;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925236u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t ret = 0x004125f8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004125f3u, 0x004119a0u); fn_004119a0(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00412602u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412600u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925236u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967212u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 4u)));
  { uint32_t ret = 0x00412611u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041260cu, 0x00412020u); fn_00412020(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412408;
  wr8((uint32_t)((uint64_t)(uint32_t)5925129u), (uint8_t)((uint32_t)0u));
L_00412620:;
  wr32((uint32_t)((uint64_t)(uint32_t)5925216u), (uint32_t)((uint32_t)0u));
  { uint32_t ret = 0x0041262fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041262au, 0x00411f80u); fn_00411f80(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407220u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6305616u))); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)5925130u), (uint8_t)((uint32_t)1u));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00412647u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412645u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00412655:;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6401936u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004126b6;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925129u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412408;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925236u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925236u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)13u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00412685;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925236u), (uint32_t)((uint32_t)c->gpr[0]));
L_00412685:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6083736u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00412690u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041268bu, 0x004119a0u); fn_004119a0(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x0041269au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412698u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925236u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967212u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 4u)));
  { uint32_t ret = 0x004126a9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004126a4u, 0x00412020u); fn_00412020(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412620;
  goto L_00412408;
L_004126b6:;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6401940u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412408;
  { uint32_t ret = 0x004126c7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004126c2u, 0x00411f80u); fn_00411f80(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407220u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6305616u))); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)5925130u), (uint8_t)((uint32_t)1u));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004126dfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004126ddu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00412860 */
void fn_00412860(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925240u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412b1a;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925220u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412b1a;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925184u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)5925240u), (uint32_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x0041289fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041289du, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412b1a;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925196u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925192u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004128c7;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 1u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00412b0e;
L_004128c7:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925201u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004129d1;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925204u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412995;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925204u), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 8)) goto L_00412b0e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925184u)));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00412910u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041290eu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412b0e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925136u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)14u + (uint64_t)c->gpr[0])))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412930;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)128u); c->gpr[4] = sp; }
  goto L_0041293a;
L_00412930:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412945;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
L_0041293a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00412942u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041293du, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_00412945:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925184u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x0041295eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0041295cu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925192u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)5925196u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925188u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5925196u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_00412b0e;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925240u), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925196u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 24u; c->eip = t; return; }
L_00412995:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925200u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412b0e;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6401936u))); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)5925200u), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083724u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407860u)); uint32_t ret = 0x004129bfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004129b9u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925240u), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 24u; c->eip = t; return; }
L_004129d1:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925184u)));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004129f2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004129f0u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412af6;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412aaa;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925200u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412aaa;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925140u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5925144u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00412a2au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412a25u, 0x00404304u); fn_00404304(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412aaa;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_00412aaa;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925136u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)14u + (uint64_t)c->gpr[0])))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412a50;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)128u); c->gpr[4] = sp; }
  goto L_00412a5a;
L_00412a50:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412a6b;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
L_00412a5a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00412a65u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412a60u, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_00412a6b:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925196u)));
  wr8((uint32_t)((uint64_t)(uint32_t)5925201u), (uint8_t)((uint32_t)1u));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_00412a97;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925188u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], rd32((uint32_t)((uint64_t)(uint32_t)5925192u)), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925204u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00412ab0;
L_00412a97:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], rd32((uint32_t)((uint64_t)(uint32_t)5925192u)), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925204u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00412ab0;
L_00412aaa:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925196u)));
L_00412ab0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925192u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925188u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5925196u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_00412acd;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)5925196u), (uint32_t)((uint32_t)c->gpr[0]));
L_00412acd:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925184u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00412ae4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412ae2u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925240u), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 24u; c->eip = t; return; }
L_00412af6:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5259828u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5259852u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407844u)); uint32_t ret = 0x00412b0eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412b08u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00412b0e:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)5925240u), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00412b1a:;
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 24u; c->eip = t; return; }
}

/* entry 00412bd0 */
void fn_00412bd0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389850u))) & 0xffu);
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[2] & 0xffu))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  rr_trace_call(0x00412bdfu, 0x00412be1u); fn_00412be1(c); return;
}

/* entry 00412be1 */
void fn_00412be1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 4)) goto L_00412c30;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)804u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412c1d;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412c03;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412c30;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412c30;
L_00412c03:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0]))) & 0xffu);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00412c30;
L_00412c1d:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x00412c24u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412c1fu, 0x0040120du); fn_0040120d(c); rr_check_return(c, ret); }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389850u))) & 0xffu);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
L_00412c30:;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) goto L_00412c50;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6376453u + (uint64_t)c->gpr[0] * 8u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00412c50;
  wr8((uint32_t)((uint64_t)(uint32_t)6376453u + (uint64_t)c->gpr[0] * 8u), (uint8_t)((uint32_t)0u));
L_00412c50:;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr32((uint32_t)((uint64_t)(uint32_t)756u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)0u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)112u + (uint64_t)c->gpr[7]));
  { uint32_t ret = 0x00412c64u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412c5fu, 0x0040428cu); fn_0040428c(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[7])));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = a ^ b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)112u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00412c74u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412c6fu, 0x0040428cu); fn_0040428c(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)112u + (uint64_t)c->gpr[7]));
  { uint32_t ret = 0x00412c7eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412c79u, 0x00405fb0u); fn_00405fb0(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[7])));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = a ^ b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)112u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00412c8eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412c89u, 0x00405fb0u); fn_00405fb0(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)124u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)340u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)8u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)480u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[7])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[0])), b = (uint32_t)252u; c->eflags = rr_and8(a, b, c->eflags); uint32_t r = a & b; wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  wr8((uint32_t)((uint64_t)(uint32_t)580u + (uint64_t)c->gpr[7]), (uint8_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)276u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)280u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)648u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5829084u)));
  wr32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5829088u)));
  wr32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5829092u)));
  wr32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00412d15u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00412d10u, 0x00405f0bu); fn_00405f0b(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x00412d1eu, 0x004012cbu); fn_004012cb(c); return;
}
