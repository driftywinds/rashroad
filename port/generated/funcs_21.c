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

/* entry 004b3c48 */
void fn_004b3c48(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b3c64u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3c5fu, 0x00404183u); fn_00404183(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b3cbe;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr16((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b3c7cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3c77u, 0x004029d7u); fn_004029d7(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b3cd6;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b3c87u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3c82u, 0x00404a70u); fn_00404a70(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b3cfa;
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x004b3c95u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3c90u, 0x004051a5u); fn_004051a5(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b3cb1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3cacu, 0x00403d32u); fn_00403d32(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b3cec;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  goto L_004b3cec;
L_004b3cbe:;
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b3cd2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3ccdu, 0x00403bcfu); fn_00403bcf(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b3cda;
L_004b3cd6:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b3cfc;
L_004b3cda:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b3ce1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3cdcu, 0x00404a70u); fn_00404a70(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b3cfa;
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)1u));
L_004b3cec:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]); }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
L_004b3cfa:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b3cfc:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b3d30 */
void fn_004b3d30(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[7])))));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[7]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b3d4bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3d46u, 0x00404183u); fn_00404183(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  if (rr_cond(c->eflags, 4)) goto L_004b3d8e;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004b3d66u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3d61u, 0x004051a5u); fn_004051a5(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[7]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b3d80u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3d7bu, 0x00403d32u); fn_00403d32(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b3da7;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[7]), (uint8_t)((uint32_t)1u));
  goto L_004b3da7;
L_004b3d8e:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  if (rr_cond(c->eflags, 4)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)1u));
L_004b3da7:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[3])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]); }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b3ddf */
void fn_004b3ddf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  c->gpr[3] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b3e0cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3e07u, 0x004017b2u); fn_004017b2(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b3e55;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b3e28;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004b3e28u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3e23u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
L_004b3e28:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b3e48u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3e43u, 0x0040137au); fn_0040137a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_004b3e66;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  goto L_004b3e66;
L_004b3e55:;
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[3] & 0xffffu)));
L_004b3e66:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)1u));
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b3ead */
void fn_004b3ead(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr16((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x004b3ec9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3ec4u, 0x004039e0u); fn_004039e0(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b3f70;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b3ed8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3ed3u, 0x00403cbau); fn_00403cba(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b3f6e;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b3ef3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3eeeu, 0x004017b2u); fn_004017b2(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b3f43;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b3f15;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004b3f15u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3f10u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
L_004b3f15:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b3f35u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3f30u, 0x0040137au); fn_0040137a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_004b3f58;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  goto L_004b3f58;
L_004b3f43:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))) & 0xffffu);
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]); }
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
L_004b3f58:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)1u));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004b3f6e:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b3f70:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b3fa7 */
void fn_004b3fa7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  c->gpr[3] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b3fd4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3fcfu, 0x004017b2u); fn_004017b2(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b401d;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b3ff0;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004b3ff0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b3febu, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
L_004b3ff0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4010u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b400bu, 0x0040137au); fn_0040137a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_004b402e;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  goto L_004b402e;
L_004b401d:;
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[3] & 0xffffu)));
L_004b402e:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)1u));
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b4075 */
void fn_004b4075(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  c->gpr[3] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b40a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b409du, 0x004017b2u); fn_004017b2(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b40eb;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b40be;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004b40beu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b40b9u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
L_004b40be:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b40deu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b40d9u, 0x0040137au); fn_0040137a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_004b40fc;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  goto L_004b40fc;
L_004b40eb:;
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[3] & 0xffffu)));
L_004b40fc:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)1u));
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b4143 */
void fn_004b4143(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr16((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x004b415fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b415au, 0x00402ec3u); fn_00402ec3(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4206;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b416eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4169u, 0x00405191u); fn_00405191(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4204;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4189u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4184u, 0x004017b2u); fn_004017b2(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b41d9;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b41ab;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004b41abu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b41a6u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
L_004b41ab:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b41cbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b41c6u, 0x0040137au); fn_0040137a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_004b41ee;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  goto L_004b41ee;
L_004b41d9:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))) & 0xffffu);
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]); }
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
L_004b41ee:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)1u));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004b4204:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b4206:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b423d */
void fn_004b423d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  c->gpr[3] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b426au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4265u, 0x004017b2u); fn_004017b2(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b42b3;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b4286;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x004b4286u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4281u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
L_004b4286:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b42a6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b42a1u, 0x0040137au); fn_0040137a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_004b42c4;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  goto L_004b42c4;
L_004b42b3:;
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[3] & 0xffffu)));
L_004b42c4:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1028u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)1u));
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b43bf */
void fn_004b43bf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t ret = 0x004b43d5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b43d0u, 0x00403c8du); fn_00403c8d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b43fd;
L_004b43d9:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b43f6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b43f1u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b4441;
L_004b43fd:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4405u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4400u, 0x0040243cu); fn_0040243c(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4436;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b442d;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4426;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b43d9;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b443b;
L_004b4426:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_004b443b;
L_004b442d:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  goto L_004b443b;
L_004b4436:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004b443b:;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b4441:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4465 */
void fn_004b4465(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t ret = 0x004b447du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4478u, 0x0040551au); fn_0040551a(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b4488;
L_004b4481:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b450e;
L_004b4488:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b448fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b448au, 0x00405c7cu); fn_00405c7c(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b450c;
  { uint32_t ret = 0x004b4498u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4493u, 0x00403c8du); fn_00403c8d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b44be;
L_004b449c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)24u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b44b9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b44b4u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_004b4481;
L_004b44be:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b44c6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b44c1u, 0x0040243cu); fn_0040243c(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4500;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b44f4;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b44ea;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b449c;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b4508;
L_004b44ea:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004b4508;
L_004b44f4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  goto L_004b4508;
L_004b4500:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
L_004b4508:;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
L_004b450c:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b450e:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b453d */
void fn_004b453d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t ret = 0x004b4553u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b454eu, 0x00403c8du); fn_00403c8d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b457b;
L_004b4557:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4574u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b456fu, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b45bf;
L_004b457b:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4583u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b457eu, 0x0040243cu); fn_0040243c(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b45b4;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b45ab;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b45a4;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b4557;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b45b9;
L_004b45a4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_004b45b9;
L_004b45ab:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  goto L_004b45b9;
L_004b45b4:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004b45b9:;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b45bf:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b45e3 */
void fn_004b45e3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t ret = 0x004b45f9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b45f4u, 0x00403c8du); fn_00403c8d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b4621;
L_004b45fd:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b461au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4615u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b4665;
L_004b4621:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4629u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4624u, 0x0040243cu); fn_0040243c(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b465a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4651;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b464a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b45fd;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b465f;
L_004b464a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_004b465f;
L_004b4651:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  goto L_004b465f;
L_004b465a:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004b465f:;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b4665:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4689 */
void fn_004b4689(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t ret = 0x004b46a1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b469cu, 0x0040214eu); fn_0040214e(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b46ac;
L_004b46a5:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b4732;
L_004b46ac:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b46b3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b46aeu, 0x00404a70u); fn_00404a70(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4730;
  { uint32_t ret = 0x004b46bcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b46b7u, 0x00403c8du); fn_00403c8d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b46e2;
L_004b46c0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)24u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b46ddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b46d8u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_004b46a5;
L_004b46e2:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b46eau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b46e5u, 0x0040243cu); fn_0040243c(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4724;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4718;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b470e;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b46c0;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b472c;
L_004b470e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004b472c;
L_004b4718:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  goto L_004b472c;
L_004b4724:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
L_004b472c:;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
L_004b4730:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b4732:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4761 */
void fn_004b4761(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t ret = 0x004b4777u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4772u, 0x00403c8du); fn_00403c8d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b479f;
L_004b477b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4798u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4793u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b47e3;
L_004b479f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b47a7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b47a2u, 0x0040243cu); fn_0040243c(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b47d8;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b47cf;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b47c8;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b477b;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b47dd;
L_004b47c8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_004b47dd;
L_004b47cf:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  goto L_004b47dd;
L_004b47d8:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004b47dd:;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b47e3:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4807 */
void fn_004b4807(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t ret = 0x004b481du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4818u, 0x00403c8du); fn_00403c8d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b4845;
L_004b4821:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b483eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4839u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b4889;
L_004b4845:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b484du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4848u, 0x0040243cu); fn_0040243c(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b487e;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4875;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b486e;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b4821;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b4883;
L_004b486e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_004b4883;
L_004b4875:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  goto L_004b4883;
L_004b487e:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004b4883:;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b4889:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b48ad */
void fn_004b48ad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t ret = 0x004b48c5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b48c0u, 0x00404494u); fn_00404494(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b48d0;
L_004b48c9:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b4956;
L_004b48d0:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b48d7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b48d2u, 0x00403cbau); fn_00403cba(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4954;
  { uint32_t ret = 0x004b48e0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b48dbu, 0x00403c8du); fn_00403c8d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b4906;
L_004b48e4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)24u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4901u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b48fcu, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_004b48c9;
L_004b4906:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b490eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4909u, 0x0040243cu); fn_0040243c(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4948;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b493c;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4932;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b48e4;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b4950;
L_004b4932:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004b4950;
L_004b493c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  goto L_004b4950;
L_004b4948:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
L_004b4950:;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
L_004b4954:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b4956:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4985 */
void fn_004b4985(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t ret = 0x004b499bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4996u, 0x00403c8du); fn_00403c8d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b49c3;
L_004b499f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b49bcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b49b7u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b4a07;
L_004b49c3:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b49cbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b49c6u, 0x0040243cu); fn_0040243c(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b49fc;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b49f3;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b49ec;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b499f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b4a01;
L_004b49ec:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_004b4a01;
L_004b49f3:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  goto L_004b4a01;
L_004b49fc:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004b4a01:;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b4a07:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4a2b */
void fn_004b4a2b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t ret = 0x004b4a41u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4a3cu, 0x00403c8du); fn_00403c8d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b4a69;
L_004b4a45:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4a62u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4a5du, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b4aad;
L_004b4a69:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4a71u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4a6cu, 0x0040243cu); fn_0040243c(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4aa2;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4a99;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4a92;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b4a45;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b4aa7;
L_004b4a92:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_004b4aa7;
L_004b4a99:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  goto L_004b4aa7;
L_004b4aa2:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004b4aa7:;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b4aad:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4ad1 */
void fn_004b4ad1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t ret = 0x004b4ae9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4ae4u, 0x004016f9u); fn_004016f9(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b4af4;
L_004b4aed:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b4b7a;
L_004b4af4:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b4afbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4af6u, 0x00405191u); fn_00405191(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4b78;
  { uint32_t ret = 0x004b4b04u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4affu, 0x00403c8du); fn_00403c8d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b4b2a;
L_004b4b08:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)24u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4b25u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4b20u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_004b4aed;
L_004b4b2a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4b32u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4b2du, 0x0040243cu); fn_0040243c(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4b6c;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4b60;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4b56;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b4b08;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b4b74;
L_004b4b56:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004b4b74;
L_004b4b60:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  goto L_004b4b74;
L_004b4b6c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
L_004b4b74:;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
L_004b4b78:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b4b7a:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4ba9 */
void fn_004b4ba9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t ret = 0x004b4bbfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4bbau, 0x00403c8du); fn_00403c8d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b4be7;
L_004b4bc3:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4be0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4bdbu, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b4c2b;
L_004b4be7:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4befu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4beau, 0x0040243cu); fn_0040243c(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4c20;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4c17;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b4c10;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b4bc3;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b4c25;
L_004b4c10:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_004b4c25;
L_004b4c17:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  goto L_004b4c25;
L_004b4c20:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004b4c25:;
  wr8((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b4c2b:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4c4f */
void fn_004b4c4f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4c64;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b4c64:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4c6bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4c66u, 0x0040287eu); fn_0040287e(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4c73 */
void fn_004b4c73(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4c88;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b4c88:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4c8fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4c8au, 0x004039aeu); fn_004039ae(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4c97 */
void fn_004b4c97(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4cac;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b4cac:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4cb3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4caeu, 0x0040416fu); fn_0040416f(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4cbb */
void fn_004b4cbb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4cd0;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b4cd0:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4cd7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4cd2u, 0x004036b6u); fn_004036b6(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4cdf */
void fn_004b4cdf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4cf4;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b4cf4:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4cfbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4cf6u, 0x00405538u); fn_00405538(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4d03 */
void fn_004b4d03(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4d18;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b4d18:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4d1fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4d1au, 0x00405394u); fn_00405394(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4d27 */
void fn_004b4d27(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4d3c;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b4d3c:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4d43u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4d3eu, 0x00405a1au); fn_00405a1a(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4d4b */
void fn_004b4d4b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4d60;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b4d60:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4d67u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4d62u, 0x004042aau); fn_004042aa(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4d6f */
void fn_004b4d6f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4d84;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b4d84:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4d8bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4d86u, 0x0040231au); fn_0040231a(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4d93 */
void fn_004b4d93(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4da8;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b4da8:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4dafu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4daau, 0x00402a68u); fn_00402a68(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4db7 */
void fn_004b4db7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4dcc;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b4dcc:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4dd3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4dceu, 0x0040319du); fn_0040319d(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4ddb */
void fn_004b4ddb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4df0;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b4df0:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4df7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4df2u, 0x00405c1du); fn_00405c1d(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4dff */
void fn_004b4dff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)8u));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)10u));
  { uint32_t ret = 0x004b4e14u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4e0fu, 0x00403918u); fn_00403918(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4e1a */
void fn_004b4e1a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)8u));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)10u));
  { uint32_t ret = 0x004b4e2fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4e2au, 0x00401e1fu); fn_00401e1f(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4e35 */
void fn_004b4e35(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)8u));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)10u));
  { uint32_t ret = 0x004b4e4au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4e45u, 0x00404e0du); fn_00404e0d(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4e50 */
void fn_004b4e50(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)8u));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)10u));
  { uint32_t ret = 0x004b4e65u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4e60u, 0x004056cdu); fn_004056cd(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4e6b */
void fn_004b4e6b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)8u));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)10u));
  { uint32_t ret = 0x004b4e80u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4e7bu, 0x00401082u); fn_00401082(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4e86 */
void fn_004b4e86(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)8u));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)10u));
  { uint32_t ret = 0x004b4e9bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4e96u, 0x00402fc2u); fn_00402fc2(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4ea1 */
void fn_004b4ea1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)8u));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)10u));
  { uint32_t ret = 0x004b4eb6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4eb1u, 0x004010fau); fn_004010fa(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4ebc */
void fn_004b4ebc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)8u));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)10u));
  { uint32_t ret = 0x004b4ed1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4eccu, 0x004033beu); fn_004033be(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4ed7 */
void fn_004b4ed7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)8u));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)10u));
  { uint32_t ret = 0x004b4eecu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4ee7u, 0x00402978u); fn_00402978(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4ef2 */
void fn_004b4ef2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)8u));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)10u));
  { uint32_t ret = 0x004b4f07u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4f02u, 0x0040482cu); fn_0040482c(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4f0d */
void fn_004b4f0d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)8u));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)10u));
  { uint32_t ret = 0x004b4f22u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4f1du, 0x00402784u); fn_00402784(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4f28 */
void fn_004b4f28(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)8u));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)10u));
  { uint32_t ret = 0x004b4f3du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4f38u, 0x00405af1u); fn_00405af1(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4f43 */
void fn_004b4f43(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)2147483647u);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  if (rr_cond(c->eflags, 4)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[7])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4f78u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4f73u, 0x00404183u); fn_00404183(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b4f98;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b4f8b;
  c->gpr[6] = (uint32_t)((uint32_t)5773644u);
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
L_004b4f8b:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[7]), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x004b4f96u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4f91u, 0x004038d2u); fn_004038d2(c); rr_check_return(c, ret); }
  goto L_004b4fab;
