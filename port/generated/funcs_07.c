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

/* entry 004421f0 */
void fn_004421f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050496u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00442209;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0044220e;
  { uint32_t ret = 0x00442207u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442202u, 0x00441010u); fn_00441010(c); rr_check_return(c, ret); }
  goto L_0044220e;
L_00442209:;
  { uint32_t ret = 0x0044220eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442209u, 0x004410c0u); fn_004410c0(c); rr_check_return(c, ret); }
L_0044220e:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389850u))) & 0xffu);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)5856040u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)5855760u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)5855816u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442244;
  { uint32_t ret = 0x00442238u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442233u, 0x00404124u); fn_00404124(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)5855872u), (uint8_t)((rr_cond(c->eflags, 15) ? 1u : 0u)));
  goto L_0044224a;
L_00442244:;
  wr8((uint32_t)((uint64_t)(uint32_t)5855872u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
L_0044224a:;
  c->gpr[1] = (uint32_t)((uint32_t)3u);
  { uint32_t ret = 0x00442254u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044224fu, 0x0040533au); fn_0040533a(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044229a;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050222u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044229a;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6050224u)), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044229a;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5855716u)), b = (uint32_t)388u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044229a;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4468816u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)500u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)11u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407944u)); uint32_t ret = 0x00442293u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044228du, t); dispatch(c, t); rr_check_return(c, ret); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050222u), (uint8_t)((uint32_t)1u));
L_0044229a:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004422a1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044229cu, 0x00404b42u); fn_00404b42(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[6] * 1u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_004422b4;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr16((uint32_t)((uint64_t)(uint32_t)6050500u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004422b4:;
  { uint32_t ret = 0x004422b9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004422b4u, 0x004014bfu); fn_004014bf(c); rr_check_return(c, ret); }
  { rr_trap(c, 0x004422b9u, "int3"); }
}

/* entry 004422f0 */
void fn_004422f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050223u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x004422f7u, 0x0044233cu); fn_0044233c(c); return; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5855716u)), b = (uint32_t)388u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442330;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)11u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407948u)); uint32_t ret = 0x00442313u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044230du, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)2u);
  wr8((uint32_t)((uint64_t)(uint32_t)6050222u), (uint8_t)((uint32_t)0u));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00442326u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442321u, 0x00440cd0u); fn_00440cd0(c); rr_check_return(c, ret); }
  { uint32_t ret = 0x0044232bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442326u, 0x0040233du); fn_0040233d(c); rr_check_return(c, ret); }
  { uint32_t ret = 0x00442330u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044232bu, 0x00405e8eu); fn_00405e8e(c); rr_check_return(c, ret); }
L_00442330:;
  { uint32_t ret = 0x00442335u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442330u, 0x004410c0u); fn_004410c0(c); rr_check_return(c, ret); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050223u), (uint8_t)((uint32_t)1u));
  rr_trace_call(0x00442335u, 0x0044233cu); fn_0044233c(c); return;
}

/* entry 0044233c */
void fn_0044233c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00442350 */
void fn_00442350(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  rr_sse_xor(c, 0, c->xmm[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050239u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[3] = (uint32_t)((uint32_t)5u);
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)6050238u), (uint8_t)((uint32_t)0u));
  if (rr_cond(c->eflags, 4)) goto L_004423a0;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050237u)))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u), (uint32_t)(r)); }
L_004423a0:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050271u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050270u), (uint8_t)((uint32_t)0u));
  if (rr_cond(c->eflags, 4)) goto L_004423bb;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050269u)))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u), (uint32_t)(r)); }
L_004423bb:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050303u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050302u), (uint8_t)((uint32_t)0u));
  if (rr_cond(c->eflags, 4)) goto L_004423d6;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050301u)))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u), (uint32_t)(r)); }
L_004423d6:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050335u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050334u), (uint8_t)((uint32_t)0u));
  if (rr_cond(c->eflags, 4)) goto L_004423f1;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050333u)))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u), (uint32_t)(r)); }
L_004423f1:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050367u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050366u), (uint8_t)((uint32_t)0u));
  if (rr_cond(c->eflags, 4)) goto L_0044240c;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050365u)))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u), (uint32_t)(r)); }
L_0044240c:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050399u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050398u), (uint8_t)((uint32_t)0u));
  if (rr_cond(c->eflags, 4)) goto L_00442427;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050397u)))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u), (uint32_t)(r)); }
L_00442427:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050431u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050430u), (uint8_t)((uint32_t)0u));
  if (rr_cond(c->eflags, 4)) goto L_00442442;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050429u)))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u), (uint32_t)(r)); }
L_00442442:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050463u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050462u), (uint8_t)((uint32_t)0u));
  if (rr_cond(c->eflags, 4)) goto L_0044245d;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050461u)))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u), (uint32_t)(r)); }
L_0044245d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044246e;
  c->gpr[3] = (uint32_t)((uint32_t)1u);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  goto L_00442476;
L_0044246e:;
  c->gpr[1] = (uint32_t)((uint32_t)1u);
  if (rr_cond(c->eflags, 4)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]); }
L_00442476:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[3] * 4u)));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00442488;
  c->gpr[3] = (uint32_t)((uint32_t)2u);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  goto L_0044248b;
L_00442488:;
  if (rr_cond(c->eflags, 5)) goto L_0044248b;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
L_0044248b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[3] * 4u)));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044249d;
  c->gpr[3] = (uint32_t)((uint32_t)3u);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  goto L_004424a0;
L_0044249d:;
  if (rr_cond(c->eflags, 5)) goto L_004424a0;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
L_004424a0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[3] * 4u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004424b1;
  c->gpr[3] = (uint32_t)((uint32_t)4u);
  goto L_004424f0;
L_004424b1:;
  if (rr_cond(c->eflags, 5)) goto L_004424b4;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
L_004424b4:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004424f0;
  { uint32_t ret = 0x004424bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004424b8u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[3] * 4u)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[1]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[0] = (uint32_t)((uint32_t)1u);
L_004424d0:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u)));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004424de;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004424ee;
L_004424de:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]));
  if (rr_cond(c->eflags, 5)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)5u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004424d0;
  goto L_004424f0;
L_004424ee:;
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
L_004424f0:;
  { uint32_t ret = 0x004424f5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004424f0u, 0x00402603u); fn_00402603(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004424fcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004424f7u, 0x00403ac1u); fn_00403ac1(c); rr_check_return(c, ret); }
  { uint32_t ret = 0x00442501u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004424fcu, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)1u);
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308258u))) & 0xffu);
  c->gpr[7] = (uint32_t)((uint32_t)6050271u);
  wr8((uint32_t)((uint64_t)(uint32_t)4294967261u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
L_00442520:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442539;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442539;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00442539u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442534u, 0x00403b1bu); fn_00403b1b(c); rr_check_return(c, ret); }
L_00442539:;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)32u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_00442520;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])))));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 4u))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967261u + (uint64_t)c->gpr[5])))));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)1608u + (uint64_t)c->gpr[2]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00442562u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044255du, 0x00404647u); fn_00404647(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x0044256cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442567u, 0x00402883u); fn_00402883(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00442578u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442573u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00442610 */
void fn_00442610(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)1u);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050271u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050303u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)2u);
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050335u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)3u);
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050367u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442651;
  c->gpr[1] = (uint32_t)((uint32_t)4u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
L_00442651:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050399u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442664;
  c->gpr[1] = (uint32_t)((uint32_t)5u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
L_00442664:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050431u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442677;
  c->gpr[1] = (uint32_t)((uint32_t)6u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
L_00442677:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050463u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044268a;
  c->gpr[1] = (uint32_t)((uint32_t)7u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
L_0044268a:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004426b0 */
void fn_004426b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050239u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004426c8;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050237u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)1u);
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
L_004426c8:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050271u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004426db;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050269u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004426db;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
L_004426db:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050303u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004426ee;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050301u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004426ee;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
L_004426ee:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050335u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442701;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050333u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442701;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
L_00442701:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050367u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442714;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050365u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442714;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
L_00442714:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050399u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442727;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050397u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442727;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
L_00442727:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050431u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044273a;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050429u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044273a;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
L_0044273a:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050463u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00442741u, 0x0044274du); fn_0044274d(c); return; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050461u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x0044274au, 0x0044274du); fn_0044274d(c); return; }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  rr_trace_call(0x0044274cu, 0x0044274du); fn_0044274d(c); return;
}

/* entry 0044274d */
void fn_0044274d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00442780 */
void fn_00442780(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050239u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050271u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050303u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050335u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050367u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050399u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050431u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  if (rr_cond(c->eflags, 4)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050463u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[2]));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00442800 */
void fn_00442800(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050239u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442819;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050488u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442819;
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  goto L_0044281b;
L_00442819:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_0044281b:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050271u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044282e;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050489u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044282e;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
L_0044282e:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050303u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442841;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050490u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442841;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
L_00442841:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050335u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442854;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050491u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442854;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
L_00442854:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050367u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442867;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050492u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442867;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
L_00442867:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050399u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044287a;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050493u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044287a;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
L_0044287a:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050431u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044288d;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050494u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044288d;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
L_0044288d:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050463u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00442894u, 0x004428a0u); fn_004428a0(c); return; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050495u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x0044289du, 0x004428a0u); fn_004428a0(c); return; }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  rr_trace_call(0x0044289fu, 0x004428a0u); fn_004428a0(c); return;
}

/* entry 004428a0 */
void fn_004428a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004428d0 */
void fn_004428d0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)((uint32_t)11u);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x004428ddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004428d8u, 0x004049eeu); fn_004049ee(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)14u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004428f0 */
void fn_004428f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004428fc;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6306184u), (uint32_t)((uint32_t)c->gpr[0]));
L_004428fc:;
  rr_trace_call(0x004428fcu, 0x00440a70u); fn_00440a70(c); return;
}

/* entry 00442910 */
void fn_00442910(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044291c;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6306180u), (uint32_t)((uint32_t)c->gpr[0]));
L_0044291c:;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00442920 */
void fn_00442920(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)387u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)5855716u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)388u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442947;
  { uint32_t ret = 0x00442939u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442934u, 0x00440a70u); fn_00440a70(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442947;
  wr32((uint32_t)((uint64_t)(uint32_t)6050212u), (uint32_t)((uint32_t)4466896u));
L_00442947:;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00442960 */
void fn_00442960(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)387u + (uint64_t)c->gpr[1]));
  wr8((uint32_t)((uint64_t)(uint32_t)6389849u), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)5855716u), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t ret = 0x0044298au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442985u, 0x004018deu); fn_004018de(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)388u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004429d7;
  wr32((uint32_t)((uint64_t)(uint32_t)6389632u), (uint32_t)((uint32_t)1u));
  { uint32_t ret = 0x004429a1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044299cu, 0x0040407fu); fn_0040407f(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442a2d;
  c->gpr[2] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389850u)))));
  c->gpr[1] = (uint32_t)((uint32_t)5266500u);
  { uint32_t ret = 0x004429bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004429b8u, 0x00403413u); fn_00403413(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4203010u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)100u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407872u)); uint32_t ret = 0x004429d3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004429cdu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_00442a2d;
L_004429d7:;
  wr8((uint32_t)((uint64_t)(uint32_t)6391208u), (uint8_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6389632u), (uint32_t)((uint32_t)3u));
  wr32((uint32_t)((uint64_t)(uint32_t)6306184u), (uint32_t)((uint32_t)0u));
  { uint32_t ret = 0x004429f7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004429f2u, 0x004054cfu); fn_004054cf(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442a22;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1244u + (uint64_t)c->gpr[0])));
  { uint32_t ret = 0x00442a0eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442a09u, 0x00404543u); fn_00404543(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00442a17u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442a12u, 0x00404c3cu); fn_00404c3c(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(0u - a); c->eflags = rr_neg32(a, c->eflags); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
L_00442a22:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442a2d;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00442a2du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442a28u, 0x00402374u); fn_00402374(c); rr_check_return(c, ret); }
L_00442a2d:;
  { uint32_t ret = 0x00442a32u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442a2du, 0x004018d9u); fn_004018d9(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442ba8;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  { uint32_t ret = 0x00442a45u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442a40u, 0x00403a3au); fn_00403a3a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5855716u)), b = (uint32_t)388u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442a8b;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442a73;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)19u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)7u + (uint64_t)c->gpr[1]));
  { uint32_t ret = 0x00442a69u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442a64u, 0x00401c94u); fn_00401c94(c); rr_check_return(c, ret); }
  { uint32_t ret = 0x00442a6eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442a69u, 0x00404543u); fn_00404543(c); rr_check_return(c, ret); }
  goto L_00442b41;
L_00442a73:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)19u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)7u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00442a81u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442a7cu, 0x00403b1bu); fn_00403b1b(c); rr_check_return(c, ret); }
  { uint32_t ret = 0x00442a86u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442a81u, 0x00404543u); fn_00404543(c); rr_check_return(c, ret); }
  goto L_00442b41;
L_00442a8b:;
  { uint32_t ret = 0x00442a90u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442a8bu, 0x00401c7bu); fn_00401c7b(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)1u);
L_00442a95:;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00442a9fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442a9au, 0x00401c4eu); fn_00401c4e(c); rr_check_return(c, ret); }
  c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[5]))) & 0xffffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)(c->gpr[1] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)6389813u)); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)(c->gpr[1] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)6389815u)); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)(c->gpr[1] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)6389817u)); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)(c->gpr[1] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)6389819u)); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)(c->gpr[1] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)6389821u)); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)(c->gpr[1] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)6389823u)); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)(c->gpr[1] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)6389825u)); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)(c->gpr[1] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)6389827u)); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442a95;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442a95;
  c->gpr[2] = (uint32_t)((uint32_t)6389792u);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00442b19u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442b14u, 0x00401389u); fn_00401389(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00442b20u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442b1bu, 0x004032a1u); fn_004032a1(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)19u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr8((uint32_t)((uint64_t)(uint32_t)6083798u), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)7u);
  c->gpr[1] = (uint32_t)((uint32_t)6389792u);
  { uint32_t ret = 0x00442b3cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442b37u, 0x00403201u); fn_00403201(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)6389829u);
L_00442b41:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)1272u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00442b54u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442b4fu, 0x00404c3cu); fn_00404c3c(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00442b9f;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00442b8a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00442b8a;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32514u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407960u)); uint32_t ret = 0x00442b73u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442b6du, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407956u)); uint32_t ret = 0x00442b7au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442b74u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00442b86u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442b81u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00442b8a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)1668u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00442b9cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442b97u, 0x00403e81u); fn_00403e81(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_00442b9f:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00442ba6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442ba1u, 0x00402374u); fn_00402374(c); rr_check_return(c, ret); }
  goto L_00442bd3;
L_00442ba8:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6083798u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)6389849u), (uint8_t)((uint32_t)0u));
  if (rr_cond(c->eflags, 4)) goto L_00442bd3;
  wr8((uint32_t)((uint64_t)(uint32_t)6083798u), (uint8_t)((uint32_t)0u));
  { uint32_t ret = 0x00442bc4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442bbfu, 0x00404048u); fn_00404048(c); rr_check_return(c, ret); }
  { uint32_t ret = 0x00442bc9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442bc4u, 0x00404eb7u); fn_00404eb7(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)2u);
  { uint32_t ret = 0x00442bd3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442bceu, 0x004051f0u); fn_004051f0(c); rr_check_return(c, ret); }
L_00442bd3:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6050212u), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00442be9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442be4u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00442c90 */
void fn_00442c90(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389850u))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)5856040u), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)5855760u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr8((uint32_t)((uint64_t)(uint32_t)5855816u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442cca;
  { uint32_t ret = 0x00442cbeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442cb9u, 0x00404124u); fn_00404124(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)5855872u), (uint8_t)((rr_cond(c->eflags, 15) ? 1u : 0u)));
  goto L_00442cd0;
L_00442cca:;
  wr8((uint32_t)((uint64_t)(uint32_t)5855872u), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
L_00442cd0:;
  c->gpr[1] = (uint32_t)((uint32_t)3u);
  { uint32_t ret = 0x00442cdau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442cd5u, 0x0040533au); fn_0040533a(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442d20;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050222u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442d20;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6050224u)), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442d20;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5855716u)), b = (uint32_t)388u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442d20;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4468816u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)500u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)11u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407944u)); uint32_t ret = 0x00442d19u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442d13u, t); dispatch(c, t); rr_check_return(c, ret); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050222u), (uint8_t)((uint32_t)1u));
L_00442d20:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442d2a;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00442d2a:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00442d60 */
void fn_00442d60(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  if (rr_cond(c->eflags, 4)) goto L_00442e64;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)6050233u);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)13u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)3u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)6u));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)7u));
L_00442db2:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050271u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050303u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050335u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050367u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442de3;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
L_00442de3:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050399u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442df2;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)5u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]); }
L_00442df2:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050431u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442e02;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)6u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]))); }
L_00442e02:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050463u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442e12;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)7u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]))); }
L_00442e12:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00442e5f;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308256u)))));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442e56;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)4294967295u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442e4f;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffu);
  { uint32_t ret = 0x00442e39u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442e34u, 0x0040352bu); fn_0040352b(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)4u);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)32u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  goto L_00442db2;
L_00442e4f:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
L_00442e56:;
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)32u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  goto L_00442db2;
L_00442e5f:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00442e64:;
  { uint32_t ret = 0x00442e69u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442e64u, 0x00403ea4u); fn_00403ea4(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5829080u)));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00442e96;
L_00442e80:;
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 8u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 8u), (uint32_t)((uint32_t)1u));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5829080u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00442e80;
L_00442e96:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00442ef0 */
void fn_00442ef0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)132u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6389856u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00442f12u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442f0du, 0x00401d75u); fn_00401d75(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00442f2eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442f29u, 0x00405105u); fn_00405105(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00442f3cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442f37u, 0x0040344fu); fn_0040344f(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050228u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)6389856u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)6u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442f64;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
L_00442f55:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[1] * 1u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442f55;
  goto L_00442f6a;
L_00442f64:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6050228u), (uint32_t)((uint32_t)c->gpr[0]));
L_00442f6a:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
L_00442f73:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442f73;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967163u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 1u)), b = (uint32_t)10u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00442fa3;
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - 1u); c->gpr[7] = (uint32_t)(r); }
L_00442f90:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]))) & 0xffu);
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442f90;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)5266508u))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
L_00442fa3:;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
L_00442fb0:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442fb0;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - 1u); c->gpr[6] = (uint32_t)(r); }
L_00442fc0:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00442fc0;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[1] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[3]);
  rr_movs32(c, 1);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5855600u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  rr_movs8(c, 1);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 4)) goto L_00442ff2;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)5855600u);
  { uint32_t ret = 0x00442ff2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442fedu, 0x0040418du); fn_0040418d(c); rr_check_return(c, ret); }