L_004b4f98:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b4fa4;
  c->gpr[6] = (uint32_t)((uint32_t)5773660u);
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
L_004b4fa4:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4fabu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4fa6u, 0x004039c7u); fn_004039c7(c); rr_check_return(c, ret); }
L_004b4fab:;
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b4fd2 */
void fn_004b4fd2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b4fe5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4fe0u, 0x00404002u); fn_00404002(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5057;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b4ff0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b4febu, 0x00405c7cu); fn_00405c7c(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5055;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)((uint32_t)2147483647u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b501au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5015u, 0x00404183u); fn_00404183(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b503b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b502c;
  c->gpr[7] = (uint32_t)((uint32_t)5773644u);
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[7]));
L_004b502c:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5039u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5034u, 0x004038d2u); fn_004038d2(c); rr_check_return(c, ret); }
  goto L_004b504f;
L_004b503b:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5046;
  c->gpr[7] = (uint32_t)((uint32_t)5773660u);
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[7]));
L_004b5046:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b504fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b504au, 0x004039c7u); fn_004039c7(c); rr_check_return(c, ret); }
L_004b504f:;
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004b5055:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b5057:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b507d */
void fn_004b507d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)2147483647u);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  if (rr_cond(c->eflags, 4)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[7])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b50b2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b50adu, 0x00404183u); fn_00404183(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b50d2;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b50c5;
  c->gpr[6] = (uint32_t)((uint32_t)5773644u);
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
L_004b50c5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[7]), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x004b50d0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b50cbu, 0x004038d2u); fn_004038d2(c); rr_check_return(c, ret); }
  goto L_004b50e5;
L_004b50d2:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b50de;
  c->gpr[6] = (uint32_t)((uint32_t)5773660u);
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
L_004b50de:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b50e5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b50e0u, 0x004039c7u); fn_004039c7(c); rr_check_return(c, ret); }
L_004b50e5:;
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b510c */
void fn_004b510c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)2147483647u);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  if (rr_cond(c->eflags, 4)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[7])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5141u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b513cu, 0x00404183u); fn_00404183(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5161;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5154;
  c->gpr[6] = (uint32_t)((uint32_t)5773644u);
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
L_004b5154:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[7]), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x004b515fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b515au, 0x004038d2u); fn_004038d2(c); rr_check_return(c, ret); }
  goto L_004b5174;
L_004b5161:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b516d;
  c->gpr[6] = (uint32_t)((uint32_t)5773660u);
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
L_004b516d:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5174u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b516fu, 0x004039c7u); fn_004039c7(c); rr_check_return(c, ret); }
L_004b5174:;
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b519b */
void fn_004b519b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b51aeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b51a9u, 0x00404660u); fn_00404660(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5220;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b51b9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b51b4u, 0x00404a70u); fn_00404a70(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b521e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)((uint32_t)2147483647u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b51e3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b51deu, 0x00404183u); fn_00404183(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5204;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b51f5;
  c->gpr[7] = (uint32_t)((uint32_t)5773644u);
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[7]));
L_004b51f5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5202u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b51fdu, 0x004038d2u); fn_004038d2(c); rr_check_return(c, ret); }
  goto L_004b5218;
L_004b5204:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b520f;
  c->gpr[7] = (uint32_t)((uint32_t)5773660u);
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[7]));
L_004b520f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5218u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5213u, 0x004039c7u); fn_004039c7(c); rr_check_return(c, ret); }
L_004b5218:;
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004b521e:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b5220:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b5246 */
void fn_004b5246(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)2147483647u);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  if (rr_cond(c->eflags, 4)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[7])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b527bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5276u, 0x00404183u); fn_00404183(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b529b;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b528e;
  c->gpr[6] = (uint32_t)((uint32_t)5773644u);
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
L_004b528e:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[7]), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x004b5299u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5294u, 0x004038d2u); fn_004038d2(c); rr_check_return(c, ret); }
  goto L_004b52ae;
L_004b529b:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b52a7;
  c->gpr[6] = (uint32_t)((uint32_t)5773660u);
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
L_004b52a7:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b52aeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b52a9u, 0x004039c7u); fn_004039c7(c); rr_check_return(c, ret); }
L_004b52ae:;
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b52d5 */
void fn_004b52d5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)2147483647u);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  if (rr_cond(c->eflags, 4)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b530au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5305u, 0x004017b2u); fn_004017b2(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b532c;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b531d;
  c->gpr[7] = (uint32_t)((uint32_t)5773644u);
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
L_004b531d:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x004b5328u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5323u, 0x004038d2u); fn_004038d2(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_004b5341;
L_004b532c:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5337;
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)5773660u));
L_004b5337:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b5341u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b533cu, 0x00402306u); fn_00402306(c); rr_check_return(c, ret); }
L_004b5341:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b5367 */
void fn_004b5367(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b537au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5375u, 0x00402af9u); fn_00402af9(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b53ee;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b5385u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5380u, 0x00403cbau); fn_00403cba(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b53ec;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)((uint32_t)2147483647u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b53afu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b53aau, 0x004017b2u); fn_004017b2(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b53d2;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b53c1;
  c->gpr[7] = (uint32_t)((uint32_t)5773644u);
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[7]));
L_004b53c1:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b53ceu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b53c9u, 0x004038d2u); fn_004038d2(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_004b53e8;
L_004b53d2:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b53dc;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)5773660u));
L_004b53dc:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b53e8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b53e3u, 0x00404bb0u); fn_00404bb0(c); rr_check_return(c, ret); }
L_004b53e8:;
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004b53ec:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b53ee:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b5414 */
void fn_004b5414(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)2147483647u);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  if (rr_cond(c->eflags, 4)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5449u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5444u, 0x004017b2u); fn_004017b2(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b546b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b545c;
  c->gpr[7] = (uint32_t)((uint32_t)5773644u);
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
L_004b545c:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x004b5467u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5462u, 0x004038d2u); fn_004038d2(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_004b5480;
L_004b546b:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5476;
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)5773660u));
L_004b5476:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b5480u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b547bu, 0x0040226bu); fn_0040226b(c); rr_check_return(c, ret); }
L_004b5480:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b54a6 */
void fn_004b54a6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)2147483647u);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  if (rr_cond(c->eflags, 4)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b54dbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b54d6u, 0x004017b2u); fn_004017b2(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b54fd;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b54ee;
  c->gpr[7] = (uint32_t)((uint32_t)5773644u);
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
L_004b54ee:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x004b54f9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b54f4u, 0x004038d2u); fn_004038d2(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_004b5512;
L_004b54fd:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5508;
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)5773660u));
L_004b5508:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b5512u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b550du, 0x004046bfu); fn_004046bf(c); rr_check_return(c, ret); }
L_004b5512:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b5538 */
void fn_004b5538(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b554bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5546u, 0x00405f7eu); fn_00405f7e(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b55bf;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b5556u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5551u, 0x00405191u); fn_00405191(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b55bd;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)((uint32_t)2147483647u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5580u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b557bu, 0x004017b2u); fn_004017b2(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b55a3;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5592;
  c->gpr[7] = (uint32_t)((uint32_t)5773644u);
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[7]));
L_004b5592:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b559fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b559au, 0x004038d2u); fn_004038d2(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_004b55b9;
L_004b55a3:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b55ad;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)5773660u));
L_004b55ad:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b55b9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b55b4u, 0x00401780u); fn_00401780(c); rr_check_return(c, ret); }
L_004b55b9:;
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004b55bd:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b55bf:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b55e5 */
void fn_004b55e5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)2147483647u);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  if (rr_cond(c->eflags, 4)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b561au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5615u, 0x004017b2u); fn_004017b2(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b563c;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b562d;
  c->gpr[7] = (uint32_t)((uint32_t)5773644u);
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
L_004b562d:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x004b5638u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5633u, 0x004038d2u); fn_004038d2(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_004b5651;
L_004b563c:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5647;
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)5773660u));
L_004b5647:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b5651u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b564cu, 0x00402810u); fn_00402810(c); rr_check_return(c, ret); }
L_004b5651:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b5677 */
void fn_004b5677(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5687u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5682u, 0x004039c7u); fn_004039c7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b5692 */
void fn_004b5692(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b56a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b569du, 0x004039c7u); fn_004039c7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b56ad */
void fn_004b56ad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b56bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b56b8u, 0x004039c7u); fn_004039c7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b56c8 */
void fn_004b56c8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b56d8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b56d3u, 0x004039c7u); fn_004039c7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b56e3 */
void fn_004b56e3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b56f3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b56eeu, 0x004039c7u); fn_004039c7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b56fe */
void fn_004b56fe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b570eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5709u, 0x004039c7u); fn_004039c7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b5719 */
void fn_004b5719(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5249513u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5752;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b5752u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b574du, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
L_004b5752:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5797;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b57c6;
L_004b5768:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b57c6;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5773u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b576eu, 0x00404b2eu); fn_00404b2e(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  if (rr_cond(c->eflags, 6)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004b5768;
  goto L_004b57c6;
L_004b5797:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b57c6;
L_004b579c:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b57c6;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32768u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b57b2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b57adu, 0x00405885u); fn_00405885(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004b579c;
L_004b57c6:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b5810 */
void fn_004b5810(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5249549u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5849;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b5849u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5844u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
L_004b5849:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b588e;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b58bd;
L_004b585f:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b58bd;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b586au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5865u, 0x00404b2eu); fn_00404b2e(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  if (rr_cond(c->eflags, 6)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004b585f;
  goto L_004b58bd;
L_004b588e:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b58bd;
L_004b5893:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b58bd;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32768u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b58a9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b58a4u, 0x00405885u); fn_00405885(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004b5893;
L_004b58bd:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b5907 */
void fn_004b5907(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5249585u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5940;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b5940u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b593bu, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
L_004b5940:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5985;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b59b4;
L_004b5956:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b59b4;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5961u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b595cu, 0x00404b2eu); fn_00404b2e(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  if (rr_cond(c->eflags, 6)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004b5956;
  goto L_004b59b4;
L_004b5985:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b59b4;
L_004b598a:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b59b4;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32768u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b59a0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b599bu, 0x00405885u); fn_00405885(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004b598a;
L_004b59b4:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b59fe */
void fn_004b59fe(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5249621u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5a37;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b5a37u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5a32u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
L_004b5a37:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5a7c;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b5aab;
L_004b5a4d:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5aab;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5a58u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5a53u, 0x00404b2eu); fn_00404b2e(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  if (rr_cond(c->eflags, 6)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004b5a4d;
  goto L_004b5aab;
L_004b5a7c:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b5aab;
L_004b5a81:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5aab;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32768u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5a97u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5a92u, 0x00405885u); fn_00405885(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004b5a81;
L_004b5aab:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b5af5 */
void fn_004b5af5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5249657u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5b2e;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b5b2eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5b29u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
L_004b5b2e:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5b73;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b5ba2;
L_004b5b44:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5ba2;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5b4fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5b4au, 0x00404b2eu); fn_00404b2e(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  if (rr_cond(c->eflags, 6)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004b5b44;
  goto L_004b5ba2;
L_004b5b73:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b5ba2;
L_004b5b78:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5ba2;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32768u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5b8eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5b89u, 0x00405885u); fn_00405885(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004b5b78;
L_004b5ba2:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b5bec */
void fn_004b5bec(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5249693u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5c25;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004b5c25u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5c20u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
L_004b5c25:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5c6a;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b5c99;
L_004b5c3b:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5c99;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5c46u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5c41u, 0x00404b2eu); fn_00404b2e(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  if (rr_cond(c->eflags, 6)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004b5c3b;
  goto L_004b5c99;
L_004b5c6a:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b5c99;
L_004b5c6f:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5c99;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32768u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5c85u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5c80u, 0x00405885u); fn_00405885(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004b5c6f;
L_004b5c99:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b5dd3 */
void fn_004b5dd3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5df8;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5df8;
  { uint32_t ret = 0x004b5dedu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5de8u, 0x004034c2u); fn_004034c2(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t ret = 0x004b5df8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5df3u, 0x004032ceu); fn_004032ce(c); rr_check_return(c, ret); }
L_004b5df8:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5e06 */
void fn_004b5e06(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[1] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_and16(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5e30;
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b5e30;
  { uint32_t ret = 0x004b5e25u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5e20u, 0x004034c2u); fn_004034c2(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t ret = 0x004b5e30u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5e2bu, 0x004032ceu); fn_004032ce(c); rr_check_return(c, ret); }
L_004b5e30:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5e45 */
void fn_004b5e45(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5e5a */
void fn_004b5e5a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5e6f */
void fn_004b5e6f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5e84 */
void fn_004b5e84(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5e99 */
void fn_004b5e99(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5eae */
void fn_004b5eae(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5ec3 */
void fn_004b5ec3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5ed8 */
void fn_004b5ed8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5eed */
void fn_004b5eed(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5f02 */
void fn_004b5f02(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5f17 */
void fn_004b5f17(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5f2c */
void fn_004b5f2c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b5f41 */
void fn_004b5f41(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5f68;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004b6011;
L_004b5f68:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b5f87u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5f82u, 0x00403f8au); fn_00403f8a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_004b6003;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004b5fdf;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b5fdf;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)100u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004b5fdf;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5fddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5fd8u, 0x00401195u); fn_00401195(c); rr_check_return(c, ret); }
  goto L_004b6013;
L_004b5fdf:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b5ffcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b5ff7u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6013;
L_004b6003:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1132u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 8u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b6011:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b6013:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b604c */
void fn_004b604c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6073;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004b611c;
L_004b6073:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b6092u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b608du, 0x00403f8au); fn_00403f8a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_004b610e;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004b60ea;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b60ea;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)100u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004b60ea;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b60e8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b60e3u, 0x0040259au); fn_0040259a(c); rr_check_return(c, ret); }
  goto L_004b611e;
L_004b60ea:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6107u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6102u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b611e;
L_004b610e:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1132u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 8u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b611c:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b611e:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b6157 */
void fn_004b6157(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b617e;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004b6228;
L_004b617e:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b619du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6198u, 0x0040108cu); fn_0040108c(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_004b621a;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004b61f6;
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)36u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b61f6;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)100u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004b61f6;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b61f4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b61efu, 0x00403364u); fn_00403364(c); rr_check_return(c, ret); }
  goto L_004b622a;
L_004b61f6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6213u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b620eu, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b622a;
L_004b621a:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1132u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 8u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b6228:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b622a:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b6263 */
void fn_004b6263(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b628a;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004b6334;
L_004b628a:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b62a9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b62a4u, 0x0040108cu); fn_0040108c(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_004b6326;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004b6302;
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)36u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6302;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)100u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004b6302;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6300u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b62fbu, 0x004056b9u); fn_004056b9(c); rr_check_return(c, ret); }
  goto L_004b6336;
L_004b6302:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b631fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b631au, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6336;
L_004b6326:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1132u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 8u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b6334:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b6336:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b63e0 */
void fn_004b63e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t ret = 0x004b63f0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b63ebu, 0x004021dfu); fn_004021df(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b640du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6408u, 0x00401e15u); fn_00401e15(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b641au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6415u, 0x0040197eu); fn_0040197e(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)848u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)2u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6434;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)848u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  wr8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[3]), (uint8_t)((uint32_t)2u));
L_004b6434:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b6451 */
void fn_004b6451(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6478;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004b6521;
L_004b6478:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b6497u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6492u, 0x00403f8au); fn_00403f8a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_004b6513;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004b64ef;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b64ef;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)100u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004b64ef;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b64edu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b64e8u, 0x00401195u); fn_00401195(c); rr_check_return(c, ret); }
  goto L_004b6523;