L_00442ff2:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00442ffcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00442ff7u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443050 */
void fn_00443050(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004430f0;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00443074u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044306fu, 0x00404124u); fn_00404124(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[6] = (uint32_t)((uint32_t)8u);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)0u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  { uint32_t ret = 0x0044308cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443087u, 0x00440cd0u); fn_00440cd0(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044309f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)1564u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  goto L_004430bc;
L_0044309f:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004430b5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)892u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004430b0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004430abu, 0x00404647u); fn_00404647(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_004430c4;
L_004430b5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)1568u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
L_004430bc:;
  { uint32_t ret = 0x004430c1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004430bcu, 0x00404647u); fn_00404647(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_004430c4:;
  c->gpr[2] = (uint32_t)((uint32_t)19u);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004430d1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004430ccu, 0x00402d97u); fn_00402d97(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004430f0;
L_004430d7:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004430dfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004430dau, 0x00441240u); fn_00441240(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)19u);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004430ecu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004430e7u, 0x00402d97u); fn_00402d97(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004430d7;
L_004430f0:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004430fau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004430f5u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
}

/* entry 00443130 */
void fn_00443130(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)132u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6083798u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044333b;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5855716u)), b = (uint32_t)388u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044316f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5858212u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)5858212u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044333b;
L_0044316f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00443175u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443170u, 0x00404edau); fn_00404eda(c); rr_check_return(c, ret); }
  { uint32_t ret = 0x0044317au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443175u, 0x004029c8u); fn_004029c8(c); rr_check_return(c, ret); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389850u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044325f;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5855716u)), b = (uint32_t)388u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044325f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)1u);
  c->gpr[7] = (uint32_t)((uint32_t)6050276u);
L_004431a4:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044323f;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004431b5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004431b0u, 0x00404b0bu); fn_00404b0b(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004431fb;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004431c2;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  goto L_004431c9;
L_004431c2:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[3] & 0xffu))) & 0xffu);
  { uint32_t ret = 0x004431c9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004431c4u, 0x004023e2u); fn_004023e2(c); rr_check_return(c, ret); }
L_004431c9:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)1680u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004431dau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004431d5u, 0x00402095u); fn_00402095(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004431e4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004431dfu, 0x00441f00u); fn_00441f00(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004431ebu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004431e6u, 0x00401b68u); fn_00401b68(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004431f2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004431edu, 0x00405ab5u); fn_00405ab5(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004431f9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004431f4u, 0x004421f0u); fn_004421f0(c); rr_check_return(c, ret); }
  goto L_0044323f;
L_004431fb:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x00443202u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004431fdu, 0x004024beu); fn_004024be(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044323f;
L_00443210:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)128u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x00443225u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443220u, 0x0040173fu); fn_0040173f(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00443232u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044322du, 0x00441660u); fn_00441660(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x00443239u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443234u, 0x004024beu); fn_004024be(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00443210;
L_0044323f:;
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)32u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004431a4;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00443259u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443254u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 24u; c->eip = t; return; }
L_0044325f:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) goto L_0044333a;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[1] & 0xffu)))));
  { uint32_t ret = 0x00443274u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044326fu, 0x00404b0bu); fn_00404b0b(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004432ef;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050220u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044329b;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)1672u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00443291u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044328cu, 0x00402095u); fn_00402095(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050220u), (uint8_t)((uint32_t)0u));
L_0044329b:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050221u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)6083711u), (uint8_t)((uint32_t)1u));
  if (rr_cond(c->eflags, 4)) goto L_004432ce;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)18u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407868u)); uint32_t ret = 0x004432bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004432b7u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004432c8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004432c3u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 24u; c->eip = t; return; }
L_004432ce:;
  { uint32_t ret = 0x004432d3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004432ceu, 0x00403d19u); fn_00403d19(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044333a;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004432deu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004432d9u, 0x00402374u); fn_00402374(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004432e9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004432e4u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 24u; c->eip = t; return; }
L_004432ef:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389850u)))));
  { uint32_t ret = 0x004432fbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004432f6u, 0x004024beu); fn_004024be(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044333a;
L_00443301:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389850u)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)128u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t ret = 0x0044331bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443316u, 0x0040173fu); fn_0040173f(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00443328u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443323u, 0x00441660u); fn_00441660(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389850u)))));
  { uint32_t ret = 0x00443334u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044332fu, 0x004024beu); fn_004024be(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00443301;
L_0044333a:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0044333b:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00443345u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443340u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 24u; c->eip = t; return; }
}

/* entry 004433e0 */
void fn_004433e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)196u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0044340au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443405u, 0x00405105u); fn_00405105(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00443418u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443413u, 0x0040344fu); fn_0040344f(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)6390368u);
L_00443426:;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00443446;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443442;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00443446;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00443426;
L_00443442:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_0044344b;
L_00443446:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
L_0044344b:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004434d1;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
L_00443460:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 1u))) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr8((uint32_t)((uint64_t)(uint32_t)6390367u + (uint64_t)c->gpr[1]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00443460;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5855656u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443489;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)5855656u);
  { uint32_t ret = 0x00443489u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443484u, 0x0040418du); fn_0040418d(c); rr_check_return(c, ret); }
L_00443489:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004434d1;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)59u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967101u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6390368u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004434a5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004434a0u, 0x00404b24u); fn_00404b24(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967101u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
L_004434b1:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004434b1;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)2u);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967100u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004434d1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004434ccu, 0x00401c94u); fn_00401c94(c); rr_check_return(c, ret); }
L_004434d1:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004434dbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004434d6u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443520 */
void fn_00443520(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[1]));
  if (rr_cond(c->eflags, 4)) goto L_00443564;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)255u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443564;
  c->gpr[2] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  { uint32_t ret = 0x0044354eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443549u, 0x00443690u); fn_00443690(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])))));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)11u) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00443562u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044355du, 0x00402ef5u); fn_00402ef5(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00443564:;
  c->gpr[6] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)15u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[0] * 2u))));
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044358e;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)15u; c->eflags = rr_and8(a, b, c->eflags); uint32_t r = a & b; c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
L_0044358e:;
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004435b0 */
void fn_004435b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[6])))));
  { uint32_t ret = 0x004435bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004435b8u, 0x004010cdu); fn_004010cd(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044363e;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)768u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443622;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))));
  { uint32_t ret = 0x004435deu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004435d9u, 0x00401fa0u); fn_00401fa0(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443622;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[1]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[2] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))));
  { uint32_t ret = 0x0044360eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443609u, 0x00443690u); fn_00443690(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7])))));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)11u) & 0xffu);
  { uint32_t ret = 0x0044361fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044361au, 0x00402ef5u); fn_00402ef5(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00443622:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)255u));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x00443639u, 0x004440c0u); fn_004440c0(c); return;
L_0044363e:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)255u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x0044364fu, 0x004440c0u); fn_004440c0(c); return;
}

/* entry 00443690 */
void fn_00443690(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x0044369bu, 0x004436d1u); fn_004436d1(c); return; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[2] * 2u));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)15u; uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6387685u + (uint64_t)c->gpr[1] * 8u), (uint8_t)((uint32_t)1u));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)176u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6387686u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)6387680u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6387681u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  rr_trace_call(0x004436cau, 0x004436d1u); fn_004436d1(c); return;
}

/* entry 004436d1 */
void fn_004436d1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004436f0 */
void fn_004436f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 4)) goto L_00443754;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)15u; uint32_t r = a & b; c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)192u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6386881u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6386880u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)6386885u + (uint64_t)c->gpr[1] * 8u), (uint8_t)((uint32_t)5u));
  wr8((uint32_t)((uint64_t)(uint32_t)6386886u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)6386887u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[6]));
  wr8((uint32_t)((uint64_t)(uint32_t)6386891u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t ret = 0x00443753u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044374eu, 0x00403265u); fn_00403265(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00443754:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00443780 */
void fn_00443780(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308608u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407212u)); uint32_t ret = 0x0044378bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443785u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308608u); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)6050753u), (uint8_t)((uint32_t)0u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407192u)); uint32_t ret = 0x0044379du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443797u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004437b0 */
void fn_004437b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050753u))) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004437c0 */
void fn_004437c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050752u))) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004437d0 */
void fn_004437d0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004437d7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004437d2u, 0x00403ea4u); fn_00403ea4(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00443815;
L_004437e0:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6401856u + (uint64_t)c->gpr[6] * 4u)));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))));
  { uint32_t ret = 0x004437f3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004437eeu, 0x00401fa0u); fn_00401fa0(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443810;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6401856u + (uint64_t)c->gpr[6] * 4u)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[0] * 2u)), b = (uint32_t)0u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00443815;
L_00443810:;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004437e0;
L_00443815:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 13) ? 1u : 0u)) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443830 */
void fn_00443830(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (uint32_t)((uint32_t)6401860u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
L_00443840:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044388a;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)804u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443857;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044388a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044388a;
L_00443857:;
  c->gpr[3] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[3]))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044388a;
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[6] * 2u))));
  { uint32_t v = (uint32_t)c->gpr[1], bit = (uint32_t)c->gpr[3], out = v; c->eflags = rr_btreg32(v, bit, 2, c->eflags, &out); c->gpr[1] = (uint32_t)(out); }
  wr16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[6] * 2u), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)255u));
L_0044388a:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)6401916u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00443840;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050753u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 5)) goto L_004438a3;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443910;
L_004438a3:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6387279u))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00443910;
  c->gpr[0] = (uint32_t)((uint32_t)32767u);
  wr8((uint32_t)((uint64_t)(uint32_t)6387279u), (uint8_t)((uint32_t)255u));
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[6] * 2u)), b = (uint32_t)(c->gpr[0] & 0xffffu); uint32_t r = a & b; wr16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[6] * 2u), (uint16_t)(r)); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050752u), (uint8_t)((uint32_t)1u));
  if (rr_cond(c->eflags, 4)) goto L_00443910;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)15u; uint32_t r = a & b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)208u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr8((uint32_t)((uint64_t)(uint32_t)6386304u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)6386305u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)13u) & 0xffu);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x0044390bu, 0x004022a2u); fn_004022a2(c); return;
L_00443910:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443950 */
void fn_00443950(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6391228u)), b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00443957u, 0x004439c3u); fn_004439c3(c); return; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00443960u, 0x004439c3u); fn_004439c3(c); return; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x0044396au, 0x004439c3u); fn_004439c3(c); return; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)472u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)357u + (uint64_t)c->gpr[0]))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[2])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)472u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)128u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 4u), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)472u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 4u), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  rr_trace_call(0x004439beu, 0x00444630u); fn_00444630(c); return;
}

/* entry 004439c3 */
void fn_004439c3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004439f0 */
void fn_004439f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)384u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6389248u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00443a01u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004439fcu, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)384u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6388864u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00443a12u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443a0du, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5266528u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)384u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6388448u); c->gpr[4] = sp; }
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)6388832u));
  { uint32_t ret = 0x00443a31u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443a2cu, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)384u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6388064u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00443a42u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443a3du, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)384u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6387680u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00443a53u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443a4eu, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)384u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6387296u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00443a64u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443a5fu, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)72u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050752u), (uint8_t)((uint32_t)0u));
  rr_sse_xor(c, 0, c->xmm[0]);
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)6387264u));
  wr8((uint32_t)((uint64_t)(uint32_t)6387279u), (uint8_t)((uint32_t)255u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308608u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407212u)); uint32_t ret = 0x00443a8au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443a84u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308608u); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)6050753u), (uint8_t)((uint32_t)0u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407192u)); uint32_t ret = 0x00443a9cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443a96u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443ad0 */
void fn_00443ad0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00443adbu, 0x00443b12u); fn_00443b12(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00443ae3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443adeu, 0x00403ea4u); fn_00403ea4(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00443b11;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)32767u);
L_00443af1:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6401856u + (uint64_t)c->gpr[1] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443b0b;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2]))));
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[0] * 2u)), b = (uint32_t)(c->gpr[7] & 0xffffu); uint32_t r = a & b; wr16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[0] * 2u), (uint16_t)(r)); }
L_00443b0b:;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00443af1;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00443b11:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x00443b11u, 0x00443b12u); fn_00443b12(c); return;
}

/* entry 00443b12 */
void fn_00443b12(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443b30 */
void fn_00443b30(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)228u + (uint64_t)c->gpr[1])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443b40 */
void fn_00443b40(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t ret = 0x00443b48u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443b43u, 0x00402f68u); fn_00402f68(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443c33;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925356u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443c33;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
L_00443b61:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443c27;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443b8b;
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  goto L_00443c27;
L_00443b8b:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443c27;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00443b9du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443b98u, 0x004010cdu); fn_004010cd(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443c27;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)768u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443bc6;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))));
  { uint32_t ret = 0x00443bc2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443bbdu, 0x00401fa0u); fn_00401fa0(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00443c27;
L_00443bc6:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)255u));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))) & 0xffu);
  if (rr_cond(c->eflags, 4)) goto L_00443c27;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)15u; uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6389253u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)160u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr16((uint32_t)((uint64_t)(uint32_t)6389254u + (uint64_t)c->gpr[1] * 8u), (uint16_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)6389248u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6389249u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)10u) & 0xffu);
  { uint32_t ret = 0x00443c27u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443c22u, 0x004022a2u); fn_004022a2(c); rr_check_return(c, ret); }
L_00443c27:;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00443b61;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00443c33:;
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443c80 */
void fn_00443c80(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t ret = 0x00443c88u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443c83u, 0x00402f68u); fn_00402f68(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443d2e;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443ca9;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)6388832u), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
L_00443ca9:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2])), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443cbc;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)6388834u), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
L_00443cbc:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2])), b = (uint32_t)2u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443ccf;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)6388836u), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
L_00443ccf:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2])), b = (uint32_t)3u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443ce2;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)6388838u), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
L_00443ce2:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2])), b = (uint32_t)4u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443cf5;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)14u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)6388840u), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
L_00443cf5:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2])), b = (uint32_t)5u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443d08;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)6388842u), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
L_00443d08:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2])), b = (uint32_t)6u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443d1b;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)6388844u), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
L_00443d1b:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2])), b = (uint32_t)7u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443d2e;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)6388846u), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
L_00443d2e:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443d60 */
void fn_00443d60(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050753u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x00443d67u, 0x00443d8au); fn_00443d8a(c); return; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[1])))));
  wr8((uint32_t)((uint64_t)(uint32_t)6050762u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)7u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)6050763u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)11u + (uint64_t)c->gpr[1])))));
  wr8((uint32_t)((uint64_t)(uint32_t)6050767u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)6050753u), (uint8_t)((uint32_t)1u));
  rr_trace_call(0x00443d83u, 0x00443d8au); fn_00443d8a(c); return;
}

/* entry 00443d8a */
void fn_00443d8a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443da0 */
void fn_00443da0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308608u); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407212u)); uint32_t ret = 0x00443daeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443da8u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925360u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00443e57;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050753u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00443e57;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)7u + (uint64_t)c->gpr[6])));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)15u; c->eflags = rr_and8(a, b, c->eflags); uint32_t r = a & b; c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  { uint32_t ret = 0x00443de6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443de1u, 0x004043ccu); fn_004043cc(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[3] & 0xffu))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00443df3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443deeu, 0x004436f0u); fn_004436f0(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[2] = (uint32_t)((uint32_t)12u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)24u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6386880u + (uint64_t)c->gpr[0] * 8u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00443e18u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443e13u, 0x00404688u); fn_00404688(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6391228u)), b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443e55;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050753u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00443e55;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6386886u + (uint64_t)c->gpr[7] * 8u))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6050762u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6386887u + (uint64_t)c->gpr[7] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6050763u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6386891u + (uint64_t)c->gpr[7] * 8u))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6050767u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)6050753u), (uint8_t)((uint32_t)1u));
L_00443e55:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00443e57:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308608u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407192u)); uint32_t ret = 0x00443e62u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443e5cu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443ea0 */
void fn_00443ea0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5925360u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443eb0;
  wr8((uint32_t)((uint64_t)(uint32_t)6050752u), (uint8_t)((uint32_t)1u));
L_00443eb0:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308608u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407212u)); uint32_t ret = 0x00443ebbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443eb5u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308608u); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)6050753u), (uint8_t)((uint32_t)0u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407192u)); uint32_t ret = 0x00443ecdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443ec7u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443ee0 */
void fn_00443ee0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t ret = 0x00443ee8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443ee3u, 0x00402f68u); fn_00402f68(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443f21;
  c->gpr[0] = (uint32_t)((uint32_t)6401856u);
L_00443ef1:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443f17;
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2]))));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[2])));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[6] * 1u))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)456u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00443f17;
  wr32((uint32_t)((uint64_t)(uint32_t)456u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[1]));
L_00443f17:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)6401920u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00443ef1;
L_00443f21:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443f40 */
void fn_00443f40(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00443f4bu, 0x00443f90u); fn_00443f90(c); return; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)7u) & 0xffu);
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)6387264u));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)240u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6386085u), (uint8_t)((uint32_t)7u));
  wr8((uint32_t)((uint64_t)(uint32_t)6386080u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6386081u), (uint32_t)((uint32_t)c->gpr[0]));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)6386086u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1])))));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)15u) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00443f90u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443f8bu, 0x00402ef5u); fn_00402ef5(c); rr_check_return(c, ret); }
  rr_trace_call(0x00443f8bu, 0x00443f90u); fn_00443f90(c); return;
}

/* entry 00443f90 */
void fn_00443f90(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00443fb0 */
void fn_00443fb0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00443fbbu, 0x00444000u); fn_00444000(c); return; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)6u) & 0xffu);
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)6388832u));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)240u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6386053u), (uint8_t)((uint32_t)6u));
  wr8((uint32_t)((uint64_t)(uint32_t)6386048u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6386049u), (uint32_t)((uint32_t)c->gpr[0]));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)6386054u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1])))));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)15u) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00444000u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00443ffbu, 0x00402ef5u); fn_00402ef5(c); rr_check_return(c, ret); }
  rr_trace_call(0x00443ffbu, 0x00444000u); fn_00444000(c); return;
}

/* entry 00444000 */
void fn_00444000(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00444020 */
void fn_00444020(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x0044402bu, 0x00444094u); fn_00444094(c); return; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)240u; uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6385285u), (uint8_t)((uint32_t)8u));
  wr8((uint32_t)((uint64_t)(uint32_t)6385280u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6385281u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)6401856u);
L_00444055:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444074;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[2])));
  c->gpr[2] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2]))));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)456u + (uint64_t)c->gpr[1]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6385286u + (uint64_t)c->gpr[2]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