L_004b64ef:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b650cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6507u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6523;
L_004b6513:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1132u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 8u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b6521:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b6523:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b655c */
void fn_004b655c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6583;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004b662c;
L_004b6583:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b65a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b659du, 0x00403f8au); fn_00403f8a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_004b661e;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004b65fa;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b65fa;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)100u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004b65fa;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b65f8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b65f3u, 0x0040259au); fn_0040259a(c); rr_check_return(c, ret); }
  goto L_004b662e;
L_004b65fa:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6617u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6612u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b662e;
L_004b661e:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1132u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 8u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b662c:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b662e:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b6667 */
void fn_004b6667(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b668e;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004b6738;
L_004b668e:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b66adu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b66a8u, 0x0040108cu); fn_0040108c(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_004b672a;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004b6706;
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)36u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6706;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)100u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004b6706;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6704u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b66ffu, 0x00403364u); fn_00403364(c); rr_check_return(c, ret); }
  goto L_004b673a;
L_004b6706:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6723u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b671eu, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b673a;
L_004b672a:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1132u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 8u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b6738:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b673a:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b6773 */
void fn_004b6773(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b679a;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004b6844;
L_004b679a:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b67b9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b67b4u, 0x0040108cu); fn_0040108c(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_004b6836;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004b6812;
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)36u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6812;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)100u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004b6812;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6810u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b680bu, 0x004056b9u); fn_004056b9(c); rr_check_return(c, ret); }
  goto L_004b6846;
L_004b6812:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b682fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b682au, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6846;
L_004b6836:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1132u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[2] * 8u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b6844:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b6846:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b68e2 */
void fn_004b68e2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b68fa;
  { uint32_t ret = 0x004b68ecu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b68e7u, 0x004034c2u); fn_004034c2(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t ret = 0x004b68f7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b68f2u, 0x004032ceu); fn_004032ce(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b68fa:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b6903 */
void fn_004b6903(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b691b;
  { uint32_t ret = 0x004b690du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6908u, 0x004034c2u); fn_004034c2(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t ret = 0x004b6918u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6913u, 0x004032ceu); fn_004032ce(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b691b:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b6924 */
void fn_004b6924(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6951;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b694au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6945u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6958;
L_004b6951:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6957u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6952u, 0x00403f12u); fn_00403f12(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004b6958:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b696a */
void fn_004b696a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6995;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t ret = 0x004b698eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6989u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6997;
L_004b6995:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b6997:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b69a7 */
void fn_004b69a7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b69d2;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t ret = 0x004b69cbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b69c6u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b69d4;
L_004b69d2:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b69d4:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b69e4 */
void fn_004b69e4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6a0f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t ret = 0x004b6a08u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6a03u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6a11;
L_004b6a0f:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b6a11:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b6a21 */
void fn_004b6a21(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6a4c;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b6a44:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b6a46:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
L_004b6a4c:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6a5bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6a56u, 0x00402216u); fn_00402216(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6a44;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)24u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6a7cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6a77u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6a46;
}

/* entry 004b6a9b */
void fn_004b6a9b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6ac6;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b6abe:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b6ac0:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
L_004b6ac6:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6ad5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6ad0u, 0x00401d34u); fn_00401d34(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6abe;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)24u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6af6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6af1u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6ac0;
}

/* entry 004b6b15 */
void fn_004b6b15(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6b42;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b6b3a:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b6b3c:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
L_004b6b42:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6b51u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6b4cu, 0x00401e2eu); fn_00401e2e(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6b3a;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)24u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6b72u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6b6du, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6b3c;
}

/* entry 004b6b92 */
void fn_004b6b92(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6bbf;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b6bb7:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b6bb9:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
L_004b6bbf:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6bceu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6bc9u, 0x0040282eu); fn_0040282e(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6bb7;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)24u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6befu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6beau, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6bb9;
}

/* entry 004b6c0f */
void fn_004b6c0f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6c97;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)37u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b6c97;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6c9e;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)48u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)9u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004b6c91;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b6c58u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6c53u, 0x00403f8au); fn_00403f8a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b6c91;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6c91;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6c85;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1600u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6c82u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6c7du, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_004b6c85:;
  wr32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)2u));
  goto L_004b6ca3;
L_004b6c91:;
  wr32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[3]));
L_004b6c97:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[3] & 0xffu))) & 0xffu);
L_004b6c99:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b6c9e:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6c97;
L_004b6ca3:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b6cc1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6cbcu, 0x00403f8au); fn_00403f8a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)2728u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6c97;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004b6cff;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6cff;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)100u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004b6cff;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  wr32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b6c97;
L_004b6cff:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6d1bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6d16u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6c99;
}

/* entry 004b6d6a */
void fn_004b6d6a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6df2;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)37u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b6df2;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6df9;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)48u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)9u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004b6dec;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b6db3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6daeu, 0x00403f8au); fn_00403f8a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b6dec;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6dec;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6de0;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1600u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6dddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6dd8u, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_004b6de0:;
  wr32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)2u));
  goto L_004b6dfe;
L_004b6dec:;
  wr32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[3]));
L_004b6df2:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[3] & 0xffu))) & 0xffu);
L_004b6df4:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b6df9:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6df2;
L_004b6dfe:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b6e1cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6e17u, 0x00403f8au); fn_00403f8a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)2728u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6df2;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004b6e5a;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6e5a;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)100u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004b6e5a;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  wr32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b6df2;
L_004b6e5a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6e76u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6e71u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6df4;
}

/* entry 004b6ec5 */
void fn_004b6ec5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6f57;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)37u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b6f57;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6f5e;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)9u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004b6f51;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b6f15u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6f10u, 0x0040108cu); fn_0040108c(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b6f51;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)36u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6f51;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6f45;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1600u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6f42u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6f3du, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_004b6f45:;
  wr32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)2u));
  goto L_004b6f63;
L_004b6f51:;
  wr32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[3]));
L_004b6f57:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[3] & 0xffu))) & 0xffu);
L_004b6f59:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b6f5e:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6f57;
L_004b6f63:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b6f81u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6f7cu, 0x0040108cu); fn_0040108c(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)2728u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6f57;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004b6fc2;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)36u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[0] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)(c->gpr[0] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b6fc2;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)100u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004b6fc2;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  wr32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b6f57;
L_004b6fc2:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b6fdeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b6fd9u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b6f59;
}

/* entry 004b7030 */
void fn_004b7030(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b70c2;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)37u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b70c2;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b70c9;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)9u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004b70bc;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b7080u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b707bu, 0x0040108cu); fn_0040108c(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b70bc;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)36u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b70bc;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b70b0;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1600u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b70adu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b70a8u, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_004b70b0:;
  wr32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)2u));
  goto L_004b70ce;
L_004b70bc:;
  wr32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[3]));
L_004b70c2:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[3] & 0xffu))) & 0xffu);
L_004b70c4:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b70c9:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b70c2;
L_004b70ce:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b70ecu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b70e7u, 0x0040108cu); fn_0040108c(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)2728u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b70c2;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004b712d;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)36u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[0] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)(c->gpr[0] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b712d;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)100u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004b712d;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  wr32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_004b70c2;
L_004b712d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7149u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7144u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b70c4;
}

/* entry 004b729b */
void fn_004b729b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b72c9;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)7u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b72c9;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b72c3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b72beu, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b72c9:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[1])), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 5)) goto L_004b732c;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b732c;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b732c;
L_004b72f5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b7319;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b7313;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b7319;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b7331;
L_004b7313:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])), b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  goto L_004b731d;
L_004b7319:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])), b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
L_004b731d:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b72f5;
L_004b732c:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b732e:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b7331:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b734eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7349u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b732e;
}

/* entry 004b7383 */
void fn_004b7383(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b73b1;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)7u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b73b1;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b73abu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b73a6u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b73b1:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[1])), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 5)) goto L_004b7414;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7414;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7414;
L_004b73dd:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b7401;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b73fb;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b7401;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b7419;
L_004b73fb:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])), b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  goto L_004b7405;
L_004b7401:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])), b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
L_004b7405:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b73dd;
L_004b7414:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b7416:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b7419:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7436u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7431u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b7416;
}

/* entry 004b746b */
void fn_004b746b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7499;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)7u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7499;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7493u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b748eu, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b7499:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[1])), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 5)) goto L_004b74fc;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b74fc;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b74fc;
L_004b74c5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b74e9;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b74e3;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b74e9;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b7501;
L_004b74e3:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])), b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  goto L_004b74ed;
L_004b74e9:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])), b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
L_004b74ed:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b74c5;
L_004b74fc:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b74fe:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b7501:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b751eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7519u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b74fe;
}

/* entry 004b7553 */
void fn_004b7553(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7581;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)7u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7581;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b757bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7576u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b7581:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[1])), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 5)) goto L_004b75e4;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b75e4;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2724u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b75e4;
L_004b75ad:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b75d1;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b75cb;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004b75d1;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004b75e9;
L_004b75cb:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])), b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  goto L_004b75d5;
L_004b75d1:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])), b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
L_004b75d5:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b75ad;
L_004b75e4:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b75e6:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b75e9:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7606u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7601u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b75e6;
}

/* entry 004b7647 */
void fn_004b7647(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[1])), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b76a3;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b76a3;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2728u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)99u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_004b7687;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7681u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b767cu, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b7687:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[1])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b76a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b769du, 0x00401195u); fn_00401195(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b76a3:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b76bd */
void fn_004b76bd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[1])), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7719;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7719;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2728u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)99u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_004b76fd;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b76f7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b76f2u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b76fd:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[1])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7718u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7713u, 0x0040259au); fn_0040259a(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b7719:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b7733 */
void fn_004b7733(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[1])), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b778f;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b778f;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2728u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)99u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_004b7773;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b776du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7768u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b7773:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[1])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b778eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7789u, 0x00403364u); fn_00403364(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b778f:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b77a9 */
void fn_004b77a9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1116u + (uint64_t)c->gpr[1])), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7805;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)1112u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7805;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)2728u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)99u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_004b77e9;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  wr8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b77e3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b77deu, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b77e9:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)46u + (uint64_t)c->gpr[1])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1124u + (uint64_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7804u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b77ffu, 0x004056b9u); fn_004056b9(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b7805:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b782b */
void fn_004b782b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b78ad;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7846u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7841u, 0x004056d2u); fn_004056d2(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)5921928u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b786c;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b786c;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)63u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[6]) * (int64_t)(int32_t)(uint32_t)56u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[7] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)6120200u + (uint64_t)c->gpr[2] * 4u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  goto L_004b7878;
L_004b786c:;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)63u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
L_004b7878:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)41u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 5)) goto L_004b7899;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7893;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7893;
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[6]) * (int64_t)(int32_t)(uint32_t)56u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)6120200u + (uint64_t)c->gpr[2] * 4u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
L_004b7893:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)45u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b78ad;
L_004b7899:;
  { uint32_t ret = 0x004b789eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7899u, 0x004034c2u); fn_004034c2(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)22u));
  { uint32_t ret = 0x004b78a9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b78a4u, 0x004032ceu); fn_004032ce(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  goto L_004b78af;
L_004b78ad:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b78af:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b78d6 */
void fn_004b78d6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))) & 0xffffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)48u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)58u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_004b78f8;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)((uint32_t)(c->gpr[0] & 0xffffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b78f8:;
  c->gpr[2] = (uint32_t)((uint32_t)65296u);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_004b7a70;
  c->gpr[2] = (uint32_t)((uint32_t)1632u);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_004b7923;
L_004b791c:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)((uint32_t)(c->gpr[0] & 0xffffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b7923:;
  c->gpr[2] = (uint32_t)((uint32_t)1776u);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  c->gpr[2] = (uint32_t)((uint32_t)2406u);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)118u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)118u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)118u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)118u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  c->gpr[2] = (uint32_t)((uint32_t)3174u);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)118u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)118u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  c->gpr[2] = (uint32_t)((uint32_t)3664u);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)118u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)80u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)80u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  c->gpr[2] = (uint32_t)((uint32_t)4160u);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  c->gpr[2] = (uint32_t)((uint32_t)6112u);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)48u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b7a6b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)48u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
L_004b7a62:;
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004b791c;
L_004b7a6b:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b7a70:;
  c->gpr[1] = (uint32_t)((uint32_t)65306u);
  goto L_004b7a62;
}

/* entry 004b7b27 */
void fn_004b7b27(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7b37u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7b32u, 0x00401d3eu); fn_00401d3e(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 4)) goto L_004b7b42;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b7b45;
L_004b7b42:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b7b45:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
}

/* entry 004b7b51 */
void fn_004b7b51(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7b61u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7b5cu, 0x00405371u); fn_00405371(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 4)) goto L_004b7b6c;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b7b6f;
L_004b7b6c:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b7b6f:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
}

/* entry 004b7b7b */
void fn_004b7b7b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 5)) goto L_004b7ba3;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7b99;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b7b9c;
L_004b7b99:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b7b9c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0]))) & 0xffu);
  goto L_004b7bb9;
L_004b7ba3:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b7bb9:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
}

/* entry 004b7bcd */
void fn_004b7bcd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 5)) goto L_004b7bf5;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7beb;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b7bee;
L_004b7beb:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b7bee:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0]))) & 0xffu);
  goto L_004b7c0e;
L_004b7bf5:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
L_004b7c0e:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
}