L_00444074:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)6401920u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00444055;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)8u) & 0xffu);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)15u) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00444094u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044408fu, 0x00402ef5u); fn_00402ef5(c); rr_check_return(c, ret); }
  rr_trace_call(0x0044408fu, 0x00444094u); fn_00444094(c); return;
}

/* entry 00444094 */
void fn_00444094(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004440c0 */
void fn_004440c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x004440cbu, 0x0044410cu); fn_0044410c(c); return; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[1] * 2u));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)15u; uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6389253u + (uint64_t)c->gpr[2] * 8u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)160u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr16((uint32_t)((uint64_t)(uint32_t)6389254u + (uint64_t)c->gpr[2] * 8u), (uint16_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)6389248u + (uint64_t)c->gpr[2] * 8u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6389249u + (uint64_t)c->gpr[2] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[1] & 0xffu))) & 0xffu);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)10u) & 0xffu);
  rr_trace_call(0x00444107u, 0x004022a2u); fn_004022a2(c); return;
}

/* entry 0044410c */
void fn_0044410c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00444120 */
void fn_00444120(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050762u))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00444141;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]);
  goto L_00444154;
L_00444141:;
  { uint32_t ret = 0x00444146u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444141u, 0x004010cdu); fn_004010cd(c); rr_check_return(c, ret); }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050762u))) & 0xffu);
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
L_00444154:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004441b4;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))));
  c->gpr[2] = (uint32_t)((uint32_t)1u);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[0] * 2u))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004441b4;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050763u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0044418au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444185u, 0x00405d8fu); fn_00405d8f(c); rr_check_return(c, ret); }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050767u))) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00444197u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444192u, 0x00401456u); fn_00401456(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308608u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407212u)); uint32_t ret = 0x004441a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044419cu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308608u); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)6050753u), (uint8_t)((uint32_t)0u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407192u)); uint32_t ret = 0x004441b4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004441aeu, t); dispatch(c, t); rr_check_return(c, ret); }
L_004441b4:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004441e0 */
void fn_004441e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t ret = 0x004441e8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004441e3u, 0x004010cdu); fn_004010cd(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044429e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[1])));
  c->gpr[2] = (uint32_t)((uint32_t)6401860u);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[1])), b = (uint32_t)252u; uint32_t r = a & b; wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  wr32((uint32_t)((uint64_t)(uint32_t)228u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)220u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)0u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[0])), b = (uint32_t)252u; uint32_t r = a & b; wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)228u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)220u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
L_00444247:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444291;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)804u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044425e;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444291;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00444291;
L_0044425e:;
  c->gpr[7] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[7]))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00444291;
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[6] * 2u))));
  { uint32_t v = (uint32_t)c->gpr[1], bit = (uint32_t)c->gpr[7], out = v; c->eflags = rr_btreg32(v, bit, 2, c->eflags, &out); c->gpr[1] = (uint32_t)(out); }
  wr16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[6] * 2u), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)255u));
L_00444291:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)6401920u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00444247;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0044429e:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004442d0 */
void fn_004442d0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  wr8((uint32_t)((uint64_t)(uint32_t)768u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389850u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) goto L_0044443c;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044438d;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  c->gpr[2] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[2] * 2u))));
  { uint32_t v = (uint32_t)c->gpr[1], bit = (uint32_t)c->gpr[0], out = v; c->eflags = rr_btreg32(v, bit, 1, c->eflags, &out); c->gpr[1] = (uint32_t)(out); }
  wr16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[2] * 2u), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444382;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0])), b = (uint32_t)255u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00444382;
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))));
  { uint32_t ret = 0x00444341u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044433cu, 0x00401fa0u); fn_00401fa0(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444382;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[1]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[2] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))));
  { uint32_t ret = 0x00444371u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044436cu, 0x00443690u); fn_00443690(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7])))));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)11u) & 0xffu);
  { uint32_t ret = 0x00444382u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044437du, 0x00402ef5u); fn_00402ef5(c); rr_check_return(c, ret); }
L_00444382:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)804u + (uint64_t)c->gpr[7]));
  goto L_0044442f;
L_0044438d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)804u + (uint64_t)c->gpr[7]));
  c->gpr[2] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[2] * 2u))));
  { uint32_t v = (uint32_t)c->gpr[1], bit = (uint32_t)c->gpr[0], out = v; c->eflags = rr_btreg32(v, bit, 2, c->eflags, &out); c->gpr[1] = (uint32_t)(out); }
  wr16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[2] * 2u), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  if (rr_cond(c->eflags, 4)) goto L_004443ce;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044442f;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044442f;
L_004443ce:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  if (rr_cond(c->eflags, 5)) goto L_0044442f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)255u));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044442f;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444421;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00444421;
  { uint32_t ret = 0x0044440fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044440au, 0x004437d0u); fn_004437d0(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444421;
  wr8((uint32_t)((uint64_t)(uint32_t)6050752u), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x0044441fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044441au, 0x00405b5au); fn_00405b5a(c); rr_check_return(c, ret); }
  goto L_0044442d;
L_00444421:;
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  { uint32_t ret = 0x0044442du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444428u, 0x00444630u); fn_00444630(c); rr_check_return(c, ret); }
L_0044442d:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
L_0044442f:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 4)) goto L_0044443c;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x0044443cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444437u, 0x004448f0u); fn_004448f0(c); rr_check_return(c, ret); }
L_0044443c:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004444a0 */
void fn_004444a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050753u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004444c7;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6050762u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)6050763u), (uint32_t)((uint32_t)c->gpr[1]));
  wr8((uint32_t)((uint64_t)(uint32_t)6050767u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)6050753u), (uint8_t)((uint32_t)1u));
L_004444c7:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004444e0 */
void fn_004444e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  wr8((uint32_t)((uint64_t)(uint32_t)6050752u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004444f0 */
void fn_004444f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x004444f8u, 0x004445e3u); fn_004445e3(c); return; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)6401860u);
L_00444510:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004445cc;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)804u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444533;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004445cc;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004445cc;
L_00444533:;
  c->gpr[3] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[3]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004445cc;
  wr8((uint32_t)((uint64_t)(uint32_t)768u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[1] * 2u))));
  { uint32_t v = (uint32_t)c->gpr[0], bit = (uint32_t)c->gpr[3], out = v; c->eflags = rr_btreg32(v, bit, 2, c->eflags, &out); c->gpr[0] = (uint32_t)(out); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[1] * 2u), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))));
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)255u));
  if (rr_cond(c->eflags, 4)) goto L_004445b9;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004445ad;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004445ad;
  { uint32_t ret = 0x0044459bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444596u, 0x004437d0u); fn_004437d0(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004445ad;
  wr8((uint32_t)((uint64_t)(uint32_t)6050752u), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x004445abu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004445a6u, 0x00405b5au); fn_00405b5a(c); rr_check_return(c, ret); }
  goto L_004445b9;
L_004445ad:;
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))));
  { uint32_t ret = 0x004445b9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004445b4u, 0x00444630u); fn_00444630(c); rr_check_return(c, ret); }
L_004445b9:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004445c0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004445bbu, 0x004448f0u); fn_004448f0(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
L_004445cc:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)6401920u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00444510;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x004445deu, 0x00404156u); fn_00404156(c); return;
}

/* entry 004445e3 */
void fn_004445e3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00444630 */
void fn_00444630(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 4)) goto L_004446e2;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00444651u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044464cu, 0x00403ea4u); fn_00403ea4(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004446a0;
L_00444660:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6401856u + (uint64_t)c->gpr[6] * 4u)));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  { uint32_t ret = 0x00444673u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044466eu, 0x00401fa0u); fn_00401fa0(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044469a;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6401856u + (uint64_t)c->gpr[6] * 4u)));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[7] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[2] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[7] * 2u))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004446e7;
L_0044469a:;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00444660;
L_004446a0:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967295u; uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[3]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
L_004446a9:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2]))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004446e0;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[3]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2]))));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004446d4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004446cfu, 0x00443690u); fn_00443690(c); rr_check_return(c, ret); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[3] & 0xffu))) & 0xffu);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)11u) & 0xffu);
  { uint32_t ret = 0x004446e0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004446dbu, 0x00402ef5u); fn_00402ef5(c); rr_check_return(c, ret); }
L_004446e0:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004446e2:;
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004446e7:;
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004446a0;
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[3]), (uint8_t)((uint32_t)255u));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004446a9;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004446a9;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) goto L_00444744;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[3] * 2u));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)15u; uint32_t r = a & b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr32((uint32_t)((uint64_t)(uint32_t)6388449u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)176u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6388453u + (uint64_t)c->gpr[1] * 8u), (uint8_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)6388448u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)6388454u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
L_00444744:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)11u) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x00444750u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044474bu, 0x00402c25u); fn_00402c25(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004447a0 */
void fn_004447a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x004447abu, 0x004447e4u); fn_004447e4(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2]))) & 0xffu);
  { uint32_t ret = 0x004447bfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004447bau, 0x004436f0u); fn_004436f0(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[2] = (uint32_t)((uint32_t)12u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)24u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6386880u + (uint64_t)c->gpr[0] * 8u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004447e4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004447dfu, 0x00404688u); fn_00404688(c); rr_check_return(c, ret); }
  rr_trace_call(0x004447dfu, 0x004447e4u); fn_004447e4(c); return;
}

/* entry 004447e4 */
void fn_004447e4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00444800 */
void fn_00444800(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 4)) goto L_0044486c;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)24u); c->gpr[4] = sp; }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)15u; uint32_t r = a & b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)192u; uint32_t r = a | b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6387073u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  wr8((uint32_t)((uint64_t)(uint32_t)6387072u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  c->gpr[2] = (uint32_t)((uint32_t)12u);
  wr8((uint32_t)((uint64_t)(uint32_t)6387077u + (uint64_t)c->gpr[1] * 8u), (uint8_t)((uint32_t)4u));
  wr32((uint32_t)((uint64_t)(uint32_t)6387079u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6387072u + (uint64_t)c->gpr[0] * 8u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0044486bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444866u, 0x00404688u); fn_00404688(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0044486c:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00444890 */
void fn_00444890(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x0044489bu, 0x004448d7u); fn_004448d7(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)15u; uint32_t r = a & b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)208u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr8((uint32_t)((uint64_t)(uint32_t)6386304u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)6386305u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)13u) & 0xffu);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x004448d2u, 0x004022a2u); fn_004022a2(c); return;
}

/* entry 004448d7 */
void fn_004448d7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004448f0 */
void fn_004448f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x004448fbu, 0x00444992u); fn_00444992(c); return; }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6])))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)15u; uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)160u; uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6389248u + (uint64_t)c->gpr[2] * 8u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6389249u + (uint64_t)c->gpr[2] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1])))));
  wr8((uint32_t)((uint64_t)(uint32_t)6389253u + (uint64_t)c->gpr[2] * 8u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)768u + (uint64_t)c->gpr[1])))));
  wr8((uint32_t)((uint64_t)(uint32_t)6389254u + (uint64_t)c->gpr[2] * 8u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)804u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444962;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044497b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044497b;
L_00444962:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044497b;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  goto L_0044497d;
L_0044497b:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
L_0044497d:;
  wr8((uint32_t)((uint64_t)(uint32_t)6389255u + (uint64_t)c->gpr[2] * 8u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))) & 0xffu);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)10u) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x0044498du, 0x004022a2u); fn_004022a2(c); return;
}

/* entry 00444992 */
void fn_00444992(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004449c0 */
void fn_004449c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])))));
  c->gpr[2] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)15u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int16_t)(rd16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[1] * 2u))));
  if (rr_cond(c->eflags, 4)) goto L_004449e8;
  { uint32_t v = (uint32_t)c->gpr[0], bit = (uint32_t)c->gpr[2], out = v; c->eflags = rr_btreg32(v, bit, 1, c->eflags, &out); c->gpr[0] = (uint32_t)(out); }
  wr16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[1] * 2u), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  goto L_00444a0c;
L_004449e8:;
  { uint32_t v = (uint32_t)c->gpr[0], bit = (uint32_t)c->gpr[2], out = v; c->eflags = rr_btreg32(v, bit, 2, c->eflags, &out); c->gpr[0] = (uint32_t)(out); }
  wr16((uint32_t)((uint64_t)(uint32_t)6388832u + (uint64_t)c->gpr[1] * 2u), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)15u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00444a0c;
  wr8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[1]), (uint8_t)((uint32_t)255u));
L_00444a0c:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444a54;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00444a37;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[6])), b = (uint32_t)15u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00444a37;
  { uint32_t ret = 0x00444a26u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444a21u, 0x004437d0u); fn_004437d0(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444a37;
  wr8((uint32_t)((uint64_t)(uint32_t)6050752u), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x00444a32u, 0x00405b5au); fn_00405b5a(c); return;
L_00444a37:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)7u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00444a4a;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[6])))));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0])), b = (uint32_t)255u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00444a54;
L_00444a4a:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x00444a4fu, 0x00444630u); fn_00444630(c); return;
L_00444a54:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00444a80 */
void fn_00444a80(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[2] & 0xffu))) & 0xffu);
  { uint32_t ret = 0x00444a8bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444a86u, 0x004010cdu); fn_004010cd(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444aa6;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)456u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444aa6;
  wr32((uint32_t)((uint64_t)(uint32_t)456u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
L_00444aa6:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x00444aaeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444aa9u, 0x004010cdu); fn_004010cd(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444acc;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)456u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444acc;
  wr32((uint32_t)((uint64_t)(uint32_t)456u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
L_00444acc:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00444af0 */
void fn_00444af0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)804u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444b0e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444b06;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444b0e;
L_00444b06:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))) & 0xffu);
  goto L_00444b1b;
L_00444b0e:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0]))) & 0xffu);
L_00444b1b:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444b2e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6383680u + (uint64_t)c->gpr[0] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { c->eflags = rr_shl32(a, cnt, c->eflags); uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00444b2e:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00444b50 */
void fn_00444b50(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00444b5bu, 0x00444badu); fn_00444bad(c); return; }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))));
  c->gpr[2] = (uint32_t)((uint32_t)4u);
  wr32((uint32_t)((uint64_t)(uint32_t)6383680u + (uint64_t)c->gpr[0] * 4u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6383616u + (uint64_t)c->gpr[0] * 4u), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 8u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6382592u + (uint64_t)c->gpr[0] * 4u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6382576u + (uint64_t)c->gpr[0] * 4u));
L_00444b90:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)4294967295u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]), (uint8_t)((uint32_t)0u));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00444b90;
  rr_trace_call(0x00444babu, 0x00444badu); fn_00444bad(c); return;
}

/* entry 00444bad */
void fn_00444bad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00444bd0 */
void fn_00444bd0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  wr32((uint32_t)((uint64_t)(uint32_t)6050788u), (uint32_t)((uint32_t)0u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00444be0 */
void fn_00444be0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)384u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6384896u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00444bf1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444becu, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)384u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6384512u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00444c02u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444bfdu, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)384u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6384128u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00444c13u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444c0eu, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)384u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6383744u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00444c24u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444c1fu, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)48u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00444c40 */
void fn_00444c40(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 4)) goto L_00444cc1;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)15u; uint32_t r = a & b; c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)144u; uint32_t r = a | b; c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)24u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6384897u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6050788u))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6384903u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)6384905u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  wr8((uint32_t)((uint64_t)(uint32_t)6384904u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  c->gpr[2] = (uint32_t)((uint32_t)11u);
  wr8((uint32_t)((uint64_t)(uint32_t)6384896u + (uint64_t)c->gpr[1] * 8u), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  wr16((uint32_t)((uint64_t)(uint32_t)6384901u + (uint64_t)c->gpr[1] * 8u), (uint16_t)((uint32_t)258u));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[6]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6384896u + (uint64_t)c->gpr[0] * 8u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00444cc0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444cbbu, 0x00404688u); fn_00404688(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00444cc1:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00444cf0 */
void fn_00444cf0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  if (rr_cond(c->eflags, 4)) goto L_00444da9;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00444d12u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444d0du, 0x00444f00u); fn_00444f00(c); rr_check_return(c, ret); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[1] = (c->gpr[1] & 0xffff00ffu) | (((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))) & 0xffu) << 8);
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050788u)));
  if (rr_cond(c->eflags, 4)) goto L_00444d7c;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)15u; uint32_t r = a & b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)144u; uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6384129u + (uint64_t)c->gpr[2] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr8((uint32_t)((uint64_t)(uint32_t)6384128u + (uint64_t)c->gpr[2] * 8u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  wr16((uint32_t)((uint64_t)(uint32_t)6384133u + (uint64_t)c->gpr[2] * 8u), (uint16_t)((uint32_t)259u));
  wr8((uint32_t)((uint64_t)(uint32_t)6384135u + (uint64_t)c->gpr[2] * 8u), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)6384136u + (uint64_t)c->gpr[2] * 8u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)6384137u + (uint64_t)c->gpr[2] * 8u), (uint32_t)((uint32_t)c->gpr[6]));
  wr8((uint32_t)((uint64_t)(uint32_t)6384141u + (uint64_t)c->gpr[2] * 8u), (uint8_t)(((uint32_t)((c->gpr[1] >> 8) & 0xffu))));
L_00444d7c:;
  { uint32_t a = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00444d87;
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6050788u), (uint32_t)((uint32_t)c->gpr[3]));
L_00444d87:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[7]))));
  c->gpr[2] = (uint32_t)((uint32_t)11u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)24u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6384128u + (uint64_t)c->gpr[0] * 8u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00444da7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444da2u, 0x00404688u); fn_00404688(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00444da9:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00444de0 */
void fn_00444de0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[2]))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00444e11;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00444e11:;
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)7u + (uint64_t)c->gpr[6]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 8u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6382592u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[0] * 4u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444eb5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[3] * 8u));
  wr8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)0u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6382592u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[7] * 4u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00444e98;
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[3] * 8u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6382560u + (uint64_t)c->gpr[0] * 4u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)7u + (uint64_t)c->gpr[6]))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)9u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6382576u + (uint64_t)c->gpr[1] * 4u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)7u + (uint64_t)c->gpr[6]))));
  wr8((uint32_t)((uint64_t)(uint32_t)6382592u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[7] * 4u), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)7u + (uint64_t)c->gpr[6]))));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 8u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382576u + (uint64_t)c->gpr[1] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)6382576u + (uint64_t)c->gpr[0] * 4u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6383680u + (uint64_t)c->gpr[3] * 4u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[1])));
  goto L_00444e9e;