/* entry 004b7c23 */
void fn_004b7c23(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7c41;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7c41;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  goto L_004b7c59;
L_004b7c41:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7c50u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7c4bu, 0x0040389bu); fn_0040389b(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
L_004b7c59:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b7c6b */
void fn_004b7c6b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7c89;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7c89;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  goto L_004b7ca4;
L_004b7c89:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7c96u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7c91u, 0x004053d0u); fn_004053d0(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)65535u);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
L_004b7ca4:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004b7cb7 */
void fn_004b7cb7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5249729u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 4)) goto L_004b7e00;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b7e00;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7d12;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b7d0fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7d0au, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_004b7d12:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7d8a;
  rr_sse_xor(c, 0, c->xmm[0]);
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7e17;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b7d37:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7d51u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7d4cu, 0x00404ea3u); fn_00404ea3(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7d7f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b7d72u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7d6du, 0x00403aadu); fn_00403aad(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7d37;
  goto L_004b7e17;
L_004b7d7f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_004b7d82:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b7e17;
L_004b7d8a:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7e17;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b7d9b:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b7dbdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7db8u, 0x00403d32u); fn_00403d32(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7dfb;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7d82;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7de8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7de3u, 0x00403aadu); fn_00403aad(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7d9b;
  goto L_004b7e17;
L_004b7dfb:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  goto L_004b7d82;
L_004b7e00:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7e17u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7e12u, 0x00403aadu); fn_00403aad(c); rr_check_return(c, ret); }
L_004b7e17:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004b7e31u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7e2cu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b7e9a */
void fn_004b7e9a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5249777u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 4)) goto L_004b7fe3;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b7fe3;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7ef5;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b7ef2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7eedu, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_004b7ef5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7f6d;
  rr_sse_xor(c, 0, c->xmm[0]);
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7ffa;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b7f1a:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7f34u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7f2fu, 0x00404ea3u); fn_00404ea3(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7f62;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b7f55u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7f50u, 0x00403aadu); fn_00403aad(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7f1a;
  goto L_004b7ffa;
L_004b7f62:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_004b7f65:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b7ffa;
L_004b7f6d:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7ffa;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b7f7e:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b7fa0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7f9bu, 0x00403d32u); fn_00403d32(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7fde;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b7f65;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7fcbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7fc6u, 0x00403aadu); fn_00403aad(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b7f7e;
  goto L_004b7ffa;
L_004b7fde:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  goto L_004b7f65;
L_004b7fe3:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b7ffau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b7ff5u, 0x00403aadu); fn_00403aad(c); rr_check_return(c, ret); }
L_004b7ffa:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004b8014u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b800fu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b807d */
void fn_004b807d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5249825u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 4)) goto L_004b81c6;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b81c6;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b80d8;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b80d5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b80d0u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_004b80d8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8150;
  rr_sse_xor(c, 0, c->xmm[0]);
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b81dd;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b80fd:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8117u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8112u, 0x00404ea3u); fn_00404ea3(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8145;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b8138u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8133u, 0x00403aadu); fn_00403aad(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b80fd;
  goto L_004b81dd;
L_004b8145:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_004b8148:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b81dd;
L_004b8150:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b81dd;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b8161:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b8183u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b817eu, 0x00403d32u); fn_00403d32(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b81c1;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8148;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b81aeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b81a9u, 0x00403aadu); fn_00403aad(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8161;
  goto L_004b81dd;
L_004b81c1:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  goto L_004b8148;
L_004b81c6:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b81ddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b81d8u, 0x00403aadu); fn_00403aad(c); rr_check_return(c, ret); }
L_004b81dd:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004b81f7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b81f2u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b8260 */
void fn_004b8260(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5249873u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 4)) goto L_004b83a9;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b83a9;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b82bb;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b82b8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b82b3u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_004b82bb:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8333;
  rr_sse_xor(c, 0, c->xmm[0]);
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b83c0;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b82e0:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b82fau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b82f5u, 0x00404ea3u); fn_00404ea3(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8328;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b831bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8316u, 0x00405ce0u); fn_00405ce0(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b82e0;
  goto L_004b83c0;
L_004b8328:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_004b832b:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b83c0;
L_004b8333:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b83c0;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b8344:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b8366u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8361u, 0x00403d32u); fn_00403d32(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b83a4;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b832b;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8391u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b838cu, 0x00405ce0u); fn_00405ce0(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8344;
  goto L_004b83c0;
L_004b83a4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  goto L_004b832b;
L_004b83a9:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b83c0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b83bbu, 0x00405ce0u); fn_00405ce0(c); rr_check_return(c, ret); }
L_004b83c0:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004b83dau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b83d5u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b8443 */
void fn_004b8443(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5249921u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 4)) goto L_004b858c;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b858c;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b849e;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b849bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8496u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_004b849e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8516;
  rr_sse_xor(c, 0, c->xmm[0]);
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b85a3;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b84c3:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b84ddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b84d8u, 0x00404ea3u); fn_00404ea3(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b850b;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b84feu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b84f9u, 0x00405ce0u); fn_00405ce0(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b84c3;
  goto L_004b85a3;
L_004b850b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_004b850e:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b85a3;
L_004b8516:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b85a3;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b8527:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b8549u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8544u, 0x00403d32u); fn_00403d32(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8587;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b850e;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8574u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b856fu, 0x00405ce0u); fn_00405ce0(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8527;
  goto L_004b85a3;
L_004b8587:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  goto L_004b850e;
L_004b858c:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b85a3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b859eu, 0x00405ce0u); fn_00405ce0(c); rr_check_return(c, ret); }
L_004b85a3:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004b85bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b85b8u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b8626 */
void fn_004b8626(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5249969u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 4)) goto L_004b876f;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b876f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8681;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b867eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8679u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_004b8681:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b86f9;
  rr_sse_xor(c, 0, c->xmm[0]);
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8786;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b86a6:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b86c0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b86bbu, 0x00404ea3u); fn_00404ea3(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b86ee;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b86e1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b86dcu, 0x00405ce0u); fn_00405ce0(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b86a6;
  goto L_004b8786;
L_004b86ee:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_004b86f1:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b8786;
L_004b86f9:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8786;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
L_004b870a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x004b872cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8727u, 0x00403d32u); fn_00403d32(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b876a;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b86f1;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8757u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8752u, 0x00405ce0u); fn_00405ce0(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b870a;
  goto L_004b8786;
L_004b876a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  goto L_004b86f1;
L_004b876f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8786u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8781u, 0x00405ce0u); fn_00405ce0(c); rr_check_return(c, ret); }
L_004b8786:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004b87a0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b879bu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b8809 */
void fn_004b8809(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5250017u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 5)) goto L_004b897a;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b897a;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8861;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b885eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8859u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_004b8861:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8905;
  rr_sse_xor(c, 0, c->xmm[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8991;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b8890:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b88a9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b88a4u, 0x00403b9du); fn_00403b9d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b88fa;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b88c9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b88c4u, 0x00401f4bu); fn_00401f4b(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b88ea;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967262u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b88e4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b88dfu, 0x00401f4bu); fn_00401f4b(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  goto L_004b88ed;
L_004b88ea:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
L_004b88ed:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8890;
  goto L_004b8991;
L_004b88fa:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
L_004b88fd:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b8991;
L_004b8905:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b891a;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b8917u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8912u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_004b891a:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8991;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
L_004b892a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr16((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8943u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b893eu, 0x0040137au); fn_0040137a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b8975;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b8962u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b895du, 0x00401f4bu); fn_00401f4b(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b892a;
  goto L_004b8991;
L_004b8975:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  goto L_004b88fd;
L_004b897a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8991u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b898cu, 0x00402892u); fn_00402892(c); rr_check_return(c, ret); }
L_004b8991:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b8a12 */
void fn_004b8a12(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5250053u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 5)) goto L_004b8b83;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b8b83;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8a6a;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b8a67u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8a62u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_004b8a6a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8b0e;
  rr_sse_xor(c, 0, c->xmm[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8b9a;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b8a99:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8ab2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8aadu, 0x00403b9du); fn_00403b9d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8b03;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b8ad2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8acdu, 0x00401f4bu); fn_00401f4b(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8af3;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967262u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b8aedu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8ae8u, 0x00401f4bu); fn_00401f4b(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  goto L_004b8af6;
L_004b8af3:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
L_004b8af6:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8a99;
  goto L_004b8b9a;
L_004b8b03:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
L_004b8b06:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b8b9a;
L_004b8b0e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8b23;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b8b20u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8b1bu, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_004b8b23:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8b9a;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
L_004b8b33:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr16((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8b4cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8b47u, 0x0040137au); fn_0040137a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b8b7e;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b8b6bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8b66u, 0x00401f4bu); fn_00401f4b(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8b33;
  goto L_004b8b9a;
L_004b8b7e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  goto L_004b8b06;
L_004b8b83:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8b9au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8b95u, 0x00402892u); fn_00402892(c); rr_check_return(c, ret); }
L_004b8b9a:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b8c1b */
void fn_004b8c1b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5250089u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 5)) goto L_004b8d8c;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b8d8c;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8c73;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b8c70u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8c6bu, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_004b8c73:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8d17;
  rr_sse_xor(c, 0, c->xmm[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8da3;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004b8ca2:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8cbbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8cb6u, 0x00403b9du); fn_00403b9d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8d0c;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b8cdbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8cd6u, 0x00401f4bu); fn_00401f4b(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8cfc;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967262u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b8cf6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8cf1u, 0x00401f4bu); fn_00401f4b(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  goto L_004b8cff;
L_004b8cfc:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
L_004b8cff:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8ca2;
  goto L_004b8da3;
L_004b8d0c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
L_004b8d0f:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b8da3;
L_004b8d17:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8d2c;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b8d29u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8d24u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_004b8d2c:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8da3;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
L_004b8d3c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr16((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8d55u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8d50u, 0x0040137au); fn_0040137a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b8d87;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t ret = 0x004b8d74u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8d6fu, 0x00401f4bu); fn_00401f4b(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8d3c;
  goto L_004b8da3;
L_004b8d87:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  goto L_004b8d0f;
L_004b8d8c:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8da3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8d9eu, 0x00402892u); fn_00402892(c); rr_check_return(c, ret); }
L_004b8da3:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b8e24 */
void fn_004b8e24(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5250125u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 5)) goto L_004b9005;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b9005;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8e7c;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b8e79u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8e74u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_004b8e7c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8f72;
  rr_sse_xor(c, 0, c->xmm[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b901c;
L_004b8ea5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8ebeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8eb9u, 0x00403b9du); fn_00403b9d(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8f69;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8ef1;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8eeb;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b8f0e;
L_004b8eeb:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b8f0e;
L_004b8ef1:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b8f0e:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8f55;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[5])))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8f35;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8f2f;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b8f4f;
L_004b8f2f:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b8f4f;
L_004b8f35:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[2] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b8f4f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  goto L_004b8f58;
L_004b8f55:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
L_004b8f58:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8ea5;
  goto L_004b901c;