L_00444e98:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[2])));
L_00444e9e:;
  { uint32_t ret = 0x00444ea3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444e9eu, 0x004012cbu); fn_004012cb(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[1])));
  { uint32_t ret = 0x00444eb4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00444eafu, 0x004012cbu); fn_004012cb(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00444eb5:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00444f00 */
void fn_00444f00(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[6] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[3]))));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050788u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[6] * 8u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6382560u + (uint64_t)c->gpr[0] * 4u), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[7] = (uint32_t)((uint32_t)6401860u);
  wr32((uint32_t)((uint64_t)(uint32_t)6382576u + (uint64_t)c->gpr[0] * 4u), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[6] * 8u));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  wr8((uint32_t)((uint64_t)(uint32_t)6382592u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[0] * 4u), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
L_00444f50:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004450be;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)804u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444fa7;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00444f7a;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004450be;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004450be;
L_00444f7a:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[3])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004450be;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6387264u + (uint64_t)c->gpr[0])), b = (uint32_t)255u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004450be;
L_00444fa7:;
  c->gpr[6] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[1]))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050788u)));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[6] * 8u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6382592u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[3] * 4u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044508f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[6] * 2u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6383750u + (uint64_t)c->gpr[7] * 8u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 4)) goto L_0044508c;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6383751u + (uint64_t)c->gpr[7] * 8u))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 8u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6382592u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 4u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  if (rr_cond(c->eflags, 4)) goto L_0044508c;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6382592u + (uint64_t)c->gpr[3] * 4u));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)6383750u + (uint64_t)c->gpr[7] * 8u), (uint8_t)((uint32_t)0u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044506a;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 8u));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6383752u + (uint64_t)c->gpr[7] * 8u))));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6382560u + (uint64_t)c->gpr[2] * 4u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6383753u + (uint64_t)c->gpr[7] * 8u)));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)6382576u + (uint64_t)c->gpr[2] * 4u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[7] * 8u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382576u + (uint64_t)c->gpr[0] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6382576u + (uint64_t)c->gpr[2] * 4u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6383680u + (uint64_t)c->gpr[6] * 4u), (uint32_t)((uint32_t)c->gpr[0]));
L_0044506a:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[1])));
  { uint32_t ret = 0x00445075u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445070u, 0x004012cbu); fn_004012cb(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[1])));
  { uint32_t ret = 0x00445086u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445081u, 0x004012cbu); fn_004012cb(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
L_0044508c:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
L_0044508f:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050788u)));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[6] * 8u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6382560u + (uint64_t)c->gpr[0] * 4u)), b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004450be;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)6382560u + (uint64_t)c->gpr[0] * 4u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)6382576u + (uint64_t)c->gpr[0] * 4u), (uint32_t)((uint32_t)c->gpr[1]));
L_004450be:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)6401920u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00444f50;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00445150 */
void fn_00445150(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t ret = 0x00445166u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445161u, 0x0040112cu); fn_0040112c(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445244;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407120u)); uint32_t ret = 0x00445184u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044517eu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044523d;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]));
  { uint32_t ret = 0x004451a1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044519cu, 0x00403085u); fn_00403085(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044523d;
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  wr16((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr16((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu); uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  wr16((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu); uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec16(a, c->eflags); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  wr16((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[1]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)12345678u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407120u)); uint32_t ret = 0x004451fbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004451f5u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044522d;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044523c;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6]));
L_00445210:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00445210;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407228u)); uint32_t ret = 0x00445223u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044521du, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_0044522d:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x00445235u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445230u, 0x00404d68u); fn_00404d68(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
L_0044523c:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0044523d:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407228u)); uint32_t ret = 0x00445244u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044523eu, t); dispatch(c, t); rr_check_return(c, ret); }
L_00445244:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00445290 */
void fn_00445290(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_trace_call(0x00445290u, 0x00404d68u); fn_00404d68(c); return;
}

/* entry 004452a0 */
void fn_004452a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5266676u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308268u); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t ret = 0x004452bau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004452b5u, 0x00402a36u); fn_00402a36(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004452d9;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5266684u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308268u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004452d2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004452cdu, 0x00402a36u); fn_00402a36(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004452de;
L_004452d9:;
  c->gpr[6] = (uint32_t)((uint32_t)5u);
L_004452de:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824532u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)5824628u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) goto L_004452f7;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)6382547u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004452f7:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)104u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00445307u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445302u, 0x0040c4f0u); fn_0040c4f0(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445411;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6050792u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)101u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0044531du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445318u, 0x0040c4f0u); fn_0040c4f0(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445407;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)205u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6050792u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6050796u), (uint32_t)((uint32_t)1u));
  { uint32_t ret = 0x00445342u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044533du, 0x0040c4f0u); fn_0040c4f0(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)205u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6050792u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00445356u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445351u, 0x0040c4f0u); fn_0040c4f0(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5266700u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)5266708u);
  c->gpr[1] = (uint32_t)((uint32_t)5259804u);
  { uint32_t ret = 0x0044536au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445365u, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445411;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
L_00445380:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445380;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr16((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)204u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6050792u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004453abu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004453a6u, 0x0040c4f0u); fn_0040c4f0(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004453f1;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5858788u + (uint64_t)c->gpr[6] * 4u)));
  c->gpr[1] = (uint32_t)((uint32_t)5259804u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5266700u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004453c5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004453c0u, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445411;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
L_004453d0:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004453d0;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)2u);
  { uint32_t ret = 0x004453e4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004453dfu, 0x00445bd0u); fn_00445bd0(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445411;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5858764u + (uint64_t)c->gpr[6] * 4u)));
  goto L_00445418;
L_004453f1:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)205u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6050792u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00445405u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445400u, 0x0040c4f0u); fn_0040c4f0(c); rr_check_return(c, ret); }
  goto L_00445411;
L_00445407:;
  wr32((uint32_t)((uint64_t)(uint32_t)6050796u), (uint32_t)((uint32_t)0u));
L_00445411:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5858740u + (uint64_t)c->gpr[6] * 4u)));
L_00445418:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5266692u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[1] = (uint32_t)((uint32_t)5259804u);
  { uint32_t ret = 0x00445429u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445424u, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445483;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00445435u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445430u, 0x00445cc0u); fn_00445cc0(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044549e;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824528u)));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824624u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint64_t p = (uint64_t)c->gpr[0] * (uint64_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[2] = (uint32_t)(r); } }
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[2]) * (int64_t)(int32_t)(uint32_t)255u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint64_t p = (uint64_t)c->gpr[0] * (uint64_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { c->eflags = rr_shl32(a, cnt, c->eflags); uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408324u)); uint32_t ret = 0x00445473u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044546du, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044549e;
  wr8((uint32_t)((uint64_t)(uint32_t)6382547u), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00445483:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5266692u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)1792u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0044549bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445496u, 0x00403e81u); fn_00403e81(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_0044549e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)1800u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)1796u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004454b6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004454b1u, 0x00403e81u); fn_00403e81(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)6382547u), (uint8_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00445560 */
void fn_00445560(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6382547u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004455e2;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050800u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004455e2;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0044557bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445576u, 0x00445c20u); fn_00445c20(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050800u)));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)1230193741u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004455ce;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445597;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x00445597u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445592u, 0x00445c20u); fn_00445c20(c); rr_check_return(c, ret); }
L_00445597:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004455bc;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407152u)); uint32_t ret = 0x004455a5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044559fu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407160u)); uint32_t ret = 0x004455acu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004455a6u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407152u)); uint32_t ret = 0x004455b5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004455afu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407148u)); uint32_t ret = 0x004455bcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004455b6u, t); dispatch(c, t); rr_check_return(c, ret); }
L_004455bc:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)1635017060u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407168u)); uint32_t ret = 0x004455c9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004455c3u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050800u)));
L_004455ce:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004455d4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004455cfu, 0x00403b52u); fn_00403b52(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6050800u), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004455e2:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6050796u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x004455e9u, 0x00445624u); fn_00445624(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)205u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6050792u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004455ffu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004455fau, 0x0040c4f0u); fn_0040c4f0(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)205u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6050792u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00445613u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044560eu, 0x0040c4f0u); fn_0040c4f0(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)102u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6050792u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00445624u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044561fu, 0x0040c4f0u); fn_0040c4f0(c); rr_check_return(c, ret); }
  rr_trace_call(0x0044561fu, 0x00445624u); fn_00445624(c); return;
}

/* entry 00445624 */
void fn_00445624(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00445660 */
void fn_00445660(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)36u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)12u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004458db;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)1179011410u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004458db;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3])), b = (uint32_t)1396984141u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004458db;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)8u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004458db;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004458db;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])), b = (uint32_t)544501094u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004458db;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004458db;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)12u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004458db;
  rr_sse_load64_clear(c, 0, (uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[3]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)4294967288u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004458d9;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)1635017060u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004458d9;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004458d9;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004458d9;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)64u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8194u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407164u)); uint32_t ret = 0x00445743u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044573du, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407156u)); uint32_t ret = 0x0044574au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445744u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445761;
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  goto L_004458e0;
L_00445761:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004458c9;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
L_00445772:;
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)64u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004458db;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)8u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 7)) goto L_004458db;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004458db;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004457dd;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x004457d5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004457d0u, 0x0040518cu); fn_0040518c(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_004458a8;
L_004457dd:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)1u));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)3u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004458db;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004458db;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_00445800:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)12u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_00445897;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0044589f;
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)16777215u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 9)) { c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]))); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967292u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00445894;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445891;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00445868u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445863u, 0x0040518cu); fn_0040518c(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967292u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00445897;
L_00445891:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
L_00445894:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
L_00445897:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445800;
L_0044589f:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004458d4;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_004458a8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)64u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  if (rr_cond(c->eflags, 5)) goto L_00445772;
L_004458c9:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_004458d4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  goto L_004458db;
L_004458d9:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
L_004458db:;
  c->gpr[7] = (uint32_t)((uint32_t)3u);
L_004458e0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445906;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407152u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004458f0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004458eeu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407160u)); uint32_t ret = 0x004458f7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004458f1u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004458ffu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004458fdu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407148u)); uint32_t ret = 0x00445906u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445900u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00445906:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004459c0 */
void fn_004459c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050800u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x004459c7u, 0x004459ffu); fn_004459ff(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)1230193741u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004459fe;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004459fe;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = (uint32_t)4u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004459f5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408332u)); uint32_t ret = 0x004459e8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004459e2u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050800u)));
  if (rr_cond(c->eflags, 5)) goto L_00445a00;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = (uint32_t)4u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
L_004459f5:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
L_004459f7:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004459fe;
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
L_004459fe:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x004459feu, 0x004459ffu); fn_004459ff(c); return;
L_00445a00:;
  c->gpr[1] = (uint32_t)((uint32_t)5u);
  goto L_004459f7;
}

/* entry 004459ff */
void fn_004459ff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00445a20 */
void fn_00445a20(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)1230193741u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445a47;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[7]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00445a47:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 4)) goto L_00445a66;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = (uint32_t)4u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445b07;
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)7u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00445a66:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)196608u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4480784u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4294967295u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408348u)); uint32_t ret = 0x00445a8du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445a87u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445a9d;
L_00445a91:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
  goto L_00445b33;
L_00445a9d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2147483649u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)8u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408340u)); uint32_t ret = 0x00445abbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445ab5u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445ac8;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
  goto L_00445b33;
L_00445ac8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445b04;
L_00445ad5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408320u)); uint32_t ret = 0x00445ae0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445adau, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445a91;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408336u)); uint32_t ret = 0x00445aefu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445ae9u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445a91;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)64u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  if (rr_cond(c->eflags, 5)) goto L_00445ad5;
L_00445b04:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
L_00445b07:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967293u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445b16;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
L_00445b16:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967291u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408328u)); uint32_t ret = 0x00445b24u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445b1eu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445b3f;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445b3f;
L_00445b33:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445b3f;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00445b3fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445b3au, 0x00445c20u); fn_00445c20(c); rr_check_return(c, ret); }
L_00445b3f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00445ba0 */
void fn_00445ba0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050800u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00445ba8u, 0x00445bc6u); fn_00445bc6(c); return; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[2] = (uint32_t)((uint32_t)1u);
  { uint32_t ret = 0x00445bb6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445bb1u, 0x00445a20u); fn_00445a20(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x00445bb8u, 0x00445bc6u); fn_00445bc6(c); return; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050800u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)1u));
  rr_trace_call(0x00445bbfu, 0x00445bc6u); fn_00445bc6(c); return;
}

/* entry 00445bc6 */
void fn_00445bc6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00445bd0 */
void fn_00445bd0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr16((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)((uint32_t)(c->gpr[1] & 0xffffu))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)204u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6050792u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x00445bfdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445bf8u, 0x0040c4f0u); fn_0040c4f0(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->eflags = rr_neg32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->eflags = rr_neg32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00445c20 */
void fn_00445c20(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)1230193741u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445c32;
  c->gpr[0] = (uint32_t)((uint32_t)6u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00445c32:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445c95;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408312u)); uint32_t ret = 0x00445c44u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445c3eu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445c8a;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445c6d;
L_00445c54:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408316u)); uint32_t ret = 0x00445c60u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445c5au, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)64u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00445c54;
L_00445c6d:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408344u)); uint32_t ret = 0x00445c76u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445c70u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00445c8a:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = (uint32_t)4294967294u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)5u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00445c95:;
  c->gpr[0] = (uint32_t)((uint32_t)7u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00445cc0 */
void fn_00445cc0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050800u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445d8f;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6382547u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445d4d;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t ret = 0x00445ce9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445ce4u, 0x00445c20u); fn_00445c20(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050800u)));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)1230193741u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445d3a;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445d05;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x00445d05u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445d00u, 0x00445c20u); fn_00445c20(c); rr_check_return(c, ret); }
L_00445d05:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445d28;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407152u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00445d15u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445d13u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407160u)); uint32_t ret = 0x00445d1cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445d16u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00445d21u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445d1fu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407148u)); uint32_t ret = 0x00445d28u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445d22u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00445d28:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)1635017060u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407168u)); uint32_t ret = 0x00445d35u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445d2fu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050800u)));
L_00445d3a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00445d40u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445d3bu, 0x00403b52u); fn_00403b52(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6050800u), (uint32_t)((uint32_t)0u));
L_00445d4d:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6050796u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445d8f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)205u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6050792u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00445d6au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445d65u, 0x0040c4f0u); fn_0040c4f0(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)205u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6050792u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00445d7eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445d79u, 0x0040c4f0u); fn_0040c4f0(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)102u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6050792u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00445d8fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445d8au, 0x0040c4f0u); fn_0040c4f0(c); rr_check_return(c, ret); }
L_00445d8f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00445d96u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445d91u, 0x0040152du); fn_0040152d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6050800u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445e8e;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)36u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4294967295u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407176u)); uint32_t ret = 0x00445dc1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445dbbu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445e6a;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)1230193741u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  { uint32_t ret = 0x00445dedu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445de8u, 0x004014fbu); fn_004014fb(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445e0c;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406864u)); uint32_t ret = 0x00445dfeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445df8u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00445e08u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445e03u, 0x00445660u); fn_00445660(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_00445e11;
L_00445e0c:;
  c->gpr[7] = (uint32_t)((uint32_t)2u);
L_00445e11:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445e1e;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407168u)); uint32_t ret = 0x00445e1cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445e16u, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_00445e23;
L_00445e1e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[6]));
L_00445e23:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x00445e30u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445e2bu, 0x00404b83u); fn_00404b83(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445e6a;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050800u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t ret = 0x00445e47u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445e42u, 0x00445a20u); fn_00445a20(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445e60;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050800u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)1u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00445e60:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00445e6a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6050800u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00445e75u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445e70u, 0x00403b52u); fn_00403b52(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)4u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6050800u), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00445e8e:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)2u);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00445f10 */
void fn_00445f10(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])), b = (uint32_t)969u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445f40;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)3u; uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)2u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00445f3c;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408336u)); uint32_t ret = 0x00445f38u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445f32u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445f3f;
L_00445f3c:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec32(a, c->eflags); wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
L_00445f3f:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00445f40:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 24u; c->eip = t; return; }
}

/* entry 00445f60 */
void fn_00445f60(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)452u + (uint64_t)c->gpr[7])));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)112u + (uint64_t)c->gpr[7]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)756u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445f9e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)480u + (uint64_t)c->gpr[0])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[1])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00445f9e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)112u + (uint64_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00445f9e;
  wr32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
L_00445f9e:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5908783u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00446212;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6391228u)), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00446212;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)756u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445fe8;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[7])), b = (uint32_t)16u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00445fde;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x00445fd1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445fccu, 0x0040193du); fn_0040193d(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)180u);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967243u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00445fdeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445fd9u, 0x00405a01u); fn_00405a01(c); rr_check_return(c, ret); }
L_00445fde:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x00445fe3u, 0x00405e7au); fn_00405e7a(c); return;
L_00445fe8:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00445fefu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00445feau, 0x00401b90u); fn_00401b90(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305516u)));
  if (rr_cond(c->eflags, 5)) goto L_00446031;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)224u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446031;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)3u);
  if (rr_cond(c->eflags, 5)) goto L_0044600b;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)456u + (uint64_t)c->gpr[7])));
L_0044600b:;
  wr32((uint32_t)((uint64_t)(uint32_t)468u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305516u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00446023u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044601eu, 0x00403fe9u); fn_00403fe9(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0044602cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446027u, 0x00403512u); fn_00403512(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305516u)));
L_00446031:;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[3]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)10u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446076;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)11u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446076;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)12u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446076;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)13u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446076;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)192u; uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)128u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004460c5;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)18u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446062;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)19u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446062;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)24u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446062;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)25u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004460c5;
L_00446062:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0044606bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446066u, 0x00403fe9u); fn_00403fe9(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00446074u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044606fu, 0x00403512u); fn_00403512(c); rr_check_return(c, ret); }
  goto L_004460c5;
L_00446076:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)160u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004460bd;
  { uint32_t ret = 0x00446081u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044607cu, 0x00404aa2u); fn_00404aa2(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)468u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004460a7;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004460c5;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[7]));
  c->gpr[1] = (uint32_t)((uint32_t)6u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[7]));
  { uint32_t ret = 0x004460a5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004460a0u, 0x00402a6du); fn_00402a6d(c); rr_check_return(c, ret); }
  goto L_004460c5;
L_004460a7:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[7]));
  c->gpr[1] = (uint32_t)((uint32_t)7u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[7]));
  { uint32_t ret = 0x004460bbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004460b6u, 0x00402a6du); fn_00402a6d(c); rr_check_return(c, ret); }
  goto L_004460c5;