L_004b8f69:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b901c;
L_004b8f72:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8f87;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b8f84u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8f7fu, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_004b8f87:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  goto L_004b8ffe;
L_004b8f8e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr16((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[2] & 0xffffu)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b8fa7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b8fa2u, 0x0040137au); fn_0040137a(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b8f69;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b8fd6;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b8fd0;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b8ff3;
L_004b8fd0:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b8ff3;
L_004b8fd6:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b8ff3:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
L_004b8ffe:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  if (rr_cond(c->eflags, 5)) goto L_004b8f8e;
  goto L_004b901c;
L_004b9005:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b901cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9017u, 0x004047beu); fn_004047be(c); rr_check_return(c, ret); }
L_004b901c:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b90b9 */
void fn_004b90b9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5250161u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 5)) goto L_004b929a;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b929a;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b9111;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b910eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9109u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_004b9111:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b9207;
  rr_sse_xor(c, 0, c->xmm[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b92b1;
L_004b913a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9153u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b914eu, 0x00403b9du); fn_00403b9d(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b91fe;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b9186;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9180;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b91a3;
L_004b9180:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b91a3;
L_004b9186:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b91a3:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b91ea;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[5])))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b91ca;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b91c4;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b91e4;
L_004b91c4:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b91e4;
L_004b91ca:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[2] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b91e4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  goto L_004b91ed;
L_004b91ea:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
L_004b91ed:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b913a;
  goto L_004b92b1;
L_004b91fe:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b92b1;
L_004b9207:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b921c;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b9219u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9214u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_004b921c:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  goto L_004b9293;
L_004b9223:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr16((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[2] & 0xffffu)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b923cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9237u, 0x0040137au); fn_0040137a(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b91fe;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b926b;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9265;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b9288;
L_004b9265:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b9288;
L_004b926b:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b9288:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
L_004b9293:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  if (rr_cond(c->eflags, 5)) goto L_004b9223;
  goto L_004b92b1;
L_004b929a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b92b1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b92acu, 0x004047beu); fn_004047be(c); rr_check_return(c, ret); }
L_004b92b1:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b934e */
void fn_004b934e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5250197u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 5)) goto L_004b952f;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b952f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b93a6;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b93a3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b939eu, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_004b93a6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)65001u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b949c;
  rr_sse_xor(c, 0, c->xmm[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9546;
L_004b93cf:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b93e8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b93e3u, 0x00403b9du); fn_00403b9d(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9493;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b941b;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9415;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b9438;
L_004b9415:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b9438;
L_004b941b:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b9438:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b947f;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[5])))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b945f;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9459;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b9479;
L_004b9459:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b9479;
L_004b945f:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[2] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b9479:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  goto L_004b9482;
L_004b947f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
L_004b9482:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b93cf;
  goto L_004b9546;
L_004b9493:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b9546;
L_004b949c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b94b1;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b94aeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b94a9u, 0x00402dceu); fn_00402dce(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
L_004b94b1:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  goto L_004b9528;
L_004b94b8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  wr16((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[2] & 0xffffu)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b94d1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b94ccu, 0x0040137au); fn_0040137a(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b9493;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b9500;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b94fa;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b951d;
L_004b94fa:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_004b951d;
L_004b9500:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b951d:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
L_004b9528:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  if (rr_cond(c->eflags, 5)) goto L_004b94b8;
  goto L_004b9546;
L_004b952f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1096u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9546u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9541u, 0x004047beu); fn_004047be(c); rr_check_return(c, ret); }
L_004b9546:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004b95e3 */
void fn_004b95e3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9609;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b9609;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
L_004b9609:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x004b960au, 0x00405001u); fn_00405001(c); return;
}

/* entry 004b961a */
void fn_004b961a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9640;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b9640;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
L_004b9640:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x004b9641u, 0x0040582bu); fn_0040582b(c); return;
}

/* entry 004b9651 */
void fn_004b9651(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b96ba;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b967d;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 4)) goto L_004b9678;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[6]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b96ba;
L_004b9678:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b96ba;
L_004b967d:;
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 2)) { c->gpr[7] = (uint32_t)((uint32_t)c->gpr[2]); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9693u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b968eu, 0x00405006u); fn_00405006(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 4)) goto L_004b96ae;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[6]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b96b9;
L_004b96ae:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b96b7;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b96b9;
L_004b96b7:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[7]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b96b9:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004b96ba:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
}

/* entry 004b96db */
void fn_004b96db(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b974f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b970a;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 4)) goto L_004b9705;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[7]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b974f;
L_004b9705:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b974f;
L_004b970a:;
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 2)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]); }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[3] * 1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9724u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b971fu, 0x00405006u); fn_00405006(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 4)) goto L_004b9742;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[7]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b974d;
L_004b9742:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b974b;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  goto L_004b974d;
L_004b974b:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[3]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
L_004b974d:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004b974f:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
}

/* entry 004b9772 */
void fn_004b9772(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b97df;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
L_004b97a1:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b97abu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b97a6u, 0x00401d3eu); fn_00401d3e(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b97c9;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b97db;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = (uint32_t)42u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b97db;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)63u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b97c5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b97c0u, 0x00401d3eu); fn_00401d3e(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b97cd;
L_004b97c9:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  goto L_004b97d0;
L_004b97cd:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
L_004b97d0:;
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b97de;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  goto L_004b97a1;
L_004b97db:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
L_004b97de:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004b97df:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
}

/* entry 004b9810 */
void fn_004b9810(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[0] * 2u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9880;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
L_004b9840:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b984au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9845u, 0x00405371u); fn_00405371(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b9868;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b987c;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])), b = (uint32_t)42u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b987c;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)63u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9864u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b985fu, 0x00405371u); fn_00405371(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b986c;
L_004b9868:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  goto L_004b986f;
L_004b986c:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
L_004b986f:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b987f;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  goto L_004b9840;
L_004b987c:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
L_004b987f:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004b9880:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
}

/* entry 004b98b2 */
void fn_004b98b2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32768u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b98cbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b98c6u, 0x00405885u); fn_00405885(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b98d7 */
void fn_004b98d7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004b98f5;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])); c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b98f5:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9901 */
void fn_004b9901(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004b9913;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)90u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004b991b;
L_004b9913:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967199u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)25u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004b9920;
L_004b991b:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004b9920:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b992c */
void fn_004b992c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967199u + (uint64_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)25u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[0]));
  if (rr_cond(c->eflags, 6)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9947 */
void fn_004b9947(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967199u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)25u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[2]));
  if (rr_cond(c->eflags, 7)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9962 */
void fn_004b9962(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)92u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004b9976u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9971u, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b99bb;
L_004b9998:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b99b3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b99aeu, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[6] = (uint32_t)(r); }
  goto L_004b99f9;
L_004b99bb:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9998;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b99f7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b99f2u, 0x00497a73u); fn_00497a73(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
L_004b99f9:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004b9a01u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b99fcu, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9a2f */
void fn_004b9a2f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)92u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004b9a43u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9a3eu, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b9a88;
L_004b9a65:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9a80u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9a7bu, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[6] = (uint32_t)(r); }
  goto L_004b9ac6;
L_004b9a88:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9a65;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9ac4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9abfu, 0x00497b55u); fn_00497b55(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
L_004b9ac6:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004b9aceu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9ac9u, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9afc */
void fn_004b9afc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)92u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004b9b10u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9b0bu, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b9b55;
L_004b9b32:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9b4du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9b48u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[6] = (uint32_t)(r); }
  goto L_004b9b93;
L_004b9b55:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9b32;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9b91u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9b8cu, 0x00497991u); fn_00497991(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
L_004b9b93:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004b9b9bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9b96u, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9bc9 */
void fn_004b9bc9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)92u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004b9bddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9bd8u, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b9c22;
L_004b9bff:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9c1au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9c15u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[6] = (uint32_t)(r); }
  goto L_004b9c60;
L_004b9c22:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9bff;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9c5eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9c59u, 0x00497920u); fn_00497920(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
L_004b9c60:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004b9c68u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9c63u, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9c96 */
void fn_004b9c96(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)92u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004b9caau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9ca5u, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b9cef;
L_004b9ccc:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9ce7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9ce2u, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[6] = (uint32_t)(r); }
  goto L_004b9d2d;
L_004b9cef:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9ccc;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9d2bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9d26u, 0x00497a02u); fn_00497a02(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
L_004b9d2d:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004b9d35u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9d30u, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9d63 */
void fn_004b9d63(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)92u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004b9d77u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9d72u, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004b9dbc;
L_004b9d99:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)22u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9db4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9dafu, 0x00403878u); fn_00403878(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[6] = (uint32_t)(r); }
  goto L_004b9dfa;