L_004460bd:;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)255u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t ret = 0x004460c5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004460c0u, 0x00404aa2u); fn_00404aa2(c); rr_check_return(c, ret); }
L_004460c5:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004460ccu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004460c7u, 0x00401b90u); fn_00401b90(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004460d7;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004460d7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004460d2u, 0x00403210u); fn_00403210(c); rr_check_return(c, ret); }
L_004460d7:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305516u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)256u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446130;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)756u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00446130;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[6])), b = (uint32_t)1000u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00446130;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00446107u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446102u, 0x004053fdu); fn_004053fd(c); rr_check_return(c, ret); }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)38u) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x00446110u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044610bu, 0x0040428cu); fn_0040428c(c); rr_check_return(c, ret); }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)38u) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x00446119u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446114u, 0x00405fb0u); fn_00405fb0(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])), b = (uint32_t)4294958296u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  wr32((uint32_t)((uint64_t)(uint32_t)756u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)2u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305516u)));
L_00446130:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[6])), b = (uint32_t)16u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446160;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[6])), b = (uint32_t)300u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00446152;
  c->gpr[2] = (uint32_t)((uint32_t)180u);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967243u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00446152u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044614du, 0x00405a01u); fn_00405a01(c); rr_check_return(c, ret); }
L_00446152:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00446159u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446154u, 0x00405d3fu); fn_00405d3f(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)2u);
  goto L_004461b7;
L_00446160:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)17u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)17u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00446176;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00446170u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044616bu, 0x00403058u); fn_00403058(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305516u)));
L_00446176:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 4)) goto L_00446199;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5915608u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044618d;
  { uint32_t ret = 0x0044618bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446186u, 0x0040328du); fn_0040328d(c); rr_check_return(c, ret); }
  goto L_0044619e;
L_0044618d:;
  c->gpr[2] = (uint32_t)((uint32_t)1u);
  { uint32_t ret = 0x00446197u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446192u, 0x0040423cu); fn_0040423c(c); rr_check_return(c, ret); }
  goto L_0044619e;
L_00446199:;
  { uint32_t ret = 0x0044619eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446199u, 0x00405d3fu); fn_00405d3f(c); rr_check_return(c, ret); }
L_0044619e:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305516u)));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)2u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004461b0;
  c->gpr[2] = (uint32_t)((uint32_t)2u);
  goto L_004461b7;
L_004461b0:;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004461c4;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
L_004461b7:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004461beu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004461b9u, 0x0040423cu); fn_0040423c(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305516u)));
L_004461c4:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)1024u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004461d3;
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  goto L_004461de;
L_004461d3:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[2] & 0xffu))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)8u; uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->eflags = rr_neg32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[0] = (uint32_t)(r); }
L_004461de:;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)4u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004461fa;
  c->gpr[2] = (uint32_t)((uint32_t)1u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004461f0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004461ebu, 0x004030a8u); fn_004030a8(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x004461f5u, 0x00405597u); fn_00405597(c); return;
L_004461fa:;
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)2u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00446208u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446203u, 0x004030a8u); fn_004030a8(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x0044620du, 0x00405597u); fn_00405597(c); return;
L_00446212:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x00446219u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446214u, 0x00405e7au); fn_00405e7a(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[6])), b = (uint32_t)16u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044623e;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[6])), b = (uint32_t)300u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044623e;
  c->gpr[2] = (uint32_t)((uint32_t)180u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967243u + (uint64_t)c->gpr[2]));
  rr_trace_call(0x00446239u, 0x00405a01u); fn_00405a01(c); return;
L_0044623e:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00446300 */
void fn_00446300(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5946520u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00446307u, 0x0044637du); fn_0044637d(c); return; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5824532u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x00446310u, 0x0044637du); fn_0044637d(c); return; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044631b;
  { uint32_t ret = 0x0044631bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446316u, 0x004051d2u); fn_004051d2(c); rr_check_return(c, ret); }
L_0044631b:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6402180u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446337;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x0044632du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044632bu, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6402180u), (uint32_t)((uint32_t)0u));
L_00446337:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6402152u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044636b;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407152u)); uint32_t ret = 0x00446347u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446341u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407160u)); uint32_t ret = 0x0044634eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446348u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6402152u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407152u)); uint32_t ret = 0x0044635au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446354u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407148u)); uint32_t ret = 0x00446361u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044635bu, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6402152u), (uint32_t)((uint32_t)0u));
L_0044636b:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925128u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x00446372u, 0x00405506u); fn_00405506(c); return; }
  rr_trace_call(0x00446378u, 0x0040278eu); fn_0040278e(c); return;
}

/* entry 0044637d */
void fn_0044637d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004463a0 */
void fn_004463a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5946520u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004463b4;
  wr32((uint32_t)((uint64_t)(uint32_t)6051112u), (uint32_t)((uint32_t)0u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004463b4:;
  wr32((uint32_t)((uint64_t)(uint32_t)6050812u), (uint32_t)((uint32_t)0u));
  { uint32_t ret = 0x004463c3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004463beu, 0x00446d70u); fn_00446d70(c); rr_check_return(c, ret); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308257u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)3u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004463d8;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)5u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004463d8;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)6u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004463d8;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_004463dd;
L_004463d8:;
  c->gpr[0] = (uint32_t)((uint32_t)3u);
L_004463dd:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5824532u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)6050816u), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_004464c6;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083700u)));
  { uint32_t ret = 0x004463fau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004463f5u, 0x00402ef0u); fn_00402ef0(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00446415;
  { uint32_t ret = 0x00446403u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004463feu, 0x00446560u); fn_00446560(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044640c;
  wr32((uint32_t)((uint64_t)(uint32_t)6305540u), (uint32_t)((uint32_t)c->gpr[0]));
L_0044640c:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  goto L_0044648e;
L_00446415:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5946520u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044648c;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5824532u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044648c;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6402180u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446443;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00446439u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446437u, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6402180u), (uint32_t)((uint32_t)0u));
L_00446443:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6402152u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446477;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407152u)); uint32_t ret = 0x00446453u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044644du, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407160u)); uint32_t ret = 0x0044645au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446454u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6402152u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407152u)); uint32_t ret = 0x00446466u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446460u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407148u)); uint32_t ret = 0x0044646du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446467u, t); dispatch(c, t); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6402152u), (uint32_t)((uint32_t)0u));
L_00446477:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5925128u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446487;
  { uint32_t ret = 0x00446485u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446480u, 0x00405506u); fn_00405506(c); rr_check_return(c, ret); }
  goto L_0044648c;
L_00446487:;
  { uint32_t ret = 0x0044648cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446487u, 0x0040278eu); fn_0040278e(c); rr_check_return(c, ret); }
L_0044648c:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
L_0044648e:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5908781u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051112u), (uint32_t)((uint32_t)c->gpr[1]));
  if (rr_cond(c->eflags, 4)) goto L_004464ab;
  { uint32_t ret = 0x004464a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044649du, 0x0040406bu); fn_0040406b(c); rr_check_return(c, ret); }
  wr8((uint32_t)((uint64_t)(uint32_t)6382547u), (uint8_t)((uint32_t)0u));
  goto L_004464c6;
L_004464ab:;
  c->gpr[2] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5947853u))));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083700u)));
  { uint32_t ret = 0x004464bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004464b8u, 0x00405178u); fn_00405178(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)6382547u), (uint8_t)((rr_cond(c->eflags, 4) ? 1u : 0u)));
L_004464c6:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050820u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050828u)));
L_004464d2:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004464ff;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] * 8u));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - 1u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6050828u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6050832u + (uint64_t)c->gpr[0] * 4u));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)10u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004464fb;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6050828u), (uint32_t)((uint32_t)c->gpr[1]));
L_004464fb:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004464d2;
L_004464ff:;
  wr32((uint32_t)((uint64_t)(uint32_t)6050820u), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00446560 */
void fn_00446560(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)332u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266720u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266720u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266720u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266720u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266720u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266728u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266728u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266728u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266728u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266728u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266740u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266740u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266740u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266740u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266740u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966964u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266752u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966968u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266764u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966972u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266776u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966976u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266788u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966980u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266776u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966984u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266788u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966988u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266800u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966992u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266808u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966996u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266816u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967000u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266828u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967004u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266840u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967008u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266848u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967012u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266860u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967016u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266872u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967020u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266884u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967024u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266896u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967028u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266908u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266920u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967036u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266932u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967040u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266944u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967044u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266956u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967048u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266968u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967052u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266980u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967056u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5266992u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967060u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267004u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967064u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267016u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967068u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267028u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967072u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267040u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967076u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267052u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967080u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267064u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967084u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267072u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967088u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267084u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967092u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267096u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967096u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267108u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967100u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267120u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967104u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267132u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967108u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267144u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967112u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267156u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967116u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267168u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967120u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267180u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967124u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267192u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967128u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267204u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967132u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267216u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967136u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267228u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267240u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267252u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267264u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267272u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967156u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267284u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267296u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267308u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267320u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267332u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967176u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267344u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267356u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267364u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267376u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267388u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267400u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267412u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267424u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267436u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967212u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267448u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267460u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267472u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308260u)))));
  c->gpr[1] = (uint32_t)((uint32_t)5267528u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5267520u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267484u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267496u));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[0] * 4u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5267508u));
  { uint32_t ret = 0x00446862u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044685du, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044687b;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0044686du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446868u, 0x00405628u); fn_00405628(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6382208u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  goto L_00446880;
L_0044687b:;
  c->gpr[3] = (uint32_t)((uint32_t)1u);
L_00446880:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
L_00446883:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966964u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u)));
  c->gpr[1] = (uint32_t)((uint32_t)5267528u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5267520u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00446899u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446894u, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004468ae;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004468a4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044689fu, 0x00405628u); fn_00405628(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6382212u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004468b3;
L_004468ae:;
  c->gpr[3] = (uint32_t)((uint32_t)1u);
L_004468b3:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)272u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00446883;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004469a0 */
void fn_004469a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051112u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x004469a7u, 0x004469d8u); fn_004469d8(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)6382208u);
L_004469b0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004469cc;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004469c3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004469c1u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)1u));
L_004469cc:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)6382484u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004469b0;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x004469d7u, 0x004469d8u); fn_004469d8(c); return;
}

/* entry 004469d8 */
void fn_004469d8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004469f0 */
void fn_004469f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5824532u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00446b89;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051112u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446b89;
  { uint32_t ret = 0x00446a0fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446a0au, 0x00447600u); fn_00447600(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051144u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00446b84;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)352u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446a6f;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00446a6f;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)356u + (uint64_t)c->gpr[6])), b = (uint32_t)50u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00446a6f;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)756u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00446a6f;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5858841u))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[6]));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)13u);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)344u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00446a6a;
  c->gpr[1] = (uint32_t)((uint32_t)17u);
L_00446a6a:;
  { uint32_t ret = 0x00446a6fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446a6au, 0x00402a6du); fn_00402a6d(c); rr_check_return(c, ret); }
L_00446a6f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)320u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[0])), b = (uint32_t)3u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)6050809u), (uint8_t)((rr_cond(c->eflags, 4) ? 1u : 0u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)756u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00446b78;
  switch (c->gpr[0]) {
  case 0: goto L_00446b43;
  case 1: goto L_00446b03;
  case 2: goto L_00446a96;
  case 3: goto L_00446b43;
  default: rr_abort("jump table 00446b94 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_00446a96:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051172u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446acb;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382320u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00446aafu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446aadu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382320u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6051172u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
L_00446acb:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[2])), b = (uint32_t)5u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[2]));
  if (rr_cond(c->eflags, 14)) goto L_00446b78;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)12u);
  { uint32_t ret = 0x00446af2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446aedu, 0x00402a6du); fn_00402a6d(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)756u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)6051196u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x00446afeu, 0x00447900u); fn_00447900(c); return;
L_00446b03:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[2])), b = (uint32_t)800u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[2]));
  if (rr_cond(c->eflags, 14)) goto L_00446b43;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[2])), b = (uint32_t)400u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00446b43;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)16u);
  { uint32_t ret = 0x00446b32u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446b2du, 0x00402a6du); fn_00402a6d(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)756u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)6051196u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x00446b3eu, 0x00447900u); fn_00447900(c); return;
L_00446b43:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051172u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446b78;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382320u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00446b5cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446b5au, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382320u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6051172u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
L_00446b78:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)756u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)6051196u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00446b84:;
  rr_trace_call(0x00446b84u, 0x00447900u); fn_00447900(c); return;
L_00446b89:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  rr_trace_call(0x00446b8fu, 0x00447240u); fn_00447240(c); return;
}

/* entry 00446b94 */
void fn_00446b94(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 1u))) * (int64_t)(int32_t)(uint32_t)107u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + 1u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1124090986u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)1124090986u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { int64_t p = (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 1u))) * (int64_t)(int32_t)(uint32_t)4294967244u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { rr_trap(c, 0x00446ba6u, "int3"); }
}

/* entry 00446c20 */
void fn_00446c20(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051112u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00446c27u, 0x00446c5fu); fn_00446c5f(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)6382208u);
L_00446c30:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[2])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446c53;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[2])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00446c4au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00446c48u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
L_00446c53:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)6382484u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00446c30;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x00446c5eu, 0x00446c5fu); fn_00446c5f(c); return;
}

/* entry 00446c5f */
void fn_00446c5f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00446c70 */
void fn_00446c70(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050820u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)10u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00446d32;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050824u)));
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] * 8u));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6050832u + (uint64_t)c->gpr[6] * 4u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446cbf;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)6050836u + (uint64_t)c->gpr[6] * 4u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)6050840u + (uint64_t)c->gpr[6] * 4u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)6050844u + (uint64_t)c->gpr[6] * 4u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00446ce0;
L_00446cbf:;
  wr32((uint32_t)((uint64_t)(uint32_t)6050836u + (uint64_t)c->gpr[6] * 4u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6050840u + (uint64_t)c->gpr[6] * 4u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6050844u + (uint64_t)c->gpr[6] * 4u), (uint32_t)((uint32_t)0u));
L_00446ce0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)6050848u + (uint64_t)c->gpr[6] * 4u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6050852u + (uint64_t)c->gpr[6] * 4u), (uint32_t)((uint32_t)0u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446d08;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)6050856u + (uint64_t)c->gpr[6] * 4u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00446d13;
L_00446d08:;
  wr32((uint32_t)((uint64_t)(uint32_t)6050856u + (uint64_t)c->gpr[6] * 4u), (uint32_t)((uint32_t)0u));
L_00446d13:;
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6050824u), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)10u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)6050820u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 12)) goto L_00446d32;
  wr32((uint32_t)((uint64_t)(uint32_t)6050824u), (uint32_t)((uint32_t)0u));
L_00446d32:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00446d70 */
void fn_00446d70(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)404u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  rr_sse_xor(c, 0, c->xmm[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)100u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294966892u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294966908u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824532u))) & 0xffu);
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267552u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294966924u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267584u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294966940u + (uint64_t)c->gpr[5]));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824528u)));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267616u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294966956u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267648u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294966972u + (uint64_t)c->gpr[5]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824600u)));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267680u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294966988u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267712u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967004u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267744u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967020u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267776u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967036u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267808u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967052u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267840u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967068u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267872u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967084u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267904u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967100u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267936u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967116u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5267968u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967132u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5268000u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5268032u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5268064u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5268096u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5268128u));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)((uint32_t)c->gpr[7]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967212u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5268160u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5268192u));
  { uint64_t p = (uint64_t)c->gpr[0] * (uint64_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5268224u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)5268256u));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[2] = (uint32_t)(r); } }
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966892u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[2] * 4u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6051140u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446f0a;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446f0a;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824604u)))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051144u), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_00446f14;
L_00446f0a:;
  wr32((uint32_t)((uint64_t)(uint32_t)6051144u), (uint32_t)((uint32_t)1u));
L_00446f14:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824576u)));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)((uint32_t)c->gpr[6]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint64_t p = (uint64_t)c->gpr[0] * (uint64_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966892u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[2] * 4u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6051132u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446f51;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446f51;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824580u)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051136u), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_00446f5b;
L_00446f51:;
  wr32((uint32_t)((uint64_t)(uint32_t)6051136u), (uint32_t)((uint32_t)1u));
L_00446f5b:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824648u)));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)((uint32_t)c->gpr[6]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint64_t p = (uint64_t)c->gpr[0] * (uint64_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966892u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[2] * 4u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6051156u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446f98;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446f98;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824652u)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051160u), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_00446fa2;
L_00446f98:;
  wr32((uint32_t)((uint64_t)(uint32_t)6051160u), (uint32_t)((uint32_t)1u));
L_00446fa2:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5824672u)));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)((uint32_t)c->gpr[6]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint64_t p = (uint64_t)c->gpr[0] * (uint64_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966892u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[2] * 4u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6051164u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446fe4;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00446fe4;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5824676u)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)6051168u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00446fe4:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)6051168u), (uint32_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004470a0 */
void fn_004470a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6305556u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(0u - a); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)7680u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004471cd;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u));
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[3] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)6305544u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044710a;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004471cd;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)54u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)54u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)3u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044710a;
  { uint32_t ret = 0x00447108u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447103u, 0x00447550u); fn_00447550(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
L_0044710a:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)7680u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004471cd;
  c->gpr[0] = (uint32_t)((uint32_t)7680u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[7])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305540u)));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)3u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)20643840u);
  if (rr_cond(c->eflags, 8)) { c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  c->gpr[6] = (uint32_t)((uint32_t)80640u);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[6]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00447177u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447172u, 0x00403a2bu); fn_00403a2b(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)192u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00447189;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)256u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  goto L_00447197;
L_00447189:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)64u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00447197;
  c->gpr[0] = (uint32_t)((uint32_t)128u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
L_00447197:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[7] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[0]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[0]) * (int64_t)(int32_t)(uint32_t)20479u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)65535u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { c->eflags = rr_sar32(a, cnt, c->eflags); uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[6]) * (int64_t)(int32_t)(uint32_t)98u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
L_004471cd:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)32768u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
}

/* entry 00447240 */
void fn_00447240(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)744u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00447259;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00447317;
L_00447259:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])), b = (uint32_t)100u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044728c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044728c;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)732u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)732u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4096u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)736u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)40958u));
  c->gpr[2] = (uint32_t)((uint32_t)65535u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0044728c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)572u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)744u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)460u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[0] * 8u)));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)732u + (uint64_t)c->gpr[6]));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8192u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)756u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004472e2;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)8192u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004472e2;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294963200u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)736u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)40958u));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004472e2:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8192u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004472fe;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  wr32((uint32_t)((uint64_t)(uint32_t)736u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)40958u));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004472fe:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294959104u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044730a;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