L_004b9dbc:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004b9d99;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9df8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9df3u, 0x00497ae4u); fn_00497ae4(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
L_004b9dfa:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004b9e02u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9dfdu, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9e30 */
void fn_004b9e30(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9e44u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9e3fu, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9e62u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9e5du, 0x004980aeu); fn_004980ae(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b9e6fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9e6au, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9e85 */
void fn_004b9e85(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9e99u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9e94u, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9eb7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9eb2u, 0x004981efu); fn_004981ef(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b9ec4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9ebfu, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9eda */
void fn_004b9eda(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9eeeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9ee9u, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9f09u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9f04u, 0x00498b14u); fn_00498b14(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b9f16u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9f11u, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9f2b */
void fn_004b9f2b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9f3fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9f3au, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9f5au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9f55u, 0x004986f9u); fn_004986f9(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b9f67u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9f62u, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9f7c */
void fn_004b9f7c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9f90u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9f8bu, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9fabu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9fa6u, 0x00498ec8u); fn_00498ec8(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004b9fb8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9fb3u, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004b9fcd */
void fn_004b9fcd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9fe1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9fdcu, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004b9ffcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004b9ff7u, 0x00498ce5u); fn_00498ce5(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004ba009u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba004u, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba01e */
void fn_004ba01e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba032u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba02du, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba04du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba048u, 0x004988fdu); fn_004988fd(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004ba05au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba055u, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba06f */
void fn_004ba06f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba083u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba07eu, 0x00401fd7u); fn_00401fd7(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba09eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba099u, 0x00498f8eu); fn_00498f8e(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004ba0abu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba0a6u, 0x00402db5u); fn_00402db5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba0c0 */
void fn_004ba0c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 2u))) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_and16(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba0e0 */
void fn_004ba0e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 2u))) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)4u; c->eflags = rr_and16(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba100 */
void fn_004ba100(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 5)) goto L_004ba131;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba17d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba131:;
  { uint32_t ret = 0x004ba136u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba131u, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba146u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba141u, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba163;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba163:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba17d;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba174u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba16fu, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba17d:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba1b0 */
void fn_004ba1b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba239;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba1eb;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba26b;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba1eb:;
  { uint32_t ret = 0x004ba1f0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba1ebu, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba202u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba1fdu, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba21f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba21f:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba26b;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba230u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba22bu, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba239:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba252;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba252:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba26b;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba262u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba25du, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba26b:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba2b0 */
void fn_004ba2b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba2d0;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba2d0:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba2e0 */
void fn_004ba2e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)128u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->eflags = rr_neg32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba300 */
void fn_004ba300(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  if (rr_cond(c->eflags, 5)) goto L_004ba32a;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)255u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba326;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  goto L_004ba347;
L_004ba326:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_004ba350;
L_004ba32a:;
  { uint32_t ret = 0x004ba32fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba32au, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba33fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba33au, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
L_004ba347:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)263u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
L_004ba350:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba35f;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)95u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004ba35f;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba35f:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba390 */
void fn_004ba390(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  if (rr_cond(c->eflags, 5)) goto L_004ba3c3;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba3bf;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)259u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  goto L_004ba40b;
L_004ba3bf:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_004ba40b;
L_004ba3c3:;
  { uint32_t ret = 0x004ba3c8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba3c3u, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba3dau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba3d5u, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba3f5;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)259u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  goto L_004ba40b;
L_004ba3f5:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba40f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)259u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba408u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba403u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_004ba40b:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba41c;
L_004ba40f:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)95u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004ba41c;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba41c:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba450 */
void fn_004ba450(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)127u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba460 */
void fn_004ba460(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba4ed;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba49d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba523;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)263u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba49d:;
  { uint32_t ret = 0x004ba4a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba49du, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba4b2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba4adu, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba4d1;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)263u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba4d1:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba523;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)263u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba4e4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba4dfu, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba4ed:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba508;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)263u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba508:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba523;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)263u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba51au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba515u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba523:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba560 */
void fn_004ba560(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba5ed;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba59d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba623;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)259u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba59d:;
  { uint32_t ret = 0x004ba5a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba59du, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba5b2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba5adu, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba5d1;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)259u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba5d1:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba623;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)259u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba5e4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba5dfu, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba5ed:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba608;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)259u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba608:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba623;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)259u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba61au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba615u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba623:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba660 */
void fn_004ba660(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba6e6;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba69b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba717;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)64u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba69b:;
  { uint32_t ret = 0x004ba6a0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba69bu, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba6b0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba6abu, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba6cd;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)64u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba6cd:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba717;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba6ddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba6d8u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba6e6:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba6ff;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)64u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba6ff:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba717;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba70eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba709u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba717:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba750 */
void fn_004ba750(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba7d6;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba78b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba807;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)32u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba78b:;
  { uint32_t ret = 0x004ba790u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba78bu, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba7a0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba79bu, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba7bd;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)32u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba7bd:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba807;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba7cdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba7c8u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba7d6:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba7ef;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)32u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba7ef:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba807;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba7feu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba7f9u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba807:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba840 */
void fn_004ba840(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba8b3;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba875;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba8af;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)263u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  goto L_004ba8df;
L_004ba875:;
  { uint32_t ret = 0x004ba87au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba875u, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba88au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba885u, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba8a5;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)263u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  goto L_004ba8df;
L_004ba8a5:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba8af;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  goto L_004ba8d1;
L_004ba8af:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_004ba8df;
L_004ba8b3:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba8ca;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)263u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  goto L_004ba8df;
L_004ba8ca:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba8e3;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
L_004ba8d1:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)263u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba8dcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba8d7u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_004ba8df:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba8f0;
L_004ba8e3:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)95u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004ba8f0;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba8f0:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ba930 */
void fn_004ba930(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba9a3;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba965;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba99f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)259u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  goto L_004ba9cf;
L_004ba965:;
  { uint32_t ret = 0x004ba96au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba965u, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba97au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba975u, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba995;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)259u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  goto L_004ba9cf;
L_004ba995:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba99f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  goto L_004ba9c1;
L_004ba99f:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_004ba9cf;
L_004ba9a3:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004ba9ba;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)259u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  goto L_004ba9cf;
L_004ba9ba:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004ba9d3;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
L_004ba9c1:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)259u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004ba9ccu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004ba9c7u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_004ba9cf:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ba9e0;
L_004ba9d3:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)95u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004ba9e0;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ba9e0:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004baa20 */
void fn_004baa20(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004baaa6;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004baa5b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004baad7;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004baa5b:;
  { uint32_t ret = 0x004baa60u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004baa5bu, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004baa70u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004baa6bu, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004baa8d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004baa8d:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004baad7;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004baa9du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004baa98u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004baaa6:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004baabf;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004baabf:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004baad7;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004baaceu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004baac9u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004baad7:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004bab10 */
void fn_004bab10(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004bab9d;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004bab4d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004babd3;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)279u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bab4d:;
  { uint32_t ret = 0x004bab52u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bab4du, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004bab62u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bab5du, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004bab81;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)279u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bab81:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004babd3;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)279u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004bab94u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bab8fu, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bab9d:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004babb8;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)279u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004babb8:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004babd3;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)279u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004babcau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004babc5u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004babd3:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004bac10 */
void fn_004bac10(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004bac96;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004bac4b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004bacc7;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bac4b:;
  { uint32_t ret = 0x004bac50u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bac4bu, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004bac60u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bac5bu, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004bac7d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bac7d:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004bacc7;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004bac8du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bac88u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bac96:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004bacaf;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bacaf:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004bacc7;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004bacbeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bacb9u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bacc7:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004bad00 */
void fn_004bad00(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004bad8d;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004bad3d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004badc3;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)343u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bad3d:;
  { uint32_t ret = 0x004bad42u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bad3du, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004bad52u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bad4du, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004bad71;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)343u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bad71:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004badc3;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)343u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004bad84u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bad7fu, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bad8d:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004bada8;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)343u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bada8:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004badc3;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)343u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004badbau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004badb5u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004badc3:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004bae00 */
void fn_004bae00(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004bae86;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004bae3b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004baeb7;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)16u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bae3b:;
  { uint32_t ret = 0x004bae40u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bae3bu, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004bae50u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bae4bu, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004bae6d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)16u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bae6d:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004baeb7;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004bae7du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004bae78u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bae86:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004bae9f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)16u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bae9f:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004baeb7;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004baeaeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004baea9u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004baeb7:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004baef0 */
void fn_004baef0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004baf76;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6120056u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004baf2b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004bafa7;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5921688u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004baf2b:;
  { uint32_t ret = 0x004baf30u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004baf2bu, 0x00403d64u); fn_00403d64(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004baf40u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004baf3bu, 0x00403e22u); fn_00403e22(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004baf5d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004baf5d:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004bafa7;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004baf6du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004baf68u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004baf76:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004baf8f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 2u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004baf8f:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004bafa7;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004baf9eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004baf99u, 0x00403cd3u); fn_00403cd3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004bafa7:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}