L_0044730a:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)736u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)40958u));
L_00447317:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00447350 */
void fn_00447350(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00447369;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004474ce;
L_00447369:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)6305556u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)7680u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004474ce;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[7])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)6305544u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)54u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)54u + (uint64_t)c->gpr[1])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)3u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004473c3;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x004473beu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004473b9u, 0x00447550u); fn_00447550(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
L_004473c3:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)7680u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004474ce;
  c->gpr[0] = (uint32_t)((uint32_t)7680u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)3u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_00447434;
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)6305540u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)80640u);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)216u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)((uint32_t)20643840u);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[1]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00447464;
L_00447434:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305540u)));
  c->gpr[6] = (uint32_t)((uint32_t)80640u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)216u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)0u));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)20643840u);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[6]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)768u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044747b;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
L_00447464:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[7])));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)6305556u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00447474u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044746fu, 0x00403a2bu); fn_00403a2b(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_00447482;
L_0044747b:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)211u + (uint64_t)c->gpr[7])))));
L_00447482:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)192u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00447492;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)256u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  goto L_004474a0;
L_00447492:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)64u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004474a0;
  c->gpr[0] = (uint32_t)((uint32_t)128u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004474a0:;
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[1]) * (int64_t)(int32_t)(uint32_t)98u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  wr32((uint32_t)((uint64_t)(uint32_t)212u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[0]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  wr32((uint32_t)((uint64_t)(uint32_t)200u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { c->eflags = rr_sar32(a, cnt, c->eflags); uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)204u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004474ce:;
  wr32((uint32_t)((uint64_t)(uint32_t)200u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)256u));
  wr32((uint32_t)((uint64_t)(uint32_t)204u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00447550 */
void fn_00447550(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004475d3;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004475d3;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305556u)));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)127u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6240896u + (uint64_t)c->gpr[0] * 4u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[7])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { c->eflags = rr_sar32(a, cnt, c->eflags); uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004475d3:;
  c->gpr[0] = (uint32_t)((uint32_t)2147483647u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00447600 */
void fn_00447600(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051136u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 5)) goto L_004476d8;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00447621u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044761cu, 0x00447350u); fn_00447350(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00447628u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447623u, 0x00447240u); fn_00447240(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)736u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)2299632163u);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)204u + (uint64_t)c->gpr[6]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t s = (uint32_t)c->gpr[1]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)732u + (uint64_t)c->gpr[6])));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)200u + (uint64_t)c->gpr[6]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051132u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)511u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)9u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050808u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 4)) goto L_00447689;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382212u)));
  { uint32_t ret = 0x00447681u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044767cu, 0x00403ba7u); fn_00403ba7(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382208u)));
  goto L_004476c6;
L_00447689:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6050809u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004476b5;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382216u)));
  { uint32_t ret = 0x0044769du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447698u, 0x00403ba7u); fn_00403ba7(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382212u)));
  { uint32_t ret = 0x004476a8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004476a3u, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382208u)));
  { uint32_t ret = 0x004476b3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004476aeu, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
  goto L_004476e3;
L_004476b5:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382208u)));
  { uint32_t ret = 0x004476c0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004476bbu, 0x00403ba7u); fn_00403ba7(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382212u)));
L_004476c6:;
  { uint32_t ret = 0x004476cbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004476c6u, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382216u)));
  { uint32_t ret = 0x004476d6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004476d1u, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
  goto L_004476e3;
L_004476d8:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t ret = 0x004476e3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004476deu, 0x00447240u); fn_00447240(c); rr_check_return(c, ret); }
L_004476e3:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051160u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00447861;
  c->gpr[0] = (uint32_t)((uint32_t)7680u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
L_00447712:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
L_00447715:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00447721;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00447806;
L_00447721:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00447787;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00447787;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6305556u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044774c;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044777f;
L_0044774c:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00447769;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  goto L_0044778c;
L_00447769:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044777a;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  goto L_0044778c;
L_0044777a:;
  c->gpr[6] = (uint32_t)((uint32_t)1u);
L_0044777f:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  goto L_0044778c;
L_00447787:;
  c->gpr[6] = (uint32_t)((uint32_t)1u);
L_0044778c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004477fc;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004477fc;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6305556u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004477b8;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004477f1;
L_004477b8:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004477d8;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  goto L_00447715;
L_004477d8:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004477ec;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  goto L_00447715;
L_004477ec:;
  c->gpr[6] = (uint32_t)((uint32_t)1u);
L_004477f1:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  goto L_00447715;
L_004477fc:;
  c->gpr[2] = (uint32_t)((uint32_t)1u);
  goto L_00447712;
L_00447806:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044781d;
  c->gpr[2] = (uint32_t)((uint32_t)3u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0044781bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447816u, 0x00448540u); fn_00448540(c); rr_check_return(c, ret); }
  goto L_00447833;
L_0044781d:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382220u)));
  { uint32_t ret = 0x00447828u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447823u, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382224u)));
  { uint32_t ret = 0x00447833u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044782eu, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
L_00447833:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044784b;
  c->gpr[2] = (uint32_t)((uint32_t)5u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00447846u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447841u, 0x00448540u); fn_00448540(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0044784b:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382228u)));
  { uint32_t ret = 0x00447856u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447851u, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382232u)));
  { uint32_t ret = 0x00447861u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044785cu, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
L_00447861:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00447900 */
void fn_00447900(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[0])), b = (uint32_t)16u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044795a;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6050812u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044795a;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051144u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00447950;
  { int64_t p = (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))) * (int64_t)(int32_t)(uint32_t)204u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6050816u)), b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)11025u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382236u + (uint64_t)c->gpr[1] * 4u)));
  { uint32_t ret = 0x00447950u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044794bu, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
L_00447950:;
  wr32((uint32_t)((uint64_t)(uint32_t)6050812u), (uint32_t)((uint32_t)1u));
L_0044795a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)3001u);
  c->gpr[3] = (uint32_t)((uint32_t)4097u);
L_00447970:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6050820u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044802b;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050828u)));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6050820u)); uint32_t r = (uint32_t)(a - 1u); wr32((uint32_t)((uint64_t)(uint32_t)6050820u), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] * 8u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6050828u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6050832u + (uint64_t)c->gpr[0] * 4u));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)10u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004479af;
  wr32((uint32_t)((uint64_t)(uint32_t)6050828u), (uint32_t)((uint32_t)0u));
L_004479af:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044802b;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)19u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004479c7;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004479c5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004479c0u, 0x00448280u); fn_00448280(c); rr_check_return(c, ret); }
  goto L_00447970;
L_004479c7:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051144u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00447970;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)22u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00447970;
  switch (c->gpr[0]) {
  case 0: goto L_00447caa;
  case 1: goto L_00447cf5;
  case 2: goto L_00447d40;
  case 3: goto L_00447bb4;
  case 4: goto L_00447c06;
  case 5: goto L_00447c58;
  case 6: goto L_004479dc;
  case 7: goto L_00447a30;
  case 8: goto L_00447b1e;
  case 9: goto L_00447b69;
  case 10: goto L_00447a88;
  case 11: goto L_00447ad3;
  case 12: goto L_00447db9;
  case 13: goto L_00447d8b;
  case 14: goto L_00447dfe;
  case 15: goto L_00447970;
  case 16: goto L_00447e44;
  case 17: goto L_00447f34;
  case 18: goto L_00447f9f;
  case 19: goto L_00447970;
  case 20: goto L_00447e16;
  case 21: goto L_00447e0a;
  case 22: goto L_00447fef;
  default: rr_abort("jump table 00448034 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_004479dc:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6050812u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00447970;
  { uint32_t ret = 0x004479eau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004479e5u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8525u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x004479f9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004479f4u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382300u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[3], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16383u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447a2bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447a26u, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447a30:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6050812u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00447970;
  { uint32_t ret = 0x00447a42u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447a3du, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8525u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00447a51u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447a4cu, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382304u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[3], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16383u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447a83u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447a7eu, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447a88:;
  { uint32_t ret = 0x00447a8du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447a88u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8525u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00447a9cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447a97u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382292u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[3], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16383u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447aceu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447ac9u, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447ad3:;
  { uint32_t ret = 0x00447ad8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447ad3u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8525u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00447ae7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447ae2u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382296u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[3], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16383u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447b19u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447b14u, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447b1e:;
  { uint32_t ret = 0x00447b23u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447b1eu, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8525u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00447b32u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447b2du, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382244u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[3], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16383u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447b64u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447b5fu, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447b69:;
  { uint32_t ret = 0x00447b6eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447b69u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8525u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00447b7du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447b78u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382248u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[3], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16383u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447bafu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447baau, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447bb4:;
  { uint32_t ret = 0x00447bb9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447bb4u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8525u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00447bc8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447bc3u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050816u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[3], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382268u + (uint64_t)c->gpr[1] * 4u)));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16383u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447c01u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447bfcu, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447c06:;
  { uint32_t ret = 0x00447c0bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447c06u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8525u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00447c1au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447c15u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050816u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[3], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382272u + (uint64_t)c->gpr[1] * 4u)));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16383u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447c53u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447c4eu, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447c58:;
  { uint32_t ret = 0x00447c5du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447c58u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8525u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00447c6cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447c67u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6050816u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[3], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382276u + (uint64_t)c->gpr[1] * 4u)));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16383u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447ca5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447ca0u, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447caa:;
  { uint32_t ret = 0x00447cafu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447caau, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8525u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00447cbeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447cb9u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382264u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[3], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16383u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447cf0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447cebu, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447cf5:;
  { uint32_t ret = 0x00447cfau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447cf5u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8525u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00447d09u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447d04u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382260u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[3], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16383u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447d3bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447d36u, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447d40:;
  { uint32_t ret = 0x00447d45u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447d40u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8525u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00447d54u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447d4fu, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382256u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[3], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16383u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447d86u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447d81u, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447d8b:;
  { uint32_t ret = 0x00447d90u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447d8bu, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382308u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)8525u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { int64_t p = (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))) * (int64_t)(int32_t)(uint32_t)150u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447db4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447dafu, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447db9:;
  { uint32_t ret = 0x00447dbeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447db9u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)1201u);
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[1], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382316u)));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)19400u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)11025u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447df9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447df4u, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447dfe:;
  wr8((uint32_t)((uint64_t)(uint32_t)6050808u), (uint8_t)((uint32_t)1u));
  goto L_00447970;
L_00447e0a:;
  wr8((uint32_t)((uint64_t)(uint32_t)6050808u), (uint8_t)((uint32_t)0u));
  goto L_00447970;
L_00447e16:;
  { uint32_t ret = 0x00447e1bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447e16u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382252u)));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)8525u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { int64_t p = (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))) * (int64_t)(int32_t)(uint32_t)150u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447e3fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447e3au, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447e44:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447e59u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447e54u, 0x004470a0u); fn_004470a0(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4000u + (uint64_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)5u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00447efc;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051172u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00447ea8;
  { int64_t p = (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))) * (int64_t)(int32_t)(uint32_t)130u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382320u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6051176u), (uint32_t)((uint32_t)13000u));
  { uint32_t ret = 0x00447e99u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447e94u, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051172u), (uint32_t)((uint32_t)1u));
  goto L_00447970;
L_00447ea8:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051176u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)30u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051176u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)20479u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00447ece;
  wr32((uint32_t)((uint64_t)(uint32_t)6051176u), (uint32_t)((uint32_t)20479u));
  c->gpr[1] = (uint32_t)((uint32_t)20479u);
L_00447ece:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t s = (uint32_t)c->gpr[1]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382320u)));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447ef7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447ef2u, 0x00403ba7u); fn_00403ba7(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447efc:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051172u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00447970;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382320u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00447f19u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447f17u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382320u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6051172u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  goto L_00447970;
L_00447f34:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447f49u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447f44u, 0x004470a0u); fn_004470a0(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)20479u);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)20479u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t ret = 0x00447f62u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447f5du, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)401u);
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[1], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382312u)));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)10825u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t s = (uint32_t)c->gpr[6]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t ret = 0x00447f9au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447f95u, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447f9f:;
  { uint32_t ret = 0x00447fa4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447f9fu, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[7], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8525u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x00447fb3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447faeu, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)4294960471u);
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], (uint32_t)c->gpr[1], &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382324u)));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)13652u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t s = (uint32_t)c->gpr[2]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00447feau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447fe5u, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_00447fef:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00448004u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00447fffu, 0x004470a0u); fn_004470a0(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { int64_t p = (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051140u))) * (int64_t)(int32_t)(uint32_t)150u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)11025u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6381936u + (uint64_t)c->gpr[1] * 4u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00448026u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448021u, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  goto L_00447970;
L_0044802b:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00448034 */
void fn_00448034(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_stos8(c, 0);
  if (rr_cond(c->eflags, 12)) goto L_0044807b;
  { uint32_t a = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (c->gpr[1] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  if (rr_cond(c->eflags, 12)) goto L_0044807f;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)125u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)125u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + 1u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2080768068u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[7] * 2u)), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)2080768068u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[7] * 2u), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + 1u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)124u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)124u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + 1u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  if (rr_cond(c->eflags, 9)) goto L_00448093;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  if (rr_cond(c->eflags, 10)) goto L_00448097;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  if (rr_cond(c->eflags, 11)) goto L_0044809b;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)123u + (uint64_t)c->gpr[1])), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)123u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + 1u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)3540010106u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)3540010106u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  if (rr_cond(c->eflags, 10)) goto L_004480a7;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2332050557u + (uint64_t)c->gpr[1])), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)2332050557u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  if (rr_cond(c->eflags, 13)) goto L_004480af;
  { uint32_t a = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (c->gpr[2] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  if (rr_cond(c->eflags, 13)) goto L_004480b3;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)121u + (uint64_t)c->gpr[0])), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)121u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + 1u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)68u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 2u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)68u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 2u), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[7] * 2u)), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[7] * 2u), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + 1u); c->gpr[4] = (uint32_t)(r); }
L_0044807b:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1879065727u + (uint64_t)c->gpr[7])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)1879065727u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  goto L_00448081;
L_0044807f:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)121u + (uint64_t)c->gpr[0])), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)121u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  goto L_00448082;
L_00448081:;
  if (rr_cond(c->eflags, 9)) goto L_004480c7;
L_00448082:;
  { uint32_t a = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + 1u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  if (rr_cond(c->eflags, 14)) goto L_004480cb;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  if (rr_cond(c->eflags, 14)) goto L_004480cf;
  { uint32_t a = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (c->gpr[3] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  if (rr_cond(c->eflags, 15)) goto L_004480d3;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { rr_trap(c, 0x00448091u, "int3"); }
L_00448093:;
  { rr_trap(c, 0x00448093u, "int3"); }
L_00448097:;
  { rr_trap(c, 0x00448097u, "int3"); }
L_0044809b:;
  { rr_trap(c, 0x0044809bu, "int3"); }
L_004480a7:;
  { rr_trap(c, 0x004480a7u, "int3"); }
L_004480af:;
  { rr_trap(c, 0x004480afu, "int3"); }
L_004480b3:;
  { rr_trap(c, 0x004480b3u, "int3"); }
L_004480c7:;
  { rr_trap(c, 0x004480c7u, "int3"); }
L_004480cb:;
  { rr_trap(c, 0x004480cbu, "int3"); }
L_004480cf:;
  { rr_trap(c, 0x004480cfu, "int3"); }
L_004480d3:;
  { rr_trap(c, 0x004480d3u, "int3"); }
}

/* entry 00448280 */
void fn_00448280(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051168u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004484a4;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004482adu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004482a8u, 0x004470a0u); fn_004470a0(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051164u)));
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint64_t p = (uint64_t)c->gpr[0] * (uint64_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)16384u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00448328;
  c->gpr[6] = (uint32_t)((uint32_t)16384u);
L_004482d0:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051180u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448353;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382332u)));
  { uint32_t ret = 0x004482e4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004482dfu, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382328u)));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)11025u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004482fbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004482f6u, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051180u), (uint32_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)6051184u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6051188u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6051192u), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00448328:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004482d0;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382328u)));
  { uint32_t ret = 0x00448337u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448332u, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382332u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6051180u), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t ret = 0x00448348u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448343u, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051184u), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00448353:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051188u)));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051184u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051188u), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_004483f9;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)600u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004483e0;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051192u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448388;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382328u)));
  goto L_00448410;
L_00448388:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382328u)));
  { uint32_t ret = 0x00448393u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044838eu, 0x00405e39u); fn_00405e39(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004484a3;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382328u)));
  { uint32_t ret = 0x004483a6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004483a1u, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382332u)));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)11025u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004483bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004483b8u, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051184u), (uint32_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)6051188u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6051192u), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004483e0:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382328u)));
  c->gpr[2] = (uint32_t)((uint32_t)11025u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004483f4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004483efu, 0x00403ba7u); fn_00403ba7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004483f9:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)120u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00448484;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051192u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448430;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382332u)));
L_00448410:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6051192u), (uint32_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x0044842bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448429u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00448430:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382332u)));
  { uint32_t ret = 0x0044843bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448436u, 0x00405e39u); fn_00405e39(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004484a3;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382332u)));
  { uint32_t ret = 0x0044844au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448445u, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382328u)));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)11025u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00448461u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044845cu, 0x0040136bu); fn_0040136b(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051184u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6051188u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6051192u), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00448484:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382332u)));
  { uint32_t ret = 0x0044848fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044848au, 0x00405e39u); fn_00405e39(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382332u)));
  c->gpr[2] = (uint32_t)((uint32_t)11025u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004484a3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044849eu, 0x00403ba7u); fn_00403ba7(c); rr_check_return(c, ret); }
L_004484a3:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004484a4:;
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00448540 */
void fn_00448540(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t ret = 0x0044854bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448546u, 0x00447350u); fn_00447350(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)204u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00448618;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004485cb;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0044856au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448565u, 0x00447240u); fn_00447240(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)736u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)2299632163u);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)204u + (uint64_t)c->gpr[6]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)212u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t s = (uint32_t)c->gpr[1]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382208u + (uint64_t)c->gpr[7] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051156u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)732u + (uint64_t)c->gpr[6])));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)200u + (uint64_t)c->gpr[6]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)511u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)9u & 31u; if (cnt) { c->eflags = rr_sar32(a, cnt, c->eflags); uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  { uint32_t ret = 0x004485bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004485b8u, 0x00403ba7u); fn_00403ba7(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382212u + (uint64_t)c->gpr[7] * 4u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x004485c6u, 0x00401262u); fn_00401262(c); return;
L_004485cb:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448618;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382208u + (uint64_t)c->gpr[7] * 4u)));
  { uint32_t ret = 0x004485dcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004485d7u, 0x00401262u); fn_00401262(c); rr_check_return(c, ret); }
  { int64_t p = (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)204u + (uint64_t)c->gpr[6]))) * (int64_t)(int32_t)(uint32_t)20479u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  c->gpr[0] = (uint32_t)((uint32_t)1374389535u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)212u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t s = (uint32_t)c->gpr[1]; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6382212u + (uint64_t)c->gpr[7] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)13u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)31u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)200u + (uint64_t)c->gpr[6]))) * (int64_t)(int32_t)(uint32_t)59u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051156u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00448618u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448613u, 0x00403ba7u); fn_00403ba7(c); rr_check_return(c, ret); }
L_00448618:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00448660 */
void fn_00448660(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)60u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)320u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[2]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448692;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)61u + (uint64_t)c->gpr[2])), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004488ff;
L_00448692:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[5]))) & 0xffu);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004487c6;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004487c6;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)97u + (uint64_t)c->gpr[2])))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004486e0:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044878f;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)108u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[1] * 4u)));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)104u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00448700:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  rr_sse_load128(c, 1, (uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]));
  rr_sse_store128(c, 1, (uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0044870f;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->gpr[0] = (uint32_t)(r); }
L_0044870f:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1024u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00448740;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)97u + (uint64_t)c->gpr[2])), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448740;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)172u + (uint64_t)c->gpr[2])), b = (uint32_t)16384u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448740;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 2u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  rr_sse_load128(c, 1, (uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  goto L_00448746;
L_00448740:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
L_00448746:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0044877c;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0044877c;
  rr_sse_mov128(c, 0, c->xmm[1]);
  rr_sse_psrldq(c, 0, (uint32_t)4u);
  c->gpr[0] = (uint32_t)(rr_sse_movd_val(c, 0));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0044877c;
  rr_sse_mov128(c, 0, c->xmm[1]);
  rr_sse_psrldq(c, 0, (uint32_t)12u);
  c->gpr[0] = (uint32_t)(rr_sse_movd_val(c, 0));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004487a3;
L_0044877c:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00448700;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
L_0044878f:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[5])))));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004487c6;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  goto L_004486e0;
L_004487a3:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5])));
  rr_sse_store128(c, 1, (uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)108u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[2] * 4u)));
  goto L_004488f8;
L_004487c6:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)61u + (uint64_t)c->gpr[2]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004488fd;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004488fd;
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)67u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
L_004487f0:;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[3] * 1u)))));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044883c;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[0] * 1u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)68u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[0] * 1u)));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
L_00448808:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0044882b;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0044882b;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0044882b;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00448853;
L_0044882b:;
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00448808;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[5]))) & 0xffu);
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_0044883c:;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004488fd;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[5]))) & 0xffu);
  goto L_004487f0;
L_00448853:;
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rr_sse_movd_val(c, 0));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[1])), b = (uint32_t)16u; c->eflags = rr_and8(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 4)) goto L_0044889e;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[2])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004488fd;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[2]))) & 0xffu);
L_00448887:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004488e6;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004488f1;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294950913u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  goto L_004488ee;
L_0044889e:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[2]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)3u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_00448887;
  wr32((uint32_t)((uint64_t)(uint32_t)6381828u), (uint32_t)((uint32_t)2u));
  wr32((uint32_t)((uint64_t)(uint32_t)6381924u), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)6382052u), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)420u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)416u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)6381632u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004488fd;
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004488d5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004488d3u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004488e2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004488ddu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004488e6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294959104u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
L_004488ee:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004488f1:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[2])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
L_004488f8:;
  { uint32_t ret = 0x004488fdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004488f8u, 0x004489c0u); fn_004489c0(c); rr_check_return(c, ret); }
L_004488fd:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004488ff:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x0044890au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448905u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004489c0 */
void fn_004489c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967040u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967168u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6381660u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6381944u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6381940u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)320u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)6381672u), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)((uint32_t)6381632u);
  wr32((uint32_t)((uint64_t)(uint32_t)6381664u), (uint32_t)((uint32_t)0u));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)6381660u));
  wr32((uint32_t)((uint64_t)(uint32_t)6381676u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6381948u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6381952u), (uint32_t)((uint32_t)c->gpr[0]));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)6381680u));
  wr32((uint32_t)((uint64_t)(uint32_t)6381696u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6381828u), (uint32_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)6381868u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6381876u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6381872u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6381896u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6381904u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6381900u), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6382004u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)6382012u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6382008u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6382016u), (uint32_t)((uint32_t)192u));
  wr32((uint32_t)((uint64_t)(uint32_t)6382036u), (uint32_t)((uint32_t)16777216u));
  wr32((uint32_t)((uint64_t)(uint32_t)6382052u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)416u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)6381632u));
  { uint32_t ret = 0x00448ab7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448ab2u, 0x00448b10u); fn_00448b10(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)420u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00448ac5;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00448ac5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448ac3u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00448ac5:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00448b10 */
void fn_00448b10(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)36u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)324u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044936c;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)324u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044936c;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)404u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)404u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)400u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)400u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 1u));
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]), (uint8_t)((uint32_t)0u));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)9u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[7])));
  if (rr_cond(c->eflags, 14)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00448e11;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00448bd4;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448bd4;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  goto L_00448bf7;
L_00448bd4:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00448bef;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448bef;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  goto L_00448bf7;
L_00448bef:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00448bf7:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[7])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00448c62;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00448c62;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[6])), b = (uint32_t)8192u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 14)) goto L_00448c62;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7])), b = (uint32_t)64u; uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00448c62:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00448ca6;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00448ca6;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[7])), b = (uint32_t)8192u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00448ca6;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6])), b = (uint32_t)64u; uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
L_00448ca6:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[2] & 0xffff00ffu) | (((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]))) & 0xffu) << 8);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00448d29;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00448cf6;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
L_00448cf6:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2048u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00448d1b;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00448d26;
L_00448d1b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
L_00448d26:;
  c->gpr[2] = (c->gpr[2] & 0xffff00ffu) | (((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]))) & 0xffu) << 8);
L_00448d29:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7])));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00448d86;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)1u; uint32_t r = a | b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6])), b = (uint32_t)2u; uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448dda;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[0]));
  { uint32_t ret = 0x00448d64u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448d5fu, 0x004035d5u); fn_004035d5(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[7])), b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448d73;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])), b = (uint32_t)20u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00448dda;
L_00448d73:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[2] = (uint32_t)((uint32_t)4294967293u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  goto L_00448dd1;
L_00448d86:;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)2u; uint32_t r = a | b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448dda;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[7])), b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448da9;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])), b = (uint32_t)20u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00448dc5;
L_00448da9:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[2] = (uint32_t)((uint32_t)4294967293u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t ret = 0x00448dc2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448dbdu, 0x004035d5u); fn_004035d5(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
L_00448dc5:;
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[0]));
L_00448dd1:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00448ddau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00448dd5u, 0x004035d5u); fn_004035d5(c); rr_check_return(c, ret); }
L_00448dda:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448e00;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(0u - a); c->gpr[1] = (uint32_t)(r); }
  goto L_00448e15;
L_00448e00:;
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(0u - a); c->gpr[1] = (uint32_t)(r); }
  goto L_00448e15;
L_00448e11:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_00448e15:;
  wr32((uint32_t)((uint64_t)(uint32_t)388u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)388u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  if (rr_cond(c->eflags, 14)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00448f0d;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2048u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]))) & 0xffu);
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00448eae;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)4u; uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6])), b = (uint32_t)8u; uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  goto L_00448ed4;
L_00448eae:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)8u; uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6])), b = (uint32_t)4u; uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
L_00448ed4:;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)268u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)268u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00448efc;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(0u - a); c->gpr[1] = (uint32_t)(r); }
  goto L_00448f11;
L_00448efc:;
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(0u - a); c->gpr[1] = (uint32_t)(r); }
  goto L_00448f11;
L_00448f0d:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_00448f11:;
  wr32((uint32_t)((uint64_t)(uint32_t)392u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)392u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00448f47;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
L_00448f47:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044904d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00448f6f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
L_00448f6f:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2048u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]))) & 0xffu);
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00448fd9;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)32u; uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)191u; uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)16u; uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 9)) goto L_00449016;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  goto L_00449016;
L_00448fd9:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)191u; uint32_t r = a & b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)16u; uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6])), b = (uint32_t)32u; uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_00449016;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)0u));
L_00449016:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)272u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)272u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044903c;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(0u - a); c->gpr[1] = (uint32_t)(r); }
  goto L_00449051;
L_0044903c:;
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(0u - a); c->gpr[1] = (uint32_t)(r); }
  goto L_00449051;
L_0044904d:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_00449051:;
  wr32((uint32_t)((uint64_t)(uint32_t)396u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)396u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00449348;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044908d;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044908d;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  goto L_004490ac;
L_0044908d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004490f6;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004490f6;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
L_004490ac:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004490c8;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
L_004490c8:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2048u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004490e6;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00449348;
L_004490e6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00449348;
L_004490f6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_0044911d;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[1] * 1u));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  goto L_00449125;
L_0044911d:;
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
L_00449125:;
  wr32((uint32_t)((uint64_t)(uint32_t)388u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)388u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)268u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)268u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_0044915d;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[1] * 1u));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  goto L_00449165;
L_0044915d:;
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
L_00449165:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)392u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)392u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00449192;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004491a0;
L_00449192:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(0u - a); c->gpr[1] = (uint32_t)(r); }
L_004491a0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004492a4;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)268u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004492a4;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]))) & 0xffu);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 12)) goto L_00449209;
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[0]));
  goto L_00449231;
L_00449209:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)2u; uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[7])), b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  if (rr_cond(c->eflags, 5)) goto L_00449223;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)20u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449240;
L_00449223:;
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[2] = (uint32_t)((uint32_t)4294967293u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
L_00449231:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x0044923au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449235u, 0x004035d5u); fn_004035d5(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_00449240:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]))) & 0xffu);
  if (rr_cond(c->eflags, 14)) goto L_0044926d;
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[0]));
  { uint32_t ret = 0x00449268u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449263u, 0x004035d5u); fn_004035d5(c); rr_check_return(c, ret); }
  goto L_00449348;
L_0044926d:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)2u; uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])), b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  if (rr_cond(c->eflags, 5)) goto L_00449288;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)20u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449348;
L_00449288:;
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[2] = (uint32_t)((uint32_t)4294967293u);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t ret = 0x0044929fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044929au, 0x004035d5u); fn_004035d5(c); rr_check_return(c, ret); }
  goto L_00449348;
L_004492a4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2048u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[7])), b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 4)) goto L_0044930b;
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]))) & 0xffu);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7])));
  if (rr_cond(c->eflags, 12)) goto L_004492f7;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)4u; uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  goto L_004492ff;
L_004492f7:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)8u; uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
L_004492ff:;
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
L_0044930b:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])), b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449348;
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])));
  if (rr_cond(c->eflags, 14)) goto L_00449337;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)4u; uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00449342;
L_00449337:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)8u; uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
L_00449342:;
  wr8((uint32_t)((uint64_t)(uint32_t)412u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
L_00449348:;
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[7]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[7])));
  wr8((uint32_t)((uint64_t)(uint32_t)6051278u), (uint8_t)((uint32_t)1u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)64u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)64u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
L_0044936c:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00449590 */
void fn_00449590(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr8((uint32_t)((uint64_t)(uint32_t)6051278u), (uint8_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004496e3;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
L_004495c0:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[3])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004496d3;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[3]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)6u; uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)6u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004496d3;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[3])))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967168u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[3])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004495f4;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004495f4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004495efu, 0x00448660u); fn_00448660(c); rr_check_return(c, ret); }
L_004495f4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[3])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)54u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  if (rr_cond(c->eflags, 4)) goto L_004496d0;
L_00449610:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)5u; uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)5u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004496c2;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004496d0;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004496c2;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)54u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)3u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004496c2;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[6])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[3])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[3] * 1u));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004496c2;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  wr32((uint32_t)((uint64_t)(uint32_t)416u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)416u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t ret = 0x004496a6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004496a1u, 0x00448b10u); fn_00448b10(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)420u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004496b4;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004496b4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004496b2u, t); dispatch(c, t); rr_check_return(c, ret); }
L_004496b4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)420u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004496c2;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004496c2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004496c0u, t); dispatch(c, t); rr_check_return(c, ret); }
L_004496c2:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00449610;
L_004496d0:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
L_004496d3:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004495c0;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004496e3:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6051278u))) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00449780 */
void fn_00449780(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044978f;
  { uint32_t ret = 0x0044978fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044978au, 0x00405b19u); fn_00405b19(c); rr_check_return(c, ret); }
L_0044978f:;
  wr32((uint32_t)((uint64_t)(uint32_t)6051280u), (uint32_t)((uint32_t)0u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004497a0 */
void fn_004497a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)251u; uint32_t r = a & b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6051300u), (uint8_t)((uint32_t)1u));
  wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[1]), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)8u; uint32_t r = a | b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)100u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[1]), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004497e0 */
void fn_004497e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449802;
L_004497f1:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004497fau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004497f5u, 0x0040312fu); fn_0040312f(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004497f1;
L_00449802:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00449810 */
void fn_00449810(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6051280u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044985e;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6381600u), (uint32_t)((uint32_t)150u));
  wr32((uint32_t)((uint64_t)(uint32_t)6381604u), (uint32_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)6051300u), (uint8_t)((uint32_t)0u));
  { uint32_t ret = 0x0044983bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449836u, 0x004016a9u); fn_004016a9(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051280u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6380752u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6380572u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6380756u), (uint32_t)((uint32_t)0u));
L_0044985e:;
  wr8((uint32_t)((uint64_t)(uint32_t)6381560u), (uint8_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6381564u), (uint32_t)((uint32_t)0u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00449890 */
void fn_00449890(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6051300u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 4)) goto L_0044990c;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
  wr8((uint32_t)((uint64_t)(uint32_t)6051300u), (uint8_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044990c;
L_004498c0:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[1])), b = (uint32_t)4u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00449904;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6380752u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004498de;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)6380752u), (uint32_t)((uint32_t)c->gpr[0]));
L_004498de:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6380572u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004498ef;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)6380572u), (uint32_t)((uint32_t)c->gpr[0]));
L_004498ef:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[1])), b = (uint32_t)8u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004498ff;
  { uint32_t ret = 0x004498fdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004498f8u, 0x0040312fu); fn_0040312f(c); rr_check_return(c, ret); }
  goto L_00449904;
L_004498ff:;
  { uint32_t ret = 0x00449904u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004498ffu, 0x004016e0u); fn_004016e0(c); rr_check_return(c, ret); }
L_00449904:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004498c0;
L_0044990c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449a7a;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6238772u)));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)6380756u), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12032u + (uint64_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  if (rr_cond(c->eflags, 4)) goto L_00449986;
L_00449941:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00449981;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044995f;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449976;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])), b = (uint32_t)12u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449976;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449976;
L_0044995f:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00449973u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044996eu, 0x00401d57u); fn_00401d57(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
L_00449976:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 5)) goto L_00449941;
L_00449981:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6238772u)));
L_00449986:;
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)6380752u), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3840u + (uint64_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  if (rr_cond(c->eflags, 4)) goto L_004499f1;
L_004499a0:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004499ec;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004499ca;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004499ba;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])), b = (uint32_t)12u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004499ca;
L_004499ba:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004499de;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])), b = (uint32_t)60u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004499de;
L_004499ca:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004499deu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004499d9u, 0x00401d57u); fn_00401d57(c); rr_check_return(c, ret); }
L_004499de:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 5)) goto L_004499a0;
L_004499ec:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6238772u)));
L_004499f1:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294966272u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 4)) goto L_00449a32;
L_00449a01:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00449a32;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00449a19;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449a27;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])), b = (uint32_t)60u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449a27;
L_00449a19:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00449a24u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449a1fu, 0x00401d57u); fn_00401d57(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
L_00449a27:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 5)) goto L_00449a01;
L_00449a32:;
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)6380572u), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449aa5;
L_00449a40:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00449a59;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449a6d;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])), b = (uint32_t)12u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449a6d;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449a6d;
L_00449a59:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00449a6du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449a68u, 0x00401d57u); fn_00401d57(c); rr_check_return(c, ret); }
L_00449a6d:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 5)) goto L_00449a40;
  goto L_00449aa5;
L_00449a7a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449aa5;
L_00449a85:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00449a9e;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00449a9eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449a99u, 0x00401d57u); fn_00401d57(c); rr_check_return(c, ret); }
L_00449a9e:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00449a85;
L_00449aa5:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5908783u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051292u)));
  wr32((uint32_t)((uint64_t)(uint32_t)5858828u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6051292u), (uint32_t)((uint32_t)0u));
  if (rr_cond(c->eflags, 5)) goto L_00449adb;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
L_00449adb:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
  { uint32_t ret = 0x00449ae6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449ae1u, 0x00401d98u); fn_00401d98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
  { uint32_t ret = 0x00449af1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449aecu, 0x00405e6bu); fn_00405e6b(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449b03;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
  { uint32_t ret = 0x00449b03u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449afeu, 0x00401d98u); fn_00401d98(c); rr_check_return(c, ret); }
L_00449b03:;
  { uint32_t ret = 0x00449b08u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449b03u, 0x004052feu); fn_004052fe(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00449bb0 */
void fn_00449bb0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)224u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449bd5;
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00449bd5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449bd3u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00449bd5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)228u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449e81;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00449be7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449be5u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449c1f;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449bf8;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00449c1f;
L_00449bf8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967040u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449c1f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)232u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449c1a;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00449c18u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449c16u, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_00449c1f;
L_00449c1a:;
  { uint32_t ret = 0x00449c1fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449c1au, 0x00403b66u); fn_00403b66(c); rr_check_return(c, ret); }
L_00449c1f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)60u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449e34;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00449d58;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)2u);
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6238772u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)460u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[3] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449c99;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00449c7b;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[3]));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u));
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[7] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  goto L_00449e34;
L_00449c7b:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449d4d;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[3]));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  goto L_00449e34;
L_00449c99:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00449ce9;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00449cb4;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[3]));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u));
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[7] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  goto L_00449d0f;
L_00449cb4:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967294u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449cbe;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[3]));
  goto L_00449d08;
L_00449cbe:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2000u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449d0f;
  c->gpr[7] = (uint32_t)((uint32_t)1u);
  goto L_00449d0f;
L_00449ce9:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00449d00;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[3]));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u));
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[7] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  goto L_00449d0f;
L_00449d00:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967292u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449d0f;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3]));
L_00449d08:;
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
L_00449d0f:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[6])), b = (uint32_t)2000u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[3]));
  if (rr_cond(c->eflags, 13)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)39u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00449d3c;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)((uint32_t)6u);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]); }
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  goto L_00449e34;
L_00449d3c:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] * 4u));
  c->gpr[7] = (uint32_t)((uint32_t)60u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]); }
L_00449d4d:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  goto L_00449e34;
L_00449d58:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)12u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449dfc;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00449d70;
  c->gpr[1] = (uint32_t)((uint32_t)30u);
  goto L_00449e31;
L_00449d70:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)((uint32_t)1u);
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6238772u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00449d9d;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  goto L_00449db0;
L_00449d9d:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449db0;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
L_00449db0:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)300u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449df0;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)6144u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449df0;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449df0;
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449df0;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4096u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 12) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)2048u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449df0;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
L_00449df0:;
  c->gpr[0] = (uint32_t)((uint32_t)8u);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]); }
  goto L_00449e31;
L_00449dfc:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6238772u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00449e22;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[2]));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  goto L_00449e31;
L_00449e22:;
  c->gpr[1] = (uint32_t)((uint32_t)1u);
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294967294u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]); }
L_00449e31:;
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
L_00449e34:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294148096u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00449e45;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)819200u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00449e81;
L_00449e45:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)232u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449e57;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00449e55u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449e53u, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_00449e81;
L_00449e57:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)251u; uint32_t r = a & b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6051300u), (uint8_t)((uint32_t)1u));
  wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)100u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)8u; uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
L_00449e81:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 4)) goto L_00449f0c;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6240888u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)12u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(0u - a); c->eflags = rr_neg32(a, c->eflags); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)7680u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00449ec6;
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(0u - a); c->eflags = rr_neg32(a, c->eflags); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)6240892u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)2048u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00449f0c;
L_00449ec6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)232u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00449edf;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00449ed6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00449ed4u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00449edf:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)251u; uint32_t r = a & b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6051300u), (uint8_t)((uint32_t)1u));
  wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)100u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)8u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
L_00449f0c:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 0044a0e0 */
void fn_0044a0e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305560u)));
  rr_sse_load128(c, 1, (uint32_t)((uint64_t)(uint32_t)6305552u));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)6305536u));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  rr_sse_store128(c, 1, (uint32_t)((uint64_t)(uint32_t)6367280u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)6367264u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u));
  rr_sse_load64_clear(c, 0, (uint32_t)((uint64_t)(uint32_t)6305568u));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)6367296u));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  rr_sse_psrldq(c, 1, (uint32_t)4u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6367288u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rr_sse_movd_val(c, 1));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)6051288u), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044a164;
L_0044a157:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044a164;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044a157;
L_0044a164:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967040u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)12288u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044a1e7;
L_0044a174:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044a1e7;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)64u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044a1e7;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)220u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044a1e0;
  rr_sse_load64_clear(c, 0, (uint32_t)((uint64_t)(uint32_t)88u + (uint64_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[0])));
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)100u + (uint64_t)c->gpr[0]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)112u + (uint64_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)108u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)136u + (uint64_t)c->gpr[0])));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)140u + (uint64_t)c->gpr[0]));
  rr_sse_load64_clear(c, 0, (uint32_t)((uint64_t)(uint32_t)128u + (uint64_t)c->gpr[0]));
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)156u + (uint64_t)c->gpr[0]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)164u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[0])));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)68u + (uint64_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)84u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051288u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6380768u + (uint64_t)c->gpr[2] * 4u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051288u), (uint32_t)((uint32_t)c->gpr[2]));
L_0044a1e0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044a174;
L_0044a1e7:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)536870912u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)((uint32_t)6401860u);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6401916u), (uint32_t)((uint32_t)c->gpr[0]));
L_0044a204:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044a242;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)504u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)504u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 9)) goto L_0044a239;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]); }
  if (rr_cond(c->eflags, 13)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_0044a242;
L_0044a239:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044a242;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_0044a242:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)6401920u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0044a204;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[6] * 1u));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 13)) { c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); }
  if (rr_cond(c->eflags, 13)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]); }
  wr32((uint32_t)((uint64_t)(uint32_t)6309012u), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)6309028u), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044a310 */
void fn_0044a310(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6381564u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  if (rr_cond(c->eflags, 5)) goto L_0044a33b;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0044a33b;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6381560u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044a459;
L_0044a33b:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[3]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
L_0044a344:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5829080u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044a42d;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6401792u + (uint64_t)c->gpr[1] * 4u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044a419;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[6])), b = (uint32_t)16u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044a419;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)15u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044a428;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)452u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)780u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044a399;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)784u + (uint64_t)c->gpr[0])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[1]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044a39e;
L_0044a399:;
  c->gpr[3] = (uint32_t)((uint32_t)300u);
L_0044a39e:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0044a3a5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044a3a0u, 0x004012cbu); fn_004012cb(c); rr_check_return(c, ret); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[3]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6381564u)));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044a3ce;
L_0044a3c0:;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6381444u + (uint64_t)c->gpr[1] * 8u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0044a3ce;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0044a3c0;
L_0044a3ce:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044a404;
L_0044a3e0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6381432u + (uint64_t)c->gpr[6] * 8u)));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6381436u + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6381440u + (uint64_t)c->gpr[6] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6381444u + (uint64_t)c->gpr[6] * 8u), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0044a3e0;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
L_0044a404:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6381440u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)6381444u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
L_0044a419:;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)15u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0044a344;
  goto L_0044a42d;
L_0044a428:;
  c->gpr[7] = (uint32_t)((uint32_t)15u);
L_0044a42d:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044a458;
L_0044a432:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6381440u + (uint64_t)c->gpr[3] * 8u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)452u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)5925356u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044a453;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6381444u + (uint64_t)c->gpr[3] * 8u)));
  { uint32_t ret = 0x0044a453u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044a44eu, 0x0044a4e0u); fn_0044a4e0(c); rr_check_return(c, ret); }
L_0044a453:;
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0044a432;
L_0044a458:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0044a459:;
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044a4e0 */
void fn_0044a4e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[0]) * (int64_t)(int32_t)(uint32_t)100u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[6] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)2290649225u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint64_t p = (uint64_t)c->gpr[0] * (uint64_t)((uint32_t)c->gpr[6]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)480u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[2] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044a50d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
L_0044a50d:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6381564u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044a548;
  wr32((uint32_t)((uint64_t)(uint32_t)6381572u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)480u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044a53d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)472u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)357u + (uint64_t)c->gpr[0]))));
  wr32((uint32_t)((uint64_t)(uint32_t)6381568u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_0044a548;
L_0044a53d:;
  wr32((uint32_t)((uint64_t)(uint32_t)6381568u + (uint64_t)c->gpr[1] * 8u), (uint32_t)((uint32_t)4294967295u));
L_0044a548:;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6381564u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)452u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)5925356u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044a5a0;
  wr8((uint32_t)((uint64_t)(uint32_t)6381560u), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]));
  wr8((uint32_t)((uint64_t)(uint32_t)6401736u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)6391224u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044a57d;
  wr32((uint32_t)((uint64_t)(uint32_t)6381596u), (uint32_t)((uint32_t)c->gpr[2]));
L_0044a57d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391228u)));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0044a599;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0044a592;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  goto L_0044a5bc;
L_0044a592:;
  c->gpr[3] = (uint32_t)((uint32_t)1u);
  goto L_0044a5bc;
L_0044a599:;
  c->gpr[3] = (uint32_t)((uint32_t)2u);
  goto L_0044a5bc;
L_0044a5a0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)472u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)357u + (uint64_t)c->gpr[0]))));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5826664u + (uint64_t)c->gpr[0] * 4u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 4u)));
L_0044a5bc:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) goto L_0044a5d8;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)452u + (uint64_t)c->gpr[7])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)804u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044a5f0;
L_0044a5d8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)452u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)808u + (uint64_t)c->gpr[0]))));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0044a5f0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044a5ebu, 0x0040336eu); fn_0040336e(c); rr_check_return(c, ret); }
L_0044a5f0:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044a640 */
void fn_0044a640(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[1]))) & 0xffu);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)452u + (uint64_t)c->gpr[1])));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)16u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x0044a64eu, 0x0044a68eu); fn_0044a68e(c); return; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)16u; uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[1]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[2])), b = (uint32_t)16u; uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925360u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044a670;
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x0044a66eu, 0x0044a68eu); fn_0044a68e(c); return; }
L_0044a670:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6381564u)));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6381440u + (uint64_t)c->gpr[0] * 8u), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6381444u + (uint64_t)c->gpr[0] * 8u), (uint32_t)((uint32_t)c->gpr[2]));
  rr_trace_call(0x0044a689u, 0x0044a4e0u); fn_0044a4e0(c); return;
}

/* entry 0044a68e */
void fn_0044a68e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044a6b0 */
void fn_0044a6b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t ret = 0x0044a6c1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044a6bcu, 0x004034a9u); fn_004034a9(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044a98f;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[2]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)220u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)224u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)228u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)232u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)168u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)172u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)176u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)180u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)188u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[3])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)0u));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0044a779u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044a774u, 0x00403ba2u); fn_00403ba2(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)28u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  wr32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[3]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)92u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)88u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)64u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)247u; uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)4u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
  { uint32_t ret = 0x0044a7cau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044a7c5u, 0x00401429u); fn_00401429(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)328u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)332u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)336u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)340u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)352u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)360u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)364u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)436u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)440u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)64u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)368u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)68u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)372u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)376u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)380u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)80u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)384u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)84u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)404u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)88u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)420u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)92u + (uint64_t)c->gpr[1])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)424u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)428u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)408u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)392u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)396u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)388u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)244u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)248u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)252u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)276u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)280u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)284u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)4294967259u));
  wr32((uint32_t)((uint64_t)(uint32_t)288u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)292u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)296u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)304u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)344u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[3])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)320u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)316u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)312u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)308u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)324u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)432u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)444u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)256u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)260u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)300u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)348u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)356u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
L_0044a98f:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
}

/* entry 0044aa60 */
void fn_0044aa60(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t ret = 0x0044aa6cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044aa67u, 0x004034a9u); fn_004034a9(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044aa78;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
L_0044aa78:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])))));
  wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[3]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)220u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)224u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)228u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)232u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305512u)));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)168u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)172u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)176u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)180u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)188u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x0044ab25u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044ab20u, 0x00403ba2u); fn_00403ba2(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]);
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  wr32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[7]));
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)92u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)0u));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)64u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[3])))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)247u; uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr32((uint32_t)((uint64_t)(uint32_t)88u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)0u));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)4u; c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)0u));
  wr8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[3]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)28u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0044ab72u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044ab6du, 0x00401429u); fn_00401429(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
}

/* entry 0044abd0 */
void fn_0044abd0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044ac2f;
L_0044abe0:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0044abee;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  goto L_0044ac29;
L_0044abee:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6380752u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044abff;
  wr32((uint32_t)((uint64_t)(uint32_t)6380752u), (uint32_t)((uint32_t)c->gpr[2]));
L_0044abff:;
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)6380572u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044ac0d;
  wr32((uint32_t)((uint64_t)(uint32_t)6380572u), (uint32_t)((uint32_t)c->gpr[1]));
L_0044ac0d:;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044ac26;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  goto L_0044ac29;
L_0044ac26:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
L_0044ac29:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044abe0;
L_0044ac2f:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044ac50 */
void fn_0044ac50(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051308u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6051304u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044ac60 */
void fn_0044ac60(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)8192u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0044ac93;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051304u)));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)6051308u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_0044ac93:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)61u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 4)) goto L_0044acb5;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)146u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044acb5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)4088u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0044acb2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044acadu, 0x004051e1u); fn_004051e1(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
L_0044acb5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051304u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_0044ad77;
L_0044acd0:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6380768u + (uint64_t)c->gpr[7] * 4u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)68u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0044ad6e;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)84u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044ad5d;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044ad2f;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)128u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0044ad2f;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = (uint32_t)146u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  if (rr_cond(c->eflags, 14)) goto L_0044ad2f;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)61u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044ad1b;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)4294963207u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0044ad1bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044ad16u, 0x004051e1u); fn_004051e1(c); rr_check_return(c, ret); }
L_0044ad1b:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044ad2f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0044ad2fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044ad2au, 0x004055ceu); fn_004055ce(c); rr_check_return(c, ret); }
L_0044ad2f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)80u + (uint64_t)c->gpr[7])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0044ad5d;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044ad5d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)220u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044ad5d;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x0044ad5au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044ad58u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
L_0044ad5d:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  if (rr_cond(c->eflags, 9)) goto L_0044acd0;
  goto L_0044ad71;
L_0044ad6e:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
L_0044ad71:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044adaa;
L_0044ad77:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = (uint32_t)146u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044adaa;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)61u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044ad96;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)4294963207u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0044ad96u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044ad91u, 0x004051e1u); fn_004051e1(c); rr_check_return(c, ret); }
L_0044ad96:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044adaa;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0044adaau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044ada5u, 0x004055ceu); fn_004055ce(c); rr_check_return(c, ret); }
L_0044adaa:;
  wr32((uint32_t)((uint64_t)(uint32_t)6051308u), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 0044ae10 */
void fn_0044ae10(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051288u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6051304u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044ae20 */
void fn_0044ae20(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6305556u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[7])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)228u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)224u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[3] = (uint32_t)(r); } }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])), b = (uint32_t)2u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044aee6;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0044ae91;
  switch (c->gpr[0]) {
  case 0: goto L_0044ae75;
  case 1: goto L_0044ae91;
  case 2: goto L_0044ae7f;
  case 3: goto L_0044ae75;
  case 4: goto L_0044ae7f;
  default: rr_abort("jump table 0044afc4 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_0044ae75:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[6]; c->gpr[6] = (uint32_t)((~(uint32_t)a)); }
  goto L_0044ae94;
L_0044ae7f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  goto L_0044ae94;
L_0044ae91:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
L_0044ae94:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044aee0;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)127u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6240896u + (uint64_t)c->gpr[0] * 4u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)228u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)224u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[3] * (int64_t)(int32_t)((uint32_t)c->gpr[7]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[3] = (uint32_t)((uint32_t)p); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)15u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u));
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[3] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
L_0044aee0:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5925356u)));
L_0044aee6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[0])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)200u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044af1c;
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967096u + (uint64_t)c->gpr[1]));
  goto L_0044af29;
L_0044af1c:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967096u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044af29;
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)200u + (uint64_t)c->gpr[1]));
L_0044af29:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)192u + (uint64_t)c->gpr[7])), b = (uint32_t)16u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044af49;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6083812u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044af49;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6381600u)));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6381604u)));
  goto L_0044af75;
L_0044af49:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6381600u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)300u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044af5e;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6381600u), (uint32_t)((uint32_t)c->gpr[1]));
L_0044af5e:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6381604u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)900u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044af75;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6381604u), (uint32_t)((uint32_t)c->gpr[2]));
L_0044af75:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[3] * 1u));
  wr32((uint32_t)((uint64_t)(uint32_t)6305544u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)150u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  wr32((uint32_t)((uint64_t)(uint32_t)6305548u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)312u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967040u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6305556u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { c->eflags = rr_shl32(a, cnt, c->eflags); uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)6305540u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044afc4 */
void fn_0044afc4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  if (rr_cond(c->eflags, 5)) goto L_0044af74;
L_0044af74:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)144907780u + (uint64_t)c->gpr[5])), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)144907780u + (uint64_t)c->gpr[5]), (uint8_t)(r)); }
  { rr_trap(c, 0x0044af7au, "aaa"); }
  { uint32_t sp0 = c->gpr[4]; wr32(sp0-4,c->gpr[0]); wr32(sp0-8,c->gpr[1]); wr32(sp0-12,c->gpr[2]); wr32(sp0-16,c->gpr[3]); wr32(sp0-20,sp0); wr32(sp0-24,c->gpr[5]); wr32(sp0-28,c->gpr[6]); wr32(sp0-32,c->gpr[7]); c->gpr[4] = sp0-32; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)195719u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)195719u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)3238208576u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)3238208576u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  c->gpr[1] = (uint32_t)((uint32_t)150u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  wr32((uint32_t)((uint64_t)(uint32_t)6305548u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)312u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967040u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6305556u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { c->eflags = rr_shl32(a, cnt, c->eflags); uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)6305540u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
  { uint32_t a = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + 1u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2130724014u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)2130724014u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  rr_scas8(c, 0);
  { uint32_t a = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + 1u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967214u + (uint64_t)c->gpr[5])), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)4294967214u + (uint64_t)c->gpr[5]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + 1u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967214u + (uint64_t)c->gpr[7])), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)4294967214u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + 1u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { rr_trap(c, 0x0044afd9u, "int3"); }
}

/* entry 0044b050 */
void fn_0044b050(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[1] * 1u)));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044b09f;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))) & 0xffu);
L_0044b070:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[1] * 1u)));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044b094;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044b098;
L_0044b07b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
L_0044b094:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0044b07b;
L_0044b098:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044b070;
L_0044b09f:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 0044b100 */
void fn_0044b100(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044b1b0 */
void fn_0044b1b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044b1cc;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x0044b1beu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044b1b9u, 0x00404d36u); fn_00404d36(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044b1c5;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0044b1c5:;
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)0u));
L_0044b1cc:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044b210 */
void fn_0044b210(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x0044b217u, 0x0040249bu); fn_0040249b(c); return; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044b230 */
void fn_0044b230(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044b2fd;
L_0044b2b0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[3] * 1u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044b2dd;
L_0044b2c0:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[3] * 1u)));
  if (rr_cond(c->eflags, 4)) goto L_0044b2d2;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0044b2d6;
L_0044b2cd:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  goto L_0044b2e3;
L_0044b2d2:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0044b2cd;
L_0044b2d6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044b2c0;
L_0044b2dd:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
L_0044b2e3:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044b2b0;
L_0044b2fd:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 0044b3a0 */
void fn_0044b3a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044b3c0 */
void fn_0044b3c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044b3cc;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0044b3cc:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044b3f0 */
void fn_0044b3f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)((uint32_t)c->gpr[7]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t ret = 0x0044b402u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044b3fdu, 0x00404d36u); fn_00404d36(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044b47b;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044b424;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x0044b417u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044b412u, 0x00404d36u); fn_00404d36(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044b47b;
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)0u));
L_0044b424:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0044b472;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_0044b453:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0044b453;
L_0044b472:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_0044b47b:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 0044b4b0 */
void fn_0044b4b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])));
  { uint32_t ret = 0x0044b4bbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044b4b6u, 0x0040249bu); fn_0040249b(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x0044b4e7u, 0x0040249bu); fn_0040249b(c); return;
}

/* entry 0044b500 */
void fn_0044b500(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])));
  { uint32_t ret = 0x0044b50bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0044b506u, 0x0040249bu); fn_0040249b(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044b550 */
void fn_0044b550(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0044b590 */
void fn_0044b590(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0044b5cd;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
L_0044b5a0:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0044b5a0;
L_0044b5cd:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}
