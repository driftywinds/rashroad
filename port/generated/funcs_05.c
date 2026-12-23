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

/* entry 00431d70 */
void fn_00431d70(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00431ed4;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391200u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391204u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00431e84;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00431e7b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431dcb;
  if (rr_cond(c->eflags, 15)) goto L_00431ddf;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431dcb;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00431dcb:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431ddf;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00431ddf:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431df3;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00431df3:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00431e84;
L_00431dfc:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431e7b;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431e5a;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431e5a;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431e5a;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431e5a;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  goto L_00431e7b;
L_00431e5a:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431e63;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00431e63:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431e6a;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00431e6a:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431e74;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00431e74:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431e7b;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00431e7b:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00431dfc;
L_00431e84:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004320bc;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431ea7;
  if (rr_cond(c->eflags, 12)) goto L_00431ebb;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431ea7;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00431ea7:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431ebb;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00431ebb:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431ecf;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00431ecf:;
  goto L_004320bc;
L_00431ed4:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391200u)));
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391204u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00432042;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00432039;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431f23;
  if (rr_cond(c->eflags, 15)) goto L_00431f48;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431f23;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00431f23:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431f48;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00431f48:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00431f6d;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00431f6d:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00432042;
L_00431f76:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432039;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432018;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432018;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432018;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432018;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  goto L_00432039;
L_00432018:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432021;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432021:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432028;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00432028:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432032;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432032:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432039;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00432039:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00431f76;
L_00432042:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004320bc;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432072;
  if (rr_cond(c->eflags, 12)) goto L_00432097;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432072;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432072:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432097;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432097:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004320bc;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004320bc:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
}

/* entry 004321a0 */
void fn_004321a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00432304;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391200u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391204u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004322b4;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004322ab;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004321fb;
  if (rr_cond(c->eflags, 15)) goto L_0043220f;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004321fb;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004321fb:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043220f;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_0043220f:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432223;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432223:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004322b4;
L_0043222c:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004322ab;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043228a;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043228a;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043228a;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043228a;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  goto L_004322ab;
L_0043228a:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432293;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432293:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043229a;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_0043229a:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004322a4;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004322a4:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004322ab;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_004322ab:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0043222c;
L_004322b4:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004324ec;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004322d7;
  if (rr_cond(c->eflags, 12)) goto L_004322eb;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004322d7;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004322d7:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004322eb;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004322eb:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004322ff;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004322ff:;
  goto L_004324ec;
L_00432304:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391200u)));
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391204u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00432472;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00432469;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432353;
  if (rr_cond(c->eflags, 15)) goto L_00432378;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432353;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432353:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432378;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432378:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043239d;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_0043239d:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00432472;
L_004323a6:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432469;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432448;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432448;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432448;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432448;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  goto L_00432469;
L_00432448:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432451;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432451:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432458;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00432458:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432462;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432462:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432469;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00432469:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004323a6;
L_00432472:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004324ec;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004324a2;
  if (rr_cond(c->eflags, 12)) goto L_004324c7;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004324a2;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004324a2:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004324c7;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004324c7:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)5u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004324ec;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004324ec:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
}

/* entry 004325d0 */
void fn_004325d0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00432734;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391200u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391204u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004326e4;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004326db;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043262b;
  if (rr_cond(c->eflags, 15)) goto L_0043263f;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043262b;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_0043262b:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043263f;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_0043263f:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432653;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432653:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004326e4;
L_0043265c:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004326db;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004326ba;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004326ba;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004326ba;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004326ba;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  goto L_004326db;
L_004326ba:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004326c3;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004326c3:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004326ca;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_004326ca:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004326d4;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004326d4:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004326db;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_004326db:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0043265c;
L_004326e4:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043291c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432707;
  if (rr_cond(c->eflags, 12)) goto L_0043271b;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432707;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432707:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043271b;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_0043271b:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043272f;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_0043272f:;
  goto L_0043291c;
L_00432734:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391200u)));
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391204u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004328a2;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00432899;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432783;
  if (rr_cond(c->eflags, 15)) goto L_004327a8;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432783;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432783:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004327a8;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004327a8:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004327cd;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004327cd:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004328a2;
L_004327d6:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432899;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432878;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432878;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432878;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432878;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  goto L_00432899;
L_00432878:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432881;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432881:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432888;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00432888:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432892;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432892:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432899;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00432899:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004327d6;
L_004328a2:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043291c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004328d2;
  if (rr_cond(c->eflags, 12)) goto L_004328f7;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004328d2;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004328d2:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004328f7;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004328f7:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043291c;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_0043291c:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
}

/* entry 00432a00 */
void fn_00432a00(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00432b64;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391200u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391204u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00432b14;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00432b0b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432a5b;
  if (rr_cond(c->eflags, 15)) goto L_00432a6f;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432a5b;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432a5b:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432a6f;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432a6f:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432a83;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432a83:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00432b14;
L_00432a8c:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432b0b;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432aea;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432aea;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432aea;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432aea;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  goto L_00432b0b;
L_00432aea:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432af3;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432af3:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432afa;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00432afa:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432b04;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432b04:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432b0b;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00432b0b:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00432a8c;
L_00432b14:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432d4c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432b37;
  if (rr_cond(c->eflags, 12)) goto L_00432b4b;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432b37;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432b37:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432b4b;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432b4b:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432b5f;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432b5f:;
  goto L_00432d4c;
L_00432b64:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391200u)));
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391204u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00432cd2;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00432cc9;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432bb3;
  if (rr_cond(c->eflags, 15)) goto L_00432bd8;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432bb3;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432bb3:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432bd8;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432bd8:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432bfd;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432bfd:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00432cd2;
L_00432c06:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432cc9;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432ca8;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432ca8;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432ca8;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432ca8;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  goto L_00432cc9;
L_00432ca8:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432cb1;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432cb1:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432cb8;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00432cb8:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432cc2;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432cc2:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432cc9;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00432cc9:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00432c06;
L_00432cd2:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432d4c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432d02;
  if (rr_cond(c->eflags, 12)) goto L_00432d27;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432d02;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432d02:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432d27;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432d27:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)7u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432d4c;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432d4c:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
}

/* entry 00432e30 */
void fn_00432e30(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00432f94;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391200u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391204u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00432f44;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00432f3b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432e8b;
  if (rr_cond(c->eflags, 15)) goto L_00432e9f;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432e8b;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432e8b:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432e9f;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432e9f:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432eb3;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432eb3:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00432f44;
L_00432ebc:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432f3b;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432f1a;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432f1a;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432f1a;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432f1a;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  goto L_00432f3b;
L_00432f1a:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432f23;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432f23:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432f2a;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00432f2a:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432f34;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432f34:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432f3b;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_00432f3b:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00432ebc;
L_00432f44:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043317c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432f67;
  if (rr_cond(c->eflags, 12)) goto L_00432f7b;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432f67;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432f67:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432f7b;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432f7b:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432f8f;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432f8f:;
  goto L_0043317c;
L_00432f94:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391200u)));
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391204u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00433102;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004330f9;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432fe3;
  if (rr_cond(c->eflags, 15)) goto L_00433008;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00432fe3;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00432fe3:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433008;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00433008:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043302d;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_0043302d:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00433102;
L_00433036:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u; if (cnt & 31u) { uint32_t r = 0; c->eflags = rr_rorv32(a, cnt, &r, c->eflags); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004330f9;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004330d8;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004330d8;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004330d8;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004330d8;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  goto L_004330f9;
L_004330d8:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004330e1;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004330e1:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004330e8;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_004330e8:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004330f2;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004330f2:;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004330f9;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)((c->gpr[0] >> 8) & 0xffu))));
L_004330f9:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00433036;
L_00433102:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043317c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433132;
  if (rr_cond(c->eflags, 12)) goto L_00433157;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433132;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00433132:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433157;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00433157:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294901760u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[4])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043317c;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_0043317c:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
}

/* entry 00433260 */
void fn_00433260(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5908783u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433275;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1508u + (uint64_t)c->gpr[0])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00433275:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308268u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433284;
  c->gpr[0] = (uint32_t)((uint32_t)6308268u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00433284:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6083788u)), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00433298;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308257u))) & 0xffu);
  rr_trace_call(0x00433293u, 0x0040448fu); fn_0040448f(c); return;
L_00433298:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308256u)))));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5263736u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5963120u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004332bbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004332b6u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)5963120u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004332e0 */
void fn_004332e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[1] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) { rr_trace_call(0x004332e6u, 0x00433354u); fn_00433354(c); return; }
  switch (c->gpr[0]) {
  case 0: goto L_004332ef;
  case 1: goto L_004332f5;
  case 2: goto L_00433301;
  case 3: goto L_0043330d;
  case 4: goto L_00433319;
  case 5: goto L_00433325;
  case 6: goto L_00433331;
  case 7: goto L_0043333d;
  case 8: goto L_00433349;
  default: rr_abort("jump table 00433358 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_004332ef:;
  c->gpr[0] = (uint32_t)((uint32_t)5263728u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004332f5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1432u + (uint64_t)c->gpr[0])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00433301:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1436u + (uint64_t)c->gpr[0])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0043330d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1440u + (uint64_t)c->gpr[0])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00433319:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1444u + (uint64_t)c->gpr[0])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00433325:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1448u + (uint64_t)c->gpr[0])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00433331:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1452u + (uint64_t)c->gpr[0])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0043333d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1456u + (uint64_t)c->gpr[0])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00433349:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)1460u + (uint64_t)c->gpr[0])));
  rr_trace_call(0x0043334eu, 0x00433354u); fn_00433354(c); return;
}

/* entry 00433354 */
void fn_00433354(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00433358 */
void fn_00433358(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { rr_trap(c, 0x00433358u, "out dx, eax"); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->eflags ^= RR_CF;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)419447603u)), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)419447603u), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)822100787u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1224753971u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { rr_trap(c, 0x0043337cu, "int3"); }
}

/* entry 004333b0 */
void fn_004333b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6083788u)), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00433449;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308257u)))));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)7u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0043340d;
  switch (c->gpr[0]) {
  case 0: goto L_004333d5;
  case 1: goto L_004333dc;
  case 2: goto L_004333e3;
  case 3: goto L_004333ea;
  case 4: goto L_004333f1;
  case 5: goto L_004333f8;
  case 6: goto L_004333ff;
  case 7: goto L_00433406;
  default: rr_abort("jump table 0043348c out of range: index %u", (unsigned)c->gpr[0]);
  }
L_004333d5:;
  c->gpr[0] = (uint32_t)((uint32_t)32u);
  goto L_00433410;
L_004333dc:;
  c->gpr[0] = (uint32_t)((uint32_t)33u);
  goto L_00433410;
L_004333e3:;
  c->gpr[0] = (uint32_t)((uint32_t)34u);
  goto L_00433410;
L_004333ea:;
  c->gpr[0] = (uint32_t)((uint32_t)35u);
  goto L_00433410;
L_004333f1:;
  c->gpr[0] = (uint32_t)((uint32_t)36u);
  goto L_00433410;
L_004333f8:;
  c->gpr[0] = (uint32_t)((uint32_t)37u);
  goto L_00433410;
L_004333ff:;
  c->gpr[0] = (uint32_t)((uint32_t)38u);
  goto L_00433410;
L_00433406:;
  c->gpr[0] = (uint32_t)((uint32_t)39u);
  goto L_00433410;
L_0043340d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
L_00433410:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308268u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[0] * 4u)));
  if (rr_cond(c->eflags, 4)) goto L_00433486;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308268u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)876u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5263744u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5963152u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0043343du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433438u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)5963152u);
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00433449:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308268u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043345b;
  c->gpr[0] = (uint32_t)((uint32_t)6308268u);
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0043345b:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308256u)))));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5263736u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5963120u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0043347eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433479u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)5963120u);
L_00433486:;
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0043348c */
void fn_0043348c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { rr_trap(c, 0x0043348cu, "aad 0x33"); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  if (!c->gpr[1]) goto L_004334c9;
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { rr_trap(c, 0x0043349cu, "int1"); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->eflags &= ~RR_CF;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)67u; uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { rr_trap(c, 0x004334adu, "int3"); }
L_004334c9:;
  { rr_trap(c, 0x004334c9u, "int3"); }
}

/* entry 004334f0 */
void fn_004334f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083788u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043353a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043353a;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308268u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043350e;
  c->gpr[0] = (uint32_t)((uint32_t)6308268u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0043350e:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308256u)))));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5263736u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5963120u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00433531u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043352cu, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)5963120u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0043353a:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308257u))) & 0xffu);
  { uint32_t ret = 0x00433545u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433540u, 0x0040448fu); fn_0040448f(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308268u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x0043354cu, 0x00433577u); fn_00433577(c); return; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308268u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)876u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5263744u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5963232u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0043356fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043356au, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)5963232u);
  rr_trace_call(0x00433572u, 0x00433577u); fn_00433577(c); return;
}

/* entry 00433577 */
void fn_00433577(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004335a0 */
void fn_004335a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[1] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)764u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5263736u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5963120u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004335bfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004335bau, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)5963120u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004335e0 */
void fn_004335e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)252u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[7] * 2u));
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 4u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043362e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)328u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[2] * 1u)))));
  c->gpr[2] = (uint32_t)((uint32_t)1u);
  { uint32_t ret = 0x00433617u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433612u, 0x004013d9u); fn_004013d9(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043362e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6300416u)));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
L_0043362e:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  if (rr_cond(c->eflags, 9)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 9)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7])));
  if (rr_cond(c->eflags, 9)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 9)) { c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[3] * 1u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x004336dbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004336d6u, 0x00403ca6u); fn_00403ca6(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6300416u))); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 00433730 */
void fn_00433730(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[1])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)6367272u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[1])));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)112u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6367276u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)240u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)65536u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004338a8;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)5898240u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  if (rr_cond(c->eflags, 14)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)5898240u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  if (rr_cond(c->eflags, 14)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)5898240u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[7])));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  if (rr_cond(c->eflags, 14)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)5898240u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[7])));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  if (rr_cond(c->eflags, 14)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)5898240u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[7])));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  if (rr_cond(c->eflags, 14)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)5898240u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 14)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004338a8:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)6u));
L_004338b0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004338d5;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  c->gpr[0] = (uint32_t)((uint32_t)1073741824u);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967294u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 9)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  goto L_004338ed;
L_004338d5:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_004338e8;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  goto L_004338ed;
L_004338e8:;
  c->gpr[0] = (uint32_t)((uint32_t)3221225472u);
L_004338ed:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)5898240u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 14)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 15)) goto L_004338b0;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004339b0 */
void fn_004339b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00433ace;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004339e0;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00433a86;
L_004339e0:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)256u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004339f5;
  c->gpr[2] = (uint32_t)((uint32_t)1u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004339f5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004339f0u, 0x00405f97u); fn_00405f97(c); rr_check_return(c, ret); }
L_004339f5:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)256u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433a07;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x00433a07u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433a02u, 0x00405f97u); fn_00405f97(c); rr_check_return(c, ret); }
L_00433a07:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[3] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)31u + (uint64_t)c->gpr[0]))));
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[0]))));
  if (rr_cond(c->eflags, 4)) goto L_00433a31;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00433a2a;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[3]));
  goto L_00433a31;
L_00433a2a:;
  c->gpr[3] = (uint32_t)((uint32_t)3u);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
L_00433a31:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)31u + (uint64_t)c->gpr[2]))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[2]))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6083009u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  if (rr_cond(c->eflags, 5)) goto L_00433a8e;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)256u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433a63;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00433a63u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433a5eu, 0x004010b9u); fn_004010b9(c); rr_check_return(c, ret); }
L_00433a63:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00433a71;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00433a71u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433a6cu, 0x00435050u); fn_00435050(c); rr_check_return(c, ret); }
L_00433a71:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)256u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433a85;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00433a85u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433a80u, 0x004010b9u); fn_004010b9(c); rr_check_return(c, ret); }
L_00433a85:;
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00433a86:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00433a8e:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)256u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433aa2;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00433aa2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433a9du, 0x004010b9u); fn_004010b9(c); rr_check_return(c, ret); }
L_00433aa2:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00433ab0;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00433ab0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433aabu, 0x00435050u); fn_00435050(c); rr_check_return(c, ret); }
L_00433ab0:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)256u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433a85;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00433ac5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433ac0u, 0x004010b9u); fn_004010b9(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00433ace:;
  { uint32_t ret = 0x00433ad3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433aceu, 0x004055bau); fn_004055ba(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00433b30 */
void fn_00433b30(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)56u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2])));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)58u + (uint64_t)c->gpr[6]))));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(0u - a); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[2] = (uint32_t)((uint32_t)6u);
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)57u + (uint64_t)c->gpr[6])))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00433b72u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433b6du, 0x00402315u); fn_00402315(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433c93;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)27u + (uint64_t)c->gpr[0])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)1u);
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[3] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)25u + (uint64_t)c->gpr[0])))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[3] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (uint32_t)2u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[3] = (uint32_t)(r); } }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)59u + (uint64_t)c->gpr[6])))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)252u; uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)3u; uint32_t r = a & b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)59u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[2])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[0])), b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00433be6;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)224u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[7] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)6367272u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  goto L_00433bf1;
L_00433be6:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
L_00433bf1:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)100u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 8u)));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[6])));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[3]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[6] * (int64_t)(int32_t)((uint32_t)c->gpr[3]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[6] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[0] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)100u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[7] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]); }
  { uint32_t ret = 0x00433c4eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433c49u, 0x00403ca6u); fn_00403ca6(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 4)) { c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6300416u))); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00433c71;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00433c93;
L_00433c71:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_00433c79;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_00433c93;
L_00433c79:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00433ca3;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00433cac;
L_00433c81:;
  c->gpr[0] = (uint32_t)((uint32_t)31u);
L_00433c86:;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00433c93u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433c8eu, 0x004050c9u); fn_004050c9(c); rr_check_return(c, ret); }
L_00433c93:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00433c9fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433c9au, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00433ca3:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00433c81;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00433c81;
L_00433cac:;
  c->gpr[0] = (uint32_t)((uint32_t)16u);
  goto L_00433c86;
}

/* entry 00433d20 */
void fn_00433d20(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)60u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[3])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[3])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[7] * 4u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[7] * 4u)));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)252u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[0] * 1u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00433d8d;
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[0] * 1u));
  c->gpr[2] = (uint32_t)((uint32_t)5u);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)330u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[7] * 1u)))));
  { uint32_t ret = 0x00433d88u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433d83u, 0x004013d9u); fn_004013d9(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
L_00433d8d:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)252u + (uint64_t)c->gpr[3])));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[7] * 4u)));
  { uint32_t ret = 0x00433da5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433da0u, 0x00403ca6u); fn_00403ca6(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(0u - a); c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[6]); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(0u - a); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]))); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 4u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[7] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00433df3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433deeu, 0x00405731u); fn_00405731(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00433e5b;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
L_00433e00:;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00433e0e;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 15) ? 1u : 0u)) & 0xffu);
  goto L_00433e1c;
L_00433e0e:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 12) ? 1u : 0u)) & 0xffu);
L_00433e1c:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433e5b;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00433e34u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433e2fu, 0x004024fau); fn_004024fa(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433e43;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00433e43u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433e3eu, 0x00403a85u); fn_00403a85(c); rr_check_return(c, ret); }
L_00433e43:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00433e00;
L_00433e5b:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00433e68u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00433e63u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00433ec0 */
void fn_00433ec0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)108u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[6] * 4u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)4u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433f39;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00433f39;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1234u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00433f1d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)224u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 4u)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[6] * 2u));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[3])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)332u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00433f1d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)80u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)100u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[6] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294950912u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)112u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[6] * 8u)));
  goto L_00433f81;
L_00433f39:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1234u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00433f67;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)224u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[3])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)232u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00433f67:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)80u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)100u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[6] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294950912u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[6] * 8u)));
L_00433f81:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[0])), b = (uint32_t)4u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00433fc7;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1234u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00433fbb;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)232u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)224u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00433fbb:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_00433fff;
L_00433fc7:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1234u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00433ff5;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[6] * 2u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)332u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[0] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)224u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[6] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00433ff5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)112u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00433fff:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)80u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)100u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[6] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294950912u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00434051;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0043412d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0043412d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)53u + (uint64_t)c->gpr[0])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[0])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0043408d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)65536u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65536u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  goto L_00434087;
L_00434051:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_0043412d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0043412d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)53u + (uint64_t)c->gpr[0])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[0])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0043408d;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)65536u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65536u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
L_00434087:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
L_0043408d:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)252u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 4u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)28u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004340e4;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])));
  c->gpr[2] = (uint32_t)((uint32_t)5u);
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)330u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[6] * 1u)))));
  { uint32_t ret = 0x004340dcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004340d7u, 0x004013d9u); fn_004013d9(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
L_004340e4:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004340efu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004340eau, 0x00403ca6u); fn_00403ca6(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[7])), b = (uint32_t)1234u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00434123;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[3])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t ret = 0x00434112u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043410du, 0x00404e49u); fn_00404e49(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x0043411fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043411au, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00434123:;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0043412du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00434128u, 0x00403a85u); fn_00403a85(c); rr_check_return(c, ret); }
L_0043412d:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x0043413au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00434135u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004341e0 */
void fn_004341e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)248u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  wr8((uint32_t)((uint64_t)(uint32_t)4294967179u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967156u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967178u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0043421e;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_00434223;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967179u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
L_0043421e:;
  c->gpr[6] = (uint32_t)((uint32_t)3u);
L_00434223:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)100u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[2] * 8u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] * 4u));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)144u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[2] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967088u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[0] * 1u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[2] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967048u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)112u + (uint64_t)c->gpr[2] * 8u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967052u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[0] * 1u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[0] * 1u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967060u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)128u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[2] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967056u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)128u + (uint64_t)c->gpr[2] * 8u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967064u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)144u + (uint64_t)c->gpr[2] * 8u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[0] * 1u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967076u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[1] * 1u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967136u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[3])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967092u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967068u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[2] * 8u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)100u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[2] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967096u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967100u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967072u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[0])))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00434337;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967104u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967112u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)100u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[2] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967120u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967108u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967116u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967124u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_0043446a;
L_00434337:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)128u + (uint64_t)c->gpr[2] * 8u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[0] * 1u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[0] * 1u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[2] * 1u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967104u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[2] * 1u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967112u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967116u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967108u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  if (rr_cond(c->eflags, 5)) goto L_0043438f;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967120u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967124u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_0043446a;
L_0043438f:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967179u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[2] * 1u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[2] * 1u)));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967156u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967120u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967124u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 4)) goto L_0043446a;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00434410;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004343ca;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0043446a;
L_004343ca:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967084u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[7] * 1u));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)128u + (uint64_t)c->gpr[2] * 8u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967080u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[7] * 1u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967132u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]); }
  goto L_0043445d;
L_00434410:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00434421;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0043446a;
L_00434421:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967084u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[7] * 1u));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967080u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[7] * 1u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967132u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]); }
L_0043445d:;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967128u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
L_0043446a:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967295u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  if (rr_cond(c->eflags, 8)) goto L_00434d51;
L_00434480:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967156u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] * 8u));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967100u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967108u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967096u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u)));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967104u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u)));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967056u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967060u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u)));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967048u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 1u)));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967052u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[2] * 1u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  if (rr_cond(c->eflags, 5)) goto L_004345eb;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_00434520;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00434d42;
L_00434520:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434534;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00434d42;
L_00434534:;
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)((uint32_t)c->gpr[0]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)((uint32_t)c->gpr[0]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0043458a;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)((uint32_t)c->gpr[0]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)((uint32_t)c->gpr[0]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00434d42;
L_0043458a:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967136u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004345ac;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004345ac;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004345ac;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00434d42;
L_004345ac:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967092u + (uint64_t)c->gpr[5])), b = (uint32_t)1234u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00434989;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_00434989;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)978u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_0043468b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)466u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 12) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  goto L_00434690;
L_004345eb:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5839884u)));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)16u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 14)) goto L_00434613;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00434d42;
L_00434613:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_0043461f;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_00434d42;
L_0043461f:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967156u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00434534;
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)((uint32_t)c->gpr[0]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)((uint32_t)c->gpr[0]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0043458a;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[2] = (uint32_t)(r); } }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[2] * (int64_t)(int32_t)((uint32_t)c->gpr[0]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[2] = (uint32_t)((uint32_t)p); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)12u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)((uint32_t)c->gpr[0]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434d42;
  goto L_0043458a;
L_0043468b:;
  c->gpr[1] = (uint32_t)((uint32_t)1u);
L_00434690:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] * 8u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)252u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967088u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00434715;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2])));
  c->gpr[2] = (uint32_t)((uint32_t)1u);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967156u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)328u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[3] * 1u)))));
  { uint32_t ret = 0x004346e4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004346dfu, 0x004013d9u); fn_004013d9(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043478e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00434718;
L_00434715:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])));
L_00434718:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  if (rr_cond(c->eflags, 12)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]))); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0043477cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00434777u, 0x00403ca6u); fn_00403ca6(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967156u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004347bd;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5])));
L_0043478e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6300416u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[0] * 2u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)288u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[2] * 4u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x004347b8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004347b3u, 0x004050c9u); fn_004050c9(c); rr_check_return(c, ret); }
  goto L_00434d42;
L_004347bd:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967178u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004348d4;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5])));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967178u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)232u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6391072u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6391080u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)256u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6391088u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)272u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6391096u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)6391076u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)244u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6391084u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)260u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6391092u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)276u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6391100u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)232u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6391008u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6391016u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)256u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6391024u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)272u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6391032u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)6391012u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)244u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6391020u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)260u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6391028u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)276u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 8u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6391036u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967136u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967212u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004348d4:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391012u + (uint64_t)c->gpr[6] * 8u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391008u + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391020u + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391016u + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391084u + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391080u + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391076u + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6391072u + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)((uint32_t)2u);
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00434958;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294770687u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)262144u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  goto L_00434964;
L_00434958:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294639615u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)131072u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
L_00434964:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[6] * 2u));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)288u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 4u)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00434984u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043497fu, 0x0040452au); fn_0040452a(c); rr_check_return(c, ret); }
  goto L_00434d42;
L_00434989:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_004349e8;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967096u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967100u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967048u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967052u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  goto L_004349f1;
L_004349e8:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
L_004349f1:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5845440u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00434ccf;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434a2e;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434a1f;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 15) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  goto L_00434a4c;
L_00434a1f:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 14) ? 1u : 0u)) & 0xffu);
  goto L_00434a4c;
L_00434a2e:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434a41;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(0u - a); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 14) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  goto L_00434a4c;
L_00434a41:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 12) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)6u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
L_00434a4c:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434a80;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434a71;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 15) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  goto L_00434a9d;
L_00434a71:;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(0u - a); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 14) ? 1u : 0u)) & 0xffu);
  goto L_00434a9d;
L_00434a80:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434a94;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(0u - a); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 14) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  goto L_00434a9d;
L_00434a94:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 12) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)6u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
L_00434a9d:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434ae3;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434ad4;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 15) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  goto L_00434b00;
L_00434ad4:;
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(0u - a); c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 14) ? 1u : 0u)) & 0xffu);
  goto L_00434b00;
L_00434ae3:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434af7;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(0u - a); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 14) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  goto L_00434b00;
L_00434af7:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 12) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)6u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
L_00434b00:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434b27;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434b1e;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 15) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  goto L_00434b3f;
L_00434b1e:;
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(0u - a); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 14) ? 1u : 0u)) & 0xffu);
  goto L_00434b3f;
L_00434b27:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00434b37;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(0u - a); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 14) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  goto L_00434b3f;
L_00434b37:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 12) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)6u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
L_00434b3f:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967292u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)7u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967156u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)2u);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(0u - a); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 4)) goto L_00434c13;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00434ba2;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[0] * 1u));
  if (rr_cond(c->eflags, 7)) goto L_00434b88;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294967288u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)15u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
L_00434b88:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)5845312u + (uint64_t)c->gpr[2] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)5845316u + (uint64_t)c->gpr[2] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
L_00434ba2:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)7u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00434bd7;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 1u));
  if (rr_cond(c->eflags, 7)) goto L_00434bba;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294967288u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)15u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
L_00434bba:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)5845312u + (uint64_t)c->gpr[2] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)5845316u + (uint64_t)c->gpr[2] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
L_00434bd7:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967292u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)7u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00434c03;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[0] * 1u));
  if (rr_cond(c->eflags, 7)) goto L_00434bec;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967288u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)15u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
L_00434bec:;
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)5845312u + (uint64_t)c->gpr[1] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)5845316u + (uint64_t)c->gpr[1] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00434c03:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967292u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)7u; uint32_t r = a & b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  goto L_00434ca8;
L_00434c13:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00434c3c;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[0] * 1u));
  if (rr_cond(c->eflags, 7)) goto L_00434c22;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294967288u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)15u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
L_00434c22:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)5845312u + (uint64_t)c->gpr[2] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)5845316u + (uint64_t)c->gpr[2] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
L_00434c3c:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)7u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00434c71;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 1u));
  if (rr_cond(c->eflags, 7)) goto L_00434c54;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294967288u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)15u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
L_00434c54:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)5845312u + (uint64_t)c->gpr[2] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)5845316u + (uint64_t)c->gpr[2] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
L_00434c71:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967292u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)7u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00434c9d;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[0] * 1u));
  if (rr_cond(c->eflags, 7)) goto L_00434c86;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967288u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)15u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
L_00434c86:;
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)5845312u + (uint64_t)c->gpr[1] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)5845316u + (uint64_t)c->gpr[1] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00434c9d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967292u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)7u; uint32_t r = a & b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
L_00434ca8:;
  if (rr_cond(c->eflags, 4)) goto L_00434ccf;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[3] * 1u));
  if (rr_cond(c->eflags, 7)) goto L_00434cb5;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967288u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)15u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
L_00434cb5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)5845312u + (uint64_t)c->gpr[1] * 8u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)5845316u + (uint64_t)c->gpr[1] * 8u)); c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00434ccf:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967156u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00434cedu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00434ce8u, 0x004335e0u); fn_004335e0(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[7] * 2u));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)288u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[2] * 4u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00434d0du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00434d08u, 0x004050c9u); fn_004050c9(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)2u);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(0u - a); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00434d34;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4294770687u; uint32_t r = a & b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)262144u; uint32_t r = a | b; c->gpr[7] = (uint32_t)(r); }
  goto L_00434d40;
L_00434d34:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4294639615u; uint32_t r = a & b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)131072u; uint32_t r = a | b; c->gpr[7] = (uint32_t)(r); }
L_00434d40:;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
L_00434d42:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  if (rr_cond(c->eflags, 9)) goto L_00434480;
L_00434d51:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00434d5eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00434d59u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00435050 */
void fn_00435050(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)36u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)152u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)156u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)144u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)148u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)148u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)144u + (uint64_t)c->gpr[2])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)156u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)152u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x004350bcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004350b7u, 0x004024fau); fn_004024fa(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004350dc;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  c->gpr[2] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004350d2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004350cdu, 0x004335e0u); fn_004335e0(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004350dcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004350d7u, 0x004050c9u); fn_004050c9(c); rr_check_return(c, ret); }
L_004350dc:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x004350e7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004350e2u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00435120 */
void fn_00435120(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5963876u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435140;
  c->gpr[1] = (uint32_t)((uint32_t)5529600u);
  { uint32_t ret = 0x00435134u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043512fu, 0x00403134u); fn_00403134(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)5963876u), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x0043513eu, 0x0043519fu); fn_0043519f(c); return; }
L_00435140:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1228800u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)6029684u), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)6029860u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)614400u + (uint64_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1843200u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)6029772u), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6029948u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2457600u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)6030036u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3072000u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)6030124u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3686400u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)6030212u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4300800u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)6030300u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4915200u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)6030388u), (uint32_t)((uint32_t)c->gpr[0]));
  rr_trace_call(0x0043519au, 0x0043519fu); fn_0043519f(c); return;
}

/* entry 0043519f */
void fn_0043519f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004351c0 */
void fn_004351c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004351cbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004351c9u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435215;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083732u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043524b;
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)6083744u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043524b;
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)6083748u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043524b;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083776u)));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435217;
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)6083792u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435217;
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)6083780u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435217;
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)6083784u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435217;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)108u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00435214u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435212u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00435214:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00435215:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435217:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)108u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x0043521fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043521du, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083792u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)108u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x0043522cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043522au, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083780u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)108u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00435239u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435237u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083784u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)108u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00435246u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435244u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[7] = (uint32_t)(r); }
  goto L_00435272;
L_0043524b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)108u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00435253u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435251u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083744u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)108u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00435260u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043525eu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083748u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)108u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x0043526du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043526bu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)((uint32_t)1u);
L_00435272:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)96u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x0043527au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435278u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435214;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004352a1;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083732u)));
  c->gpr[1] = (uint32_t)((uint32_t)5963880u);
  { uint32_t ret = 0x00435293u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043528eu, 0x00405074u); fn_00405074(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x0043529au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435295u, 0x00401375u); fn_00401375(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x0043529cu, 0x004048a4u); fn_004048a4(c); return;
L_004352a1:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x004352a3u, 0x00404273u); fn_00404273(c); return;
}

/* entry 004352f0 */
void fn_004352f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043530e;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5963612u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)6u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043530c;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  goto L_0043530e;
L_0043530c:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
L_0043530e:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[2]));
  wr8((uint32_t)((uint64_t)(uint32_t)5963612u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)25u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004353ce;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4412408u + (uint64_t)c->gpr[0])))));
  switch (c->gpr[0]) {
  case 0: goto L_004353a5;
  case 1: goto L_0043532e;
  case 2: goto L_0043538d;
  case 3: goto L_00435383;
  case 4: goto L_00435353;
  case 5: goto L_00435379;
  case 6: goto L_00435397;
  case 7: goto L_004353ce;
  default: rr_abort("jump table 004353d8 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_0043532e:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)17u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004353ce;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)18u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004353ce;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)19u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004353ce;
  c->gpr[6] = (uint32_t)((uint32_t)5263760u);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  goto L_004353b5;
L_00435353:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308258u)), b = (uint32_t)4u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043536f;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308259u)), b = (uint32_t)31u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043536f;
  c->gpr[0] = (uint32_t)((uint32_t)5263780u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_0043536f:;
  c->gpr[6] = (uint32_t)((uint32_t)5263800u);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  goto L_004353b5;
L_00435379:;
  c->gpr[6] = (uint32_t)((uint32_t)5263816u);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  goto L_004353b5;
L_00435383:;
  c->gpr[6] = (uint32_t)((uint32_t)5263836u);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  goto L_004353b5;
L_0043538d:;
  c->gpr[6] = (uint32_t)((uint32_t)5263856u);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  goto L_004353b5;
L_00435397:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308258u)))));
  c->gpr[6] = (uint32_t)((uint32_t)5263876u);
  goto L_004353b5;
L_004353a5:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308257u))) & 0xffu);
  c->gpr[6] = (uint32_t)((uint32_t)5263896u);
  { uint32_t ret = 0x004353b5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004353b0u, 0x0040448fu); fn_0040448f(c); rr_check_return(c, ret); }
L_004353b5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5963352u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004353c1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004353bcu, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)5963352u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_004353ce:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004353d8 */
void fn_004353d8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  rr_movs32(c, 0);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2197832531u + (uint64_t)c->gpr[5])), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)2197832531u + (uint64_t)c->gpr[5]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)83u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)83u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)83u + (uint64_t)c->gpr[1])), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)83u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)3456123731u + (uint64_t)c->gpr[7])), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)3456123731u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)5u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { rr_trap(c, 0x00435412u, "int3"); }
}

/* entry 004353f8 */
void fn_004353f8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)5u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { rr_trap(c, 0x00435412u, "int3"); }
}

/* entry 00435460 */
void fn_00435460(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)2172u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6083708u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 5)) goto L_00435495;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5908778u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435495;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5908788u)));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5908792u)));
  goto L_0043549f;
L_00435495:;
  c->gpr[3] = (uint32_t)((uint32_t)640u);
  c->gpr[6] = (uint32_t)((uint32_t)480u);
L_0043549f:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294965132u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[3]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004354b0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004354abu, 0x0040152du); fn_0040152d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294965128u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435619;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083804u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294965244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)256u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004354dfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004354ddu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435530;
L_004354f0:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294965244u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 1u)))));
  wr8((uint32_t)((uint64_t)(uint32_t)4294966270u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 1u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294965245u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 1u)))));
  wr8((uint32_t)((uint64_t)(uint32_t)4294966269u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 1u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294965246u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 1u)))));
  wr8((uint32_t)((uint64_t)(uint32_t)4294966268u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 1u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1024u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004354f0;
  goto L_00435565;
L_00435530:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6307232u + (uint64_t)c->gpr[1])))));
  wr8((uint32_t)((uint64_t)(uint32_t)4294966270u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 1u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6307233u + (uint64_t)c->gpr[1])))));
  wr8((uint32_t)((uint64_t)(uint32_t)4294966269u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 1u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6307234u + (uint64_t)c->gpr[1])))));
  wr8((uint32_t)((uint64_t)(uint32_t)4294966268u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[1] * 1u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1024u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00435530;
L_00435565:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083772u)));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043560a;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x0043557bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435576u, 0x004050f1u); fn_004050f1(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294965136u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)108u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294965136u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)100u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x0043559au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435598u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043560a;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294965132u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - 1u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294965172u + (uint64_t)c->gpr[5])));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[6] * (int64_t)(int32_t)((uint32_t)c->gpr[3]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[6] = (uint32_t)((uint32_t)p); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294965124u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)4294965128u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004355dc;
L_004355c0:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004355c8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004355c3u, 0x00405006u); fn_00405006(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)4294965152u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294965124u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294965124u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  if (rr_cond(c->eflags, 5)) goto L_004355c0;
L_004355dc:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083772u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)128u + (uint64_t)c->gpr[6])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004355eeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004355ecu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294965128u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294965132u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x0043560au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435605u, 0x00436a20u); fn_00436a20(c); rr_check_return(c, ret); }
L_0043560a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294965128u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00435615u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435610u, 0x00403b52u); fn_00403b52(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00435619:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00435625u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435620u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004356a0 */
void fn_004356a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)176u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)921600u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004356bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004356b8u, 0x0040152du); fn_0040152d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004358a8;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083752u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)32u));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)84u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004356fbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004356f9u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)1u);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435711;
L_00435707:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)((uint32_t)(c->gpr[1] & 0xffffu))));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435707;
L_00435711:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)1u);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435730;
L_00435720:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)((uint32_t)(c->gpr[1] & 0xffffu))));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435720;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
L_00435730:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)1u);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435750;
L_00435740:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)((uint32_t)(c->gpr[1] & 0xffffu))));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435740;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
L_00435750:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083752u)));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435897;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00435765u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435760u, 0x004050f1u); fn_004050f1(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)108u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)100u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00435784u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435782u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435897;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)919680u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967128u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967124u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967132u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)480u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967120u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004357e0:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967136u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)640u));
L_004357f0:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])))));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[0]) * (int64_t)(int32_t)(uint32_t)255u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5])));
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], rd32((uint32_t)((uint64_t)(uint32_t)4294967128u + (uint64_t)c->gpr[5])), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])))));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[0]) * (int64_t)(int32_t)(uint32_t)255u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], rd32((uint32_t)((uint64_t)(uint32_t)4294967124u + (uint64_t)c->gpr[5])), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[0]) * (int64_t)(int32_t)(uint32_t)255u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], rd32((uint32_t)((uint64_t)(uint32_t)4294967120u + (uint64_t)c->gpr[5])), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5])));
  wr8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967136u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967136u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  if (rr_cond(c->eflags, 5)) goto L_004357f0;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)3840u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967132u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967132u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  if (rr_cond(c->eflags, 5)) goto L_004357e0;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083752u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)128u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x0043587eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043587cu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)480u);
  c->gpr[1] = (uint32_t)((uint32_t)640u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)24u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00435897u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435892u, 0x00436a20u); fn_00436a20(c); rr_check_return(c, ret); }
L_00435897:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004358a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043589du, 0x00403b52u); fn_00403b52(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004358a8:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004358b2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004358adu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00435940 */
void fn_00435940(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5963876u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435958;
  { uint32_t ret = 0x0043594eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435949u, 0x00405e75u); fn_00405e75(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)5963876u), (uint32_t)((uint32_t)0u));
L_00435958:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)792u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6029680u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00435969u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435964u, 0x00402d56u); fn_00402d56(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00435980 */
void fn_00435980(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)568u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)5963876u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 4)) goto L_00435d74;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967295u; uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966728u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[1]; uint32_t r = a | b; c->gpr[3] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)6029680u);
L_004359c0:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435c77;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7]));
L_004359d0:;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004359f0;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004359ec;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004359f0;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004359d0;
L_004359ec:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_004359f5;
L_004359f0:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
L_004359f5:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 5)) goto L_00435a09;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294966728u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_00435a15;
L_00435a09:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966728u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 4)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]); }
L_00435a15:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)88u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)6030472u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004359c0;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435c77;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5265320u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[1] = (uint32_t)((uint32_t)5263536u);
  { uint32_t ret = 0x00435a41u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435a3cu, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435a62;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5265328u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[1] = (uint32_t)((uint32_t)5263536u);
  { uint32_t ret = 0x00435a58u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435a53u, 0x00404b10u); fn_00404b10(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435d74;
L_00435a62:;
  c->gpr[1] = (uint32_t)((uint32_t)5263952u);
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
L_00435a70:;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435a90;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435a8c;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435a90;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435a70;
L_00435a8c:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_00435a95;
L_00435a90:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
L_00435a95:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435aa4;
  wr32((uint32_t)((uint64_t)(uint32_t)6030472u), (uint32_t)((uint32_t)c->gpr[3]));
  goto L_00435b35;
L_00435aa4:;
  c->gpr[1] = (uint32_t)((uint32_t)5263964u);
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
L_00435ab0:;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435ad0;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435acc;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435ad0;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435ab0;
L_00435acc:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_00435ad5;
L_00435ad0:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
L_00435ad5:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435ae1;
  wr32((uint32_t)((uint64_t)(uint32_t)5964140u), (uint32_t)((uint32_t)c->gpr[3]));
  goto L_00435b35;
L_00435ae1:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)9u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5265336u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00435aeeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435ae9u, 0x00405e70u); fn_00405e70(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435afe;
  { int64_t p = (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6030472u))) * (int64_t)(int32_t)(uint32_t)88u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  goto L_00435b19;
L_00435afe:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)7u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5265348u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00435b0bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435b06u, 0x00405e70u); fn_00405e70(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435b35;
  { int64_t p = (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5964140u))) * (int64_t)(int32_t)(uint32_t)88u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
L_00435b19:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)614400u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6029684u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[3]) * (int64_t)(int32_t)(uint32_t)88u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6029684u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00435b32u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435b2du, 0x00405006u); fn_00405006(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_00435b35:;
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[3]) * (int64_t)(int32_t)(uint32_t)88u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294966728u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6029684u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435c77;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5265316u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00435b5fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435b5au, 0x00405a10u); fn_00405a10(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435c71;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00435b83u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435b7eu, 0x00403b25u); fn_00403b25(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966736u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966736u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00435b94u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435b8fu, 0x00401870u); fn_00401870(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966736u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00435ba1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435b9cu, 0x004015c8u); fn_004015c8(c); rr_check_return(c, ret); }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966736u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00435baeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435ba9u, 0x004033dcu); fn_004033dc(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966736u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966804u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966812u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t ret = 0x00435bcdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435bc8u, 0x0040411au); fn_0040411a(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966764u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)480u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435bec;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)294400u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00435bec:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966760u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)640u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435c30;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)243u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435c30;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)397u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)292u));
  c->gpr[1] = (uint32_t)((uint32_t)486u);
  if (rr_cond(c->eflags, 5)) { c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5]))); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00435c30:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966736u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00435c43u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435c3eu, 0x00405b4bu); fn_00405b4b(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5])), b = (uint32_t)1280u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294966732u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00435c30;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966736u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00435c5du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435c58u, 0x00405e7fu); fn_00405e7f(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966736u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00435c68u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435c63u, 0x00404f3eu); fn_00404f3e(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00435c6eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435c69u, 0x004026d5u); fn_004026d5(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_00435c71:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966728u + (uint64_t)c->gpr[5])));
L_00435c77:;
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[1]) * (int64_t)(int32_t)(uint32_t)88u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6029680u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)6029680u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00435c8f;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6029680u), (uint32_t)((uint32_t)c->gpr[1]));
L_00435c8f:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6029768u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)6029680u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00435ca4;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6029768u), (uint32_t)((uint32_t)c->gpr[1]));
L_00435ca4:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6029856u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)6029680u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00435cb9;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6029856u), (uint32_t)((uint32_t)c->gpr[1]));
L_00435cb9:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6029944u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)6029680u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00435cce;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6029944u), (uint32_t)((uint32_t)c->gpr[1]));
L_00435cce:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6030032u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)6029680u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00435ce3;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6030032u), (uint32_t)((uint32_t)c->gpr[1]));
L_00435ce3:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6030120u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)6029680u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00435cf8;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6030120u), (uint32_t)((uint32_t)c->gpr[1]));
L_00435cf8:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6030208u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)6029680u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00435d0d;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6030208u), (uint32_t)((uint32_t)c->gpr[1]));
L_00435d0d:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6030296u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)6029680u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00435d22;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6030296u), (uint32_t)((uint32_t)c->gpr[1]));
L_00435d22:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6030384u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)6029680u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00435d37;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6030384u), (uint32_t)((uint32_t)c->gpr[1]));
L_00435d37:;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)6029680u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)8u));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)6029688u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
L_00435d50:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[6] * 1u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435d50;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6029684u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00435d70u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435d6bu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435d74:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00435d83u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00435d7eu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00435e90 */
void fn_00435e90(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)290u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00435f4a;
  if (rr_cond(c->eflags, 4)) goto L_0043602b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)6u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)104u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00435f4a;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4415704u + (uint64_t)c->gpr[0])))));
  switch (c->gpr[0]) {
  case 0: goto L_00435f4d;
  case 1: goto L_00435fa1;
  case 2: goto L_00435f45;
  case 3: goto L_00435ebe;
  case 4: goto L_00435ed3;
  case 5: goto L_00435f06;
  case 6: goto L_00435f1b;
  case 7: goto L_00435f30;
  case 8: goto L_00435f55;
  case 9: goto L_00435f5b;
  case 10: goto L_00435f61;
  case 11: goto L_00435f67;
  case 12: goto L_00435f6d;
  case 13: goto L_00435f73;
  case 14: goto L_00435f79;
  case 15: goto L_00435f7f;
  case 16: goto L_00435f85;
  case 17: goto L_00435f9b;
  case 18: goto L_00436006;
  case 19: goto L_00435fac;
  case 20: goto L_00435fc4;
  case 21: goto L_00435fb2;
  case 22: goto L_00435fbe;
  case 23: goto L_00435fb8;
  case 24: goto L_00435fca;
  case 25: goto L_00435fd0;
  case 26: goto L_00435fd6;
  case 27: goto L_00435fdc;
  case 28: goto L_00435fe2;
  case 29: goto L_00435fe8;
  case 30: goto L_00435fee;
  case 31: goto L_00435ff4;
  case 32: goto L_00435ffa;
  case 33: goto L_00436000;
  case 34: goto L_00435f4a;
  default: rr_abort("jump table 0043604c out of range: index %u", (unsigned)c->gpr[0]);
  }
L_00435ebe:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308259u)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)5264364u);
  c->gpr[1] = (uint32_t)((uint32_t)5264384u);
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435ed3:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308259u)), b = (uint32_t)2u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435ef1;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6083709u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)5264400u);
  c->gpr[1] = (uint32_t)((uint32_t)5264424u);
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435ef1:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6083709u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)5264444u);
  c->gpr[1] = (uint32_t)((uint32_t)5264464u);
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f06:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308259u)), b = (uint32_t)4u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)5264484u);
  c->gpr[1] = (uint32_t)((uint32_t)5264504u);
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f1b:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308259u)), b = (uint32_t)8u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)5264524u);
  c->gpr[1] = (uint32_t)((uint32_t)5264544u);
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f30:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308259u)), b = (uint32_t)16u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)5264560u);
  c->gpr[1] = (uint32_t)((uint32_t)5264576u);
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f45:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)12u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00435f8a;
L_00435f4a:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f4d:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)10u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  goto L_0043602e;
L_00435f55:;
  c->gpr[0] = (uint32_t)((uint32_t)5264648u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f5b:;
  c->gpr[0] = (uint32_t)((uint32_t)5264664u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f61:;
  c->gpr[0] = (uint32_t)((uint32_t)5264680u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f67:;
  c->gpr[0] = (uint32_t)((uint32_t)5264700u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f6d:;
  c->gpr[0] = (uint32_t)((uint32_t)5264716u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f73:;
  c->gpr[0] = (uint32_t)((uint32_t)5264732u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f79:;
  c->gpr[0] = (uint32_t)((uint32_t)5264752u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f7f:;
  c->gpr[0] = (uint32_t)((uint32_t)5264768u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f85:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)28u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435f90;
L_00435f8a:;
  c->gpr[0] = (uint32_t)((uint32_t)5264592u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f90:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)15u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435f4a;
  c->gpr[0] = (uint32_t)((uint32_t)5264784u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435f9b:;
  c->gpr[0] = (uint32_t)((uint32_t)5264800u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435fa1:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)15u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00435f4a;
  c->gpr[0] = (uint32_t)((uint32_t)5264816u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435fac:;
  c->gpr[0] = (uint32_t)((uint32_t)5264832u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435fb2:;
  c->gpr[0] = (uint32_t)((uint32_t)5264856u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435fb8:;
  c->gpr[0] = (uint32_t)((uint32_t)5264884u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435fbe:;
  c->gpr[0] = (uint32_t)((uint32_t)5264908u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435fc4:;
  c->gpr[0] = (uint32_t)((uint32_t)5264932u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435fca:;
  c->gpr[0] = (uint32_t)((uint32_t)5264960u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435fd0:;
  c->gpr[0] = (uint32_t)((uint32_t)5264988u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435fd6:;
  c->gpr[0] = (uint32_t)((uint32_t)5265016u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435fdc:;
  c->gpr[0] = (uint32_t)((uint32_t)5265044u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435fe2:;
  c->gpr[0] = (uint32_t)((uint32_t)5265068u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435fe8:;
  c->gpr[0] = (uint32_t)((uint32_t)5265096u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435fee:;
  c->gpr[0] = (uint32_t)((uint32_t)5265124u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435ff4:;
  c->gpr[0] = (uint32_t)((uint32_t)5265152u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00435ffa:;
  c->gpr[0] = (uint32_t)((uint32_t)5265180u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00436000:;
  c->gpr[0] = (uint32_t)((uint32_t)5265208u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00436006:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)22u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00436025;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0043601f;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00435f4a;
  c->gpr[0] = (uint32_t)((uint32_t)5265288u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0043601f:;
  c->gpr[0] = (uint32_t)((uint32_t)5265260u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00436025:;
  c->gpr[0] = (uint32_t)((uint32_t)5265236u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0043602b:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)12u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
L_0043602e:;
  if (rr_cond(c->eflags, 5)) goto L_00435f4a;
  { uint32_t ret = 0x00436039u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436034u, 0x00402603u); fn_00402603(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)5264628u);
  c->gpr[0] = (uint32_t)((uint32_t)5264608u);
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0043604c */
void fn_0043604c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[5]; uint32_t r = (uint32_t)(a - 1u); c->gpr[5] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1157645151u + (uint64_t)c->gpr[1])), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)1157645151u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)3540009822u + (uint64_t)c->gpr[6])), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)3540009822u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[5])), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[5]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[1])), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[7])), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[5])), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[5]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[3])), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[1])), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[7])), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2600485727u + (uint64_t)c->gpr[5])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)2600485727u + (uint64_t)c->gpr[5]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t sp0 = c->gpr[4]; wr32(sp0-4,c->gpr[0]); wr32(sp0-8,c->gpr[1]); wr32(sp0-12,c->gpr[2]); wr32(sp0-16,c->gpr[3]); wr32(sp0-20,sp0); wr32(sp0-24,c->gpr[5]); wr32(sp0-28,c->gpr[6]); wr32(sp0-32,c->gpr[7]); c->gpr[4] = sp0-32; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1606680643u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[3] * 2u)), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)1606680643u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[3] * 2u), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)3187688287u + (uint64_t)c->gpr[2])), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)3187688287u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)3389014879u + (uint64_t)c->gpr[0])), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)3389014879u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (c->gpr[2] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (c->gpr[2] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t sp0 = c->gpr[4]; wr32(sp0-4,c->gpr[0]); wr32(sp0-8,c->gpr[1]); wr32(sp0-12,c->gpr[2]); wr32(sp0-16,c->gpr[3]); wr32(sp0-20,sp0); wr32(sp0-24,c->gpr[5]); wr32(sp0-28,c->gpr[6]); wr32(sp0-32,c->gpr[7]); c->gpr[4] = sp0-32; }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[2])), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)95u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)5u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])); uint32_t r = a & b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[1]; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)572657422u + (uint64_t)c->gpr[1] * 1u)); uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); c->eflags = rr_and8(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t cf = c->eflags & 1u; c->eflags = rr_add8(a, b, cf, c->eflags); uint32_t r = (uint32_t)(a + b + cf); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[4]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a + b + cf); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)(r)); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); c->eflags = rr_and8(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a + b + cf); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); c->eflags = rr_and8(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)421009174u + (uint64_t)c->gpr[2] * 1u)); uint32_t cf = c->eflags & 1u; c->eflags = rr_add32(a, b, cf, c->eflags); uint32_t r = (uint32_t)(a + b + cf); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t cf = c->eflags & 1u; c->eflags = rr_sub8(a, b, cf, c->eflags); uint32_t r = (uint32_t)(a - b - cf); c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)29u; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[3] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->extra[3] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t r = a & b; wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { rr_trap(c, 0x00436141u, "int3"); }
}

/* entry 004360d8 */
void fn_004360d8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)(r)); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)572655366u + (uint64_t)c->gpr[0] * 1u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])); uint32_t r = a & b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[1]; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)572657422u + (uint64_t)c->gpr[1] * 1u)); uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); c->eflags = rr_and8(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t cf = c->eflags & 1u; c->eflags = rr_add8(a, b, cf, c->eflags); uint32_t r = (uint32_t)(a + b + cf); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[4]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a + b + cf); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)(r)); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); c->eflags = rr_and8(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a + b + cf); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); c->eflags = rr_and8(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = (uint32_t)c->gpr[2], b = rd32((uint32_t)((uint64_t)(uint32_t)421009174u + (uint64_t)c->gpr[2] * 1u)); uint32_t cf = c->eflags & 1u; c->eflags = rr_add32(a, b, cf, c->eflags); uint32_t r = (uint32_t)(a + b + cf); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t cf = c->eflags & 1u; c->eflags = rr_sub8(a, b, cf, c->eflags); uint32_t r = (uint32_t)(a - b - cf); c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)29u; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[3] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->extra[3] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t r = a & b; wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { rr_trap(c, 0x00436141u, "int3"); }
}

/* entry 004361f0 */
void fn_004361f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)128u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967176u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043639a;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32514u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407960u)); uint32_t ret = 0x00436225u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043621fu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407956u)); uint32_t ret = 0x0043622cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436226u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407984u)); uint32_t ret = 0x00436234u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043622eu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x0043623bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436236u, 0x004050d8u); fn_004050d8(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043637d;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043637d;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083732u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0043625eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436259u, 0x00405899u); fn_00405899(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004362bf;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)((uint32_t)480u);
L_00436270:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[2] = (uint32_t)((uint32_t)640u);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
L_00436280:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[1] * 1u)))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[1]));
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)5964144u + (uint64_t)c->gpr[0] * 2u))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[1]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00436280;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1280u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00436270;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083732u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)128u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004362bcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004362bau, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967176u + (uint64_t)c->gpr[5])));
L_004362bf:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083744u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004362cdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004362c8u, 0x00405899u); fn_00405899(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436333;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)480u));
L_004362e0:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[2] = (uint32_t)((uint32_t)640u);
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
L_004362f0:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)15855u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)5964144u + (uint64_t)c->gpr[1] * 2u))) & 0xffffu);
  wr16((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[0] * 1u), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004362f0;
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)1280u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  if (rr_cond(c->eflags, 5)) goto L_004362e0;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083744u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)128u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00436330u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043632eu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967176u + (uint64_t)c->gpr[5])));
L_00436333:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083748u)));
  { uint32_t ret = 0x0043633eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436339u, 0x004050f1u); fn_004050f1(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083748u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00436356u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436354u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407952u)); uint32_t ret = 0x00436366u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436360u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)5963880u);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
L_00436370:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffu);
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[7] * 1u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00436370;
L_0043637d:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407984u)); uint32_t ret = 0x00436385u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043637fu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32512u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407960u)); uint32_t ret = 0x00436392u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043638cu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407956u)); uint32_t ret = 0x00436399u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436393u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0043639a:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x004363a6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004363a1u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00436420 */
void fn_00436420(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043644c;
  { uint32_t ret = 0x0043642fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043642au, 0x004050f1u); fn_004050f1(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)108u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)100u + (uint64_t)c->gpr[0])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00436444u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436442u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0043644c:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00436460 */
void fn_00436460(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)21u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00436605;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4417308u + (uint64_t)c->gpr[0])))));
  switch (c->gpr[0]) {
  case 0: goto L_00436483;
  case 1: goto L_0043648e;
  case 2: goto L_004364a4;
  case 3: goto L_00436499;
  case 4: goto L_004364af;
  case 5: goto L_004364ba;
  case 6: goto L_004364d0;
  case 7: goto L_004364c5;
  case 8: goto L_0043658b;
  case 9: goto L_00436605;
  default: rr_abort("jump table 004366f4 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_00436483:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5263912u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_0043648e:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5263924u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00436499:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5263932u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_004364a4:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5263952u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_004364af:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5263964u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_004364ba:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5263972u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_004364c5:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5263980u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_004364d0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967168u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)14u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004366eb;
  switch (c->gpr[0]) {
  case 0: goto L_004364e6;
  case 1: goto L_00436512;
  case 2: goto L_004364f1;
  case 3: goto L_00436507;
  case 4: goto L_004364fc;
  case 5: goto L_0043651d;
  case 6: goto L_00436528;
  case 7: goto L_00436533;
  case 8: goto L_0043653e;
  case 9: goto L_00436549;
  case 10: goto L_00436554;
  case 11: goto L_0043655f;
  case 12: goto L_0043656a;
  case 13: goto L_00436575;
  case 14: goto L_00436580;
  default: rr_abort("jump table 00436734 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_004364e6:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5263988u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_004364f1:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264008u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_004364fc:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264032u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00436507:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264052u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00436512:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264072u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_0043651d:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264096u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00436528:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264120u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00436533:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264148u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_0043653e:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264176u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00436549:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264196u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00436554:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264220u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_0043655f:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264244u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_0043656a:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264268u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00436575:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264296u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00436580:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5264320u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_0043658b:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)26u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004365a1;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308257u)))));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec32(a, c->eflags); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { c->eflags = rr_shl8(a, cnt, c->eflags); uint32_t r = (uint32_t)(((uint64_t)a << cnt) & 255u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); } }
  wr8((uint32_t)((uint64_t)(uint32_t)5963613u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_004365a1:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
L_004365a2:;
  { uint32_t ret = 0x004365a7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004365a2u, 0x00402603u); fn_00402603(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)2147483655u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 9)) goto L_004365b6;
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967288u; uint32_t r = a | b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004365b6:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5963613u)))));
  c->gpr[2] = (uint32_t)((uint32_t)1u);
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004365a2;
  { uint32_t v = (uint32_t)c->gpr[0], bit = (uint32_t)c->gpr[1], out = v; c->eflags = rr_btreg32(v, bit, 1, c->eflags, &out); c->gpr[0] = (uint32_t)(out); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[3] & 0xffu))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)5963613u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t ret = 0x004365dau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004365d5u, 0x00403da5u); fn_00403da5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004365e6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004365e1u, 0x0040448fu); fn_0040448f(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5264348u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5963616u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004365f6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004365f1u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)5963616u);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00436605:;
  { uint32_t ret = 0x0043660au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436605u, 0x00402603u); fn_00402603(c); rr_check_return(c, ret); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  c->gpr[1] = (uint32_t)((uint32_t)6u);
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[1]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)1u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00436627;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5963612u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00436625;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  goto L_00436627;
L_00436625:;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
L_00436627:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[7]));
  wr8((uint32_t)((uint64_t)(uint32_t)5963612u), (uint8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)25u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004366e9;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4417424u + (uint64_t)c->gpr[0])))));
  switch (c->gpr[0]) {
  case 0: goto L_004366bf;
  case 1: goto L_00436647;
  case 2: goto L_004366a7;
  case 3: goto L_0043669d;
  case 4: goto L_0043666c;
  case 5: goto L_00436693;
  case 6: goto L_004366b1;
  case 7: goto L_004366e9;
  default: rr_abort("jump table 00436770 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_00436647:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)17u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004366e9;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)18u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004366e9;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)19u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004366e9;
  c->gpr[6] = (uint32_t)((uint32_t)5263760u);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  goto L_004366cf;
L_0043666c:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308258u)), b = (uint32_t)4u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00436689;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308259u)), b = (uint32_t)31u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00436689;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)5263780u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00436689:;
  c->gpr[6] = (uint32_t)((uint32_t)5263800u);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  goto L_004366cf;
L_00436693:;
  c->gpr[6] = (uint32_t)((uint32_t)5263816u);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  goto L_004366cf;
L_0043669d:;
  c->gpr[6] = (uint32_t)((uint32_t)5263836u);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  goto L_004366cf;
L_004366a7:;
  c->gpr[6] = (uint32_t)((uint32_t)5263856u);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  goto L_004366cf;
L_004366b1:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308258u)))));
  c->gpr[6] = (uint32_t)((uint32_t)5263876u);
  goto L_004366cf;
L_004366bf:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308257u))) & 0xffu);
  c->gpr[6] = (uint32_t)((uint32_t)5263896u);
  { uint32_t ret = 0x004366cfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004366cau, 0x0040448fu); fn_0040448f(c); rr_check_return(c, ret); }
L_004366cf:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5963352u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004366dbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004366d6u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)5963352u);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_004366e9:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_004366eb:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004366f4 */
void fn_004366f4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[0] * 2u)), b = (uint32_t)4294967182u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[0] * 2u), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1687748675u + (uint64_t)c->gpr[4])), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)1687748675u + (uint64_t)c->gpr[4]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)3120579428u + (uint64_t)c->gpr[7])), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)3120579428u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (c->gpr[1] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)83903333u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)83903333u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)(c->gpr[3] & 0xffffu); uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[1] * 1u)), b = (uint32_t)c->gpr[0]; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[1] * 1u), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[1]; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[1]; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)101255433u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  rr_trace_call(0x00436732u, 0x00436734u); fn_00436734(c); return;
}

/* entry 0043671c */
void fn_0043671c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[1]; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)9u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[1]; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[1]; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)101255433u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  rr_trace_call(0x00436732u, 0x00436734u); fn_00436734(c); return;
}

/* entry 00436734 */
void fn_00436734(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { rr_trap(c, 0x00436734u, "out 0x64, al"); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)671105893u)), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)671105893u), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)101u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)101u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)67u + (uint64_t)c->gpr[5])), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)67u + (uint64_t)c->gpr[5]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)101u + (uint64_t)c->gpr[7])), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)101u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)101u + (uint64_t)c->gpr[2])), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)101u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)101u + (uint64_t)c->gpr[5])), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)101u + (uint64_t)c->gpr[5]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)3204465509u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)3204465509u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)(c->gpr[3] & 0xffffu); uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)102u + (uint64_t)c->gpr[7])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)102u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2634040166u + (uint64_t)c->gpr[7])), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)2634040166u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)(c->gpr[3] & 0xffffu); uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)67u + (uint64_t)c->gpr[6])), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)67u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2969584486u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)2969584486u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)(c->gpr[3] & 0xffffu); uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)(c->gpr[3] & 0xffffu); uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)5u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { rr_trap(c, 0x004367aau, "int3"); }
}

/* entry 00436770 */
void fn_00436770(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[7] = (uint32_t)((uint32_t)1191199590u);
  { uint32_t a = (uint32_t)(c->gpr[3] & 0xffffu); uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2634040166u + (uint64_t)c->gpr[7])), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)2634040166u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)(c->gpr[3] & 0xffffu); uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)67u + (uint64_t)c->gpr[6])), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)67u + (uint64_t)c->gpr[6]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2969584486u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)2969584486u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)(c->gpr[3] & 0xffffu); uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)(c->gpr[3] & 0xffffu); uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)5u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { rr_trap(c, 0x004367aau, "int3"); }
}

/* entry 00436790 */
void fn_00436790(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)5u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { rr_trap(c, 0x004367aau, "int3"); }
}

/* entry 00436880 */
void fn_00436880(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)32u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083752u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)84u + (uint64_t)c->gpr[2])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x0043689du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043689bu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5963614u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004369c0;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)((uint32_t)11u);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)11u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)11u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)32768u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)5964144u);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)32768u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004368f3;
  c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))) & 0xffffu);
L_004368e0:;
  { uint32_t a = (uint32_t)(c->gpr[2] & 0xffffu); uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)((uint32_t)(c->gpr[2] & 0xffffu))));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004368e0;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)11u);
L_004368f3:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)32768u));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)32768u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00436923;
  c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))) & 0xffffu);
  c->gpr[1] = (uint32_t)((uint32_t)11u);
L_00436910:;
  { uint32_t a = (uint32_t)(c->gpr[2] & 0xffffu); uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)((uint32_t)(c->gpr[2] & 0xffffu))));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436910;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)11u);
L_00436923:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)32768u));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)32768u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043694e;
  c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))) & 0xffffu);
L_00436940:;
  { uint32_t a = (uint32_t)(c->gpr[2] & 0xffffu); uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); } }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)((uint32_t)(c->gpr[2] & 0xffffu))));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436940;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
L_0043694e:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00436953:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu); uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(((uint64_t)a << cnt) & 65535u); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); } }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00436961:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)((uint32_t)(c->gpr[2] & 0xffffu)) & 0xffffu);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)(c->gpr[3] & 0xffffu); uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(((uint64_t)a << cnt) & 65535u); c->gpr[3] = (c->gpr[3] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); } }
L_00436970:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((uint32_t)((uint32_t)(c->gpr[0] & 0xffffu)) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[2] & 0xffffu); uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(((uint64_t)a << cnt) & 65535u); c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); } }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)(c->gpr[2] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])); uint32_t r = a & b; c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)(c->gpr[1] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])); uint32_t r = a & b; c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = (uint32_t)(c->gpr[2] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); uint32_t r = a | b; c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)(c->gpr[1] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])); uint32_t r = a & b; c->gpr[1] = (c->gpr[1] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  { uint32_t a = (uint32_t)(c->gpr[2] & 0xffffu), b = (uint32_t)(c->gpr[1] & 0xffffu); uint32_t r = a | b; c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((uint32_t)(r) & 0xffffu); }
  wr16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint16_t)((uint32_t)(c->gpr[2] & 0xffffu)));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)32u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_00436970;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)(c->gpr[2] & 0xffffu), b = (uint32_t)32u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_00436961;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)32u; c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_00436953;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr8((uint32_t)((uint64_t)(uint32_t)5963614u), (uint8_t)((uint32_t)1u));
L_004369c0:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00436a20 */
void fn_00436a20(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)344u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294966968u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966964u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294966952u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00436a52:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6308288u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5265360u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00436a69u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436a64u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[6] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00436a78u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436a73u, 0x004011b3u); fn_004011b3(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436a52;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)128u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1073741824u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967032u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407144u)); uint32_t ret = 0x00436a9eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436a98u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436be4;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966968u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(0u - a); c->eflags = rr_neg32(a, c->eflags); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[1] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[7]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407128u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1024u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294966960u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)54u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967026u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)7u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)3u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294966956u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967018u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967022u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)19778u);
  wr16((uint32_t)((uint64_t)(uint32_t)4294967016u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966972u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)14u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967016u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00436b17u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436b15u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436bdd;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966968u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966980u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294966964u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966984u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  wr16((uint32_t)((uint64_t)(uint32_t)4294966988u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { c->eflags = rr_shl32(a, cnt, c->eflags); uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967008u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966972u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)40u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966976u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966976u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)40u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  wr16((uint32_t)((uint64_t)(uint32_t)4294966990u + (uint64_t)c->gpr[5]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966992u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294966996u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967000u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967004u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967012u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00436ba6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436ba4u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436bdd;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436bc5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966972u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294966960u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00436bc1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436bbfu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436bdd;
L_00436bc5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294966972u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294966956u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294966952u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00436bddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436bdbu, t); dispatch(c, t); rr_check_return(c, ret); }
L_00436bdd:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407228u)); uint32_t ret = 0x00436be4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436bdeu, t); dispatch(c, t); rr_check_return(c, ret); }
L_00436be4:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00436bf1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436becu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 16u; c->eip = t; return; }
}

/* entry 00436c70 */
void fn_00436c70(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[2])));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
L_00436c94:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436ddc;
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)244u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)244u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6240892u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)256u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00436dd9;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6240888u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294966784u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00436dd9;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)252u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 4u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00436dd9;
L_00436ce4:;
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)252u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 4u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)244u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00436d0c;
  wr32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_00436d0c:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)248u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436dbd;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00436dbd;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6305512u)), b = (uint32_t)8u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436dbd;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)273u + (uint64_t)c->gpr[2]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)272u + (uint64_t)c->gpr[2]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00436d68;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[3] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00436d76;
L_00436d68:;
  c->gpr[7] = (uint32_t)((uint32_t)3u);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)2u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436d76;
  c->gpr[7] = (uint32_t)((uint32_t)1u);
L_00436d76:;
  { uint32_t ret = 0x00436d7bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436d76u, 0x00403882u); fn_00403882(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t rem = 0; uint32_t q = rr_idiv32(c->gpr[0], c->gpr[2], (int32_t)((uint32_t)c->gpr[1]), &rem); c->gpr[0] = q; c->gpr[2] = rem; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[0])); c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00436d9eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436d99u, 0x00404fc5u); fn_00404fc5(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)491520u);
  c->gpr[0] = (uint32_t)((uint32_t)4294475776u);
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[3] & 0xffu))) & 0xffu);
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00436dbau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436db5u, 0x00403f94u); fn_00403f94(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
L_00436dbd:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)244u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)252u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 4u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00436ce4;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
L_00436dd9:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
L_00436ddc:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  if (rr_cond(c->eflags, 5)) goto L_00436c94;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00436e60 */
void fn_00436e60(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)4u);
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[3]));
L_00436e70:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436e7b;
  { uint32_t ret = 0x00436e7bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436e76u, 0x00403b66u); fn_00403b66(c); rr_check_return(c, ret); }
L_00436e7b:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00436e70;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x00436e88u, 0x00403b66u); fn_00403b66(c); return;
}

/* entry 00436eb0 */
void fn_00436eb0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6043900u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)248u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[3] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)); c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(((~a) & 255u)) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)1u; uint32_t r = a & b; c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436fda;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)1u);
  wr16((uint32_t)((uint64_t)(uint32_t)58u + (uint64_t)c->gpr[0]), (uint16_t)((uint32_t)(c->gpr[1] & 0xffffu)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6043900u)));
  wr32((uint32_t)((uint64_t)(uint32_t)168u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_00436f04;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)31u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  goto L_00436f0b;
L_00436f04:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)511u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
L_00436f0b:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)176u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)64u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_00436f27;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)31u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t cnt = (c->gpr[1] & 0xffu) & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[7] = (uint32_t)(r); } }
  goto L_00436f2f;
L_00436f27:;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)511u; uint32_t r = a & b; c->gpr[7] = (uint32_t)(r); }
L_00436f2f:;
  wr32((uint32_t)((uint64_t)(uint32_t)180u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)184u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436f4d;
  wr32((uint32_t)((uint64_t)(uint32_t)184u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)1u));
L_00436f4d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[6])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)68u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)80u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)168u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { c->eflags = rr_sar32(a, cnt, c->eflags); uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)512u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00436f81u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436f7cu, 0x004046ecu); fn_004046ec(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436fd9;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6043904u + (uint64_t)c->gpr[0] * 4u)));
  wr32((uint32_t)((uint64_t)(uint32_t)168u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00436fd9;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)72u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)68u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)80u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)168u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { c->eflags = rr_sar32(a, cnt, c->eflags); uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)512u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00436fd9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00436fd4u, 0x004046ecu); fn_004046ec(c); rr_check_return(c, ret); }
L_00436fd9:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00436fda:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00437030 */
void fn_00437030(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00437061;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00437061;
L_00437044:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[0])), b = (uint32_t)960u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00437059;
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)260u + (uint64_t)c->gpr[0])), b = (uint32_t)(c->gpr[1] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00437068;
L_00437059:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00437044;
L_00437061:;
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00437068:;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00437080 */
void fn_00437080(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[6] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[7])))));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004370e5;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004370e5;
L_004370a0:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[2])), b = (uint32_t)960u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004370b5;
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)260u + (uint64_t)c->gpr[2])), b = (uint32_t)(c->gpr[6] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004370bf;
L_004370b5:;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004370a0;
  goto L_004370e5;
L_004370bf:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[7])))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)15u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)244u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)256u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)1u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6051280u)));
L_004370e5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])))));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00437140;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00437140;
L_00437100:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)196u + (uint64_t)c->gpr[1])), b = (uint32_t)960u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00437115;
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)260u + (uint64_t)c->gpr[1])), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00437120;
L_00437115:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00437100;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00437120:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[7])))));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { c->eflags = rr_shr32(a, cnt, c->eflags); uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)244u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)256u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)1u));
L_00437140:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00437180 */
void fn_00437180(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t ret = 0x00437188u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437183u, 0x00404723u); fn_00404723(c); rr_check_return(c, ret); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 4)) goto L_0043719d;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) { rr_trace_call(0x0043719bu, 0x004371a2u); fn_004371a2(c); return; }
L_0043719d:;
  rr_trace_call(0x0043719du, 0x00403e90u); fn_00403e90(c); return;
}

/* entry 004371a2 */
void fn_004371a2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004371b0 */
void fn_004371b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6043916u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x004371b8u, 0x004371e7u); fn_004371e7(c); return; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6043920u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x004371c1u, 0x004371e7u); fn_004371e7(c); return; }
  { uint32_t ret = 0x004371c8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004371c3u, 0x00404f20u); fn_00404f20(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6043920u)));
  { uint32_t ret = 0x004371d3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004371ceu, 0x00404f20u); fn_00404f20(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6043916u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6043920u), (uint32_t)((uint32_t)0u));
  rr_trace_call(0x004371ddu, 0x004371e7u); fn_004371e7(c); return;
}

/* entry 004371e7 */
void fn_004371e7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00437200 */
void fn_00437200(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6043916u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x00437207u, 0x0043723eu); fn_0043723e(c); return; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6043920u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x00437210u, 0x0043723eu); fn_0043723e(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)40u);
  c->gpr[1] = (uint32_t)((uint32_t)264u);
  { uint32_t ret = 0x00437223u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043721eu, 0x0040286au); fn_0040286a(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)10u);
  wr32((uint32_t)((uint64_t)(uint32_t)6043916u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)276u);
  { uint32_t ret = 0x00437239u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437234u, 0x0040286au); fn_0040286a(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)6043920u), (uint32_t)((uint32_t)c->gpr[0]));
  rr_trace_call(0x00437239u, 0x0043723eu); fn_0043723e(c); return;
}

/* entry 0043723e */
void fn_0043723e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00437250 */
void fn_00437250(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)224u + (uint64_t)c->gpr[2] * 4u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[2] * 4u)));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)232u + (uint64_t)c->gpr[2] * 4u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[3] * 1u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[3] * 1u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[1] * 1u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[1] * 1u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5845468u + (uint64_t)c->gpr[7] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)5845516u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[0] * (int64_t)(int32_t)((uint32_t)c->gpr[1]); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6043916u)));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)5845512u);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004372c9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004372c4u, 0x00401b1du); fn_00401b1d(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004372d8;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
L_004372d8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[7] * 1u));
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  wr32((uint32_t)((uint64_t)(uint32_t)248u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)244u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)780u));
  wr32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)252u + (uint64_t)c->gpr[1]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)256u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)1u));
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)6390972u))) & 0xffffu);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr16((uint32_t)((uint64_t)(uint32_t)260u + (uint64_t)c->gpr[1]), (uint16_t)((uint32_t)(c->gpr[0] & 0xffffu)));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)6390972u)); uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc16(a, c->eflags); wr16((uint32_t)((uint64_t)(uint32_t)6390972u), (uint16_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 20u; c->eip = t; return; }
}

/* entry 00437370 */
void fn_00437370(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)1u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)4u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00437601;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)11u + (uint64_t)c->gpr[7]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[2])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004373a5;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[2])), b = (uint32_t)4u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004373a5;
  c->gpr[3] = (c->gpr[3] & 0xffff00ffu) | (((uint32_t)((uint32_t)1u) & 0xffu) << 8);
  goto L_004373a7;
L_004373a5:;
  { uint32_t a = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); uint32_t r = a ^ b; c->gpr[3] = (c->gpr[3] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
L_004373a7:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967040u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967040u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])); c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t ret = 0x004373d3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004373ceu, 0x00404fc5u); fn_00404fc5(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967040u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004373e3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004373deu, 0x00404fc5u); fn_00404fc5(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)2u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[0] * 1u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[6])));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)255u; uint32_t r = a & b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[2])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6240888u)));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0043743a;
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)6240892u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 12)) { c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6240892u))); }
L_0043743a:;
  { uint32_t ret = 0x0043743fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043743au, 0x00404fc5u); fn_00404fc5(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6043920u)));
  c->gpr[2] = (uint32_t)((uint32_t)5845484u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)204u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437458u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437453u, 0x00401b1du); fn_00401b1d(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00437600;
  rr_sse_load64_clear(c, 0, (uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]));
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)272u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)264u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)268u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)272u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)268u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)244u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)248u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)0u));
  { uint32_t a = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004374df;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004374df;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)240u);
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)75u + (uint64_t)c->gpr[1]));
  goto L_004374ee;
L_004374df:;
  c->gpr[0] = (uint32_t)((uint32_t)780u);
  c->gpr[1] = (uint32_t)((uint32_t)180u);
  c->gpr[2] = (uint32_t)((uint32_t)600u);
L_004374ee:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)252u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)256u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)260u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[0])), b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0043752f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)1u);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)80u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437522u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043751du, 0x0040420au); fn_0040420a(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004375aa;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
L_0043752f:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1])), b = (uint32_t)256u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0043755a;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)176u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x0043754du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437548u, 0x0040420au); fn_0040420a(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)244u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004375aa;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
L_0043755a:;
  { uint32_t a = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004375aa;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043756b;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)2u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00437584;
L_0043756b:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)80u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[2]));
  { uint32_t ret = 0x0043757au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437575u, 0x0040420au); fn_0040420a(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)248u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004375aa;
L_00437584:;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043758e;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)3u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004375aa;
L_0043758e:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)1u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)176u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t ret = 0x004375a4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043759fu, 0x0040420au); fn_0040420a(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
L_004375aa:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00437600;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)236u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004375c4;
  wr32((uint32_t)((uint64_t)(uint32_t)220u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
L_004375c4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)240u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004375d8;
  wr32((uint32_t)((uint64_t)(uint32_t)220u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
L_004375d8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)244u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004375ec;
  wr32((uint32_t)((uint64_t)(uint32_t)220u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
L_004375ec:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)248u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00437600;
  wr32((uint32_t)((uint64_t)(uint32_t)220u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)0u));
L_00437600:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00437601:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004376b0 */
void fn_004376b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6308257u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t ret = 0x004376beu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004376b9u, 0x0040352bu); fn_0040352b(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6083788u)), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)5947852u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  if (rr_cond(c->eflags, 5)) goto L_004376ee;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308257u)))));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr16((uint32_t)((uint64_t)(uint32_t)6308258u), (uint16_t)((uint32_t)0u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)5845620u + (uint64_t)c->gpr[1] * 2u)))));
  wr32((uint32_t)((uint64_t)(uint32_t)6308264u), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004376f4;
L_004376ee:;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308258u))) & 0xffu);
L_004376f4:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[0] * 4u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[2] & 0xffu)))));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)5826728u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[0] * 1u))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6308260u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t ret = 0x0043770eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437709u, 0x00401041u); fn_00401041(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6083788u)), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043772e;
  c->gpr[1] = (uint32_t)((uint32_t)2u);
  { uint32_t ret = 0x00437721u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043771cu, 0x0040533au); fn_0040533a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6044444u)));
  wr8((uint32_t)((uint64_t)(uint32_t)6083710u), (uint8_t)((uint32_t)1u));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0043772e:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) goto L_00437749;
  c->gpr[2] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308256u)))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00437749u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437744u, 0x00401ed8u); fn_00401ed8(c); rr_check_return(c, ret); }
L_00437749:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6044444u)));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00437780 */
void fn_00437780(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)6u);
  if (rr_cond(c->eflags, 4)) goto L_00437834;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6083707u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004377ca;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6083700u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004377bd;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5836352u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004377bd;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408356u)); uint32_t ret = 0x004377bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004377b7u, t); dispatch(c, t); rr_check_return(c, ret); }
L_004377bd:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407984u)); uint32_t ret = 0x004377c5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004377bfu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6083707u))) & 0xffu);
L_004377ca:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc8(a, c->eflags); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6083707u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)33u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)1020u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407844u)); uint32_t ret = 0x004377edu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004377e7u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004377fb;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00437802;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  goto L_00437802;
L_004377fb:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00437802u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004377fdu, 0x00402374u); fn_00402374(c); rr_check_return(c, ret); }
L_00437802:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6083707u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00437840;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)255u; c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6083707u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  if (rr_cond(c->eflags, 5)) goto L_00437840;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407984u)); uint32_t ret = 0x0043781cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437816u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083700u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00437840;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t ret = 0x0043782du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437828u, 0x00404232u); fn_00404232(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00437834:;
  { uint32_t ret = 0x00437839u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437834u, 0x00403517u); fn_00403517(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]); }
L_00437840:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004378f4 */
void fn_004378f4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { rr_trap(c, 0x004378f4u, "retf"); }
}

/* entry 00437930 */
void fn_00437930(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5849060u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)26u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00437953;
  c->gpr[1] = (uint32_t)((uint32_t)27u);
  wr32((uint32_t)((uint64_t)(uint32_t)6044496u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)5849060u), (uint32_t)((uint32_t)c->gpr[1]));
L_00437950:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00437953:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6044496u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6044496u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00437950;
  wr32((uint32_t)((uint64_t)(uint32_t)5849060u), (uint32_t)((uint32_t)26u));
  c->gpr[0] = (uint32_t)((uint32_t)26u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00437990 */
void fn_00437990(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  wr32((uint32_t)((uint64_t)(uint32_t)5849060u), (uint32_t)((uint32_t)26u));
  c->gpr[0] = (uint32_t)((uint32_t)26u);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004379b0 */
void fn_004379b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848756u), (uint32_t)((uint32_t)33156u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848768u), (uint32_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)5850964u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)5850972u), (uint32_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967200u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)14u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00437f31;
  switch (c->gpr[0]) {
  case 0: goto L_004379f1;
  case 1: goto L_00437b59;
  case 2: goto L_00437a4b;
  case 3: goto L_00437aff;
  case 4: goto L_00437aa5;
  case 5: goto L_00437bb3;
  case 6: goto L_00437c0d;
  case 7: goto L_00437c67;
  case 8: goto L_00437cc1;
  case 9: goto L_00437d1b;
  case 10: goto L_00437d75;
  case 11: goto L_00437dcf;
  case 12: goto L_00437e29;
  case 13: goto L_00437e83;
  case 14: goto L_00437eda;
  default: rr_abort("jump table 00437f4c out of range: index %u", (unsigned)c->gpr[0]);
  }
L_004379f1:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265436u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845560u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)22u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)22u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18514u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)576u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437a43u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437a3eu, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437a4b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265452u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845568u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)22u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)22u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18514u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)584u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437a9du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437a98u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437aa5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265468u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845572u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)22u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)22u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18512u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18512u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18512u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)592u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437af7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437af2u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437aff:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265484u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845576u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)22u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)22u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18514u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)588u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437b51u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437b4cu, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437b59:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265496u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845564u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)22u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)22u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18514u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)580u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437babu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437ba6u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437bb3:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265512u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845600u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)23u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)23u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18512u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18512u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18512u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)596u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437c05u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437c00u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437c0d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265528u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845608u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)23u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)23u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18512u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18512u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18512u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)600u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437c5fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437c5au, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437c67:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265548u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845616u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)23u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)23u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18514u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)604u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437cb9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437cb4u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437cc1:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265568u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845604u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)23u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)23u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18514u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)608u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437d13u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437d0eu, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437d1b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265580u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845612u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)23u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)23u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18512u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18512u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18512u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)612u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437d6du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437d68u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437d75:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265596u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845580u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)24u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)24u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18512u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18512u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18512u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)616u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437dc7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437dc2u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437dcf:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265612u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845588u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)24u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)24u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18514u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)620u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437e21u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437e1cu, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437e29:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265628u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845596u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)24u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)24u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18514u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)624u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437e7bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437e76u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437e83:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265648u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845584u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)24u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)24u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18514u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)628u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437ed5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437ed0u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437eda:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[6] = (uint32_t)((uint32_t)5265664u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845592u))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)5848724u), (uint32_t)((uint32_t)24u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848668u), (uint32_t)((uint32_t)24u));
  wr32((uint32_t)((uint64_t)(uint32_t)5850968u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848772u), (uint32_t)((uint32_t)18514u));
  wr32((uint32_t)((uint64_t)(uint32_t)5848716u), (uint32_t)((uint32_t)18514u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)632u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00437f2cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437f27u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00437f34;
L_00437f31:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
L_00437f34:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00437f3fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00437f3au, 0x00403b2fu); fn_00403b2f(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)25u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00437f4c */
void fn_00437f4c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { rr_trap(c, 0x00437f4cu, "int1"); }
  if (rr_cond(c->eflags, 9)) goto L_00437f92;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)123u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)123u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)122u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)122u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)), b = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (c->gpr[3] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  if (rr_cond(c->eflags, 10)) goto L_00437f9e;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)3003138938u + (uint64_t)c->gpr[5])), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)3003138938u + (uint64_t)c->gpr[5]), (uint8_t)(r)); }
  if (rr_cond(c->eflags, 11)) goto L_00437fa6;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1728070524u)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)1728070524u), (uint8_t)(r)); }
  if (rr_cond(c->eflags, 12)) goto L_00437fae;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 12)) goto L_00437fb2;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  if (rr_cond(c->eflags, 13)) goto L_00437fb6;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)125u + (uint64_t)c->gpr[5])), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)125u + (uint64_t)c->gpr[5]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[3] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (c->gpr[3] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  if (rr_cond(c->eflags, 13)) goto L_00437fbe;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  if (rr_cond(c->eflags, 14)) goto L_00437fc2;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)3657450366u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)3657450366u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  if (rr_cond(c->eflags, 14)) goto L_00437fca;
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { rr_trap(c, 0x00437f89u, "int3"); }
L_00437f92:;
  { rr_trap(c, 0x00437f92u, "int3"); }
L_00437f9e:;
  { rr_trap(c, 0x00437f9eu, "int3"); }
L_00437fa6:;
  { rr_trap(c, 0x00437fa6u, "int3"); }
L_00437fae:;
  { rr_trap(c, 0x00437faeu, "int3"); }
L_00437fb2:;
  { rr_trap(c, 0x00437fb2u, "int3"); }
L_00437fb6:;
  { rr_trap(c, 0x00437fb6u, "int3"); }
L_00437fbe:;
  { rr_trap(c, 0x00437fbeu, "int3"); }
L_00437fc2:;
  { rr_trap(c, 0x00437fc2u, "int3"); }
L_00437fca:;
  { rr_trap(c, 0x00437fcau, "int3"); }
}

/* entry 00438100 */
void fn_00438100(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5850964u)));
  { uint32_t ret = 0x0043810fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043810au, 0x0043cd90u); fn_0043cd90(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[0] & 0xffu))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)0u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407848u)); uint32_t ret = 0x0043811fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438119u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308260u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438137;
  c->gpr[1] = (uint32_t)((uint32_t)187u);
  wr32((uint32_t)((uint64_t)(uint32_t)104u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)188u));
  goto L_0043819d;
L_00438137:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5845560u + (uint64_t)c->gpr[0] * 4u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[1] & 0xffu)))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5845560u + (uint64_t)c->gpr[0] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6308264u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_00438165;
  c->gpr[1] = (uint32_t)((uint32_t)185u);
  wr32((uint32_t)((uint64_t)(uint32_t)104u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)186u));
  goto L_0043819d;
L_00438165:;
  wr32((uint32_t)((uint64_t)(uint32_t)104u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)190u));
  c->gpr[1] = (uint32_t)((uint32_t)189u);
  wr32((uint32_t)((uint64_t)(uint32_t)60u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)21u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308260u)))));
  wr8((uint32_t)((uint64_t)(uint32_t)6308260u), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)6083710u), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5845560u + (uint64_t)c->gpr[0] * 4u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6308264u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)6308264u), (uint32_t)(r)); }
L_0043819d:;
  c->gpr[2] = (uint32_t)((uint32_t)18516u);
  { uint32_t ret = 0x004381a7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004381a2u, 0x0043b370u); fn_0043b370(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)92u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)36876u));
  { uint32_t ret = 0x004381b6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004381b1u, 0x0043b290u); fn_0043b290(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407992u)); uint32_t ret = 0x004381bfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004381b9u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00438200 */
void fn_00438200(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  wr8((uint32_t)((uint64_t)(uint32_t)5848704u), (uint8_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00438210 */
void fn_00438210(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6083788u)), b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 5)) goto L_00438236;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308256u)))));
  wr8((uint32_t)((uint64_t)(uint32_t)6308261u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t ret = 0x00438232u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043822du, 0x00401ed8u); fn_00401ed8(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00438236:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t ret = 0x0043823eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438239u, 0x00439f10u); fn_00439f10(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)6u);
  c->gpr[1] = (uint32_t)((uint32_t)5265428u);
  { uint32_t ret = 0x0043824fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043824au, 0x00403b2fu); fn_00403b2f(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6083788u)), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438271;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[1] = (uint32_t)((uint32_t)28u);
  { uint32_t ret = 0x00438264u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043825fu, 0x00401fdcu); fn_00401fdc(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083732u)));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00438271u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043826cu, 0x00405074u); fn_00405074(c); rr_check_return(c, ret); }
L_00438271:;
  c->gpr[0] = (uint32_t)((uint32_t)8u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004382a0 */
void fn_004382a0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083788u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438359;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])), b = (uint32_t)195u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004382ec;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308260u)))));
  c->gpr[0] = (uint32_t)((uint32_t)3435973837u);
  { uint64_t p = (uint64_t)c->gpr[0] * (uint64_t)(rd32((uint32_t)((uint64_t)(uint32_t)5845560u + (uint64_t)c->gpr[1] * 4u))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)3u & 31u; if (cnt) { c->eflags = rr_shr32(a, cnt, c->eflags); uint32_t r = (uint32_t)(a >> cnt); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t ret = 0x004382dcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004382d7u, 0x0040448au); fn_0040448a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)776u + (uint64_t)c->gpr[1])));
  goto L_0043830c;
L_004382ec:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308258u)))));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[0]) * (int64_t)(int32_t)(uint32_t)400u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[6] = (uint32_t)((uint32_t)p); }
  { uint32_t ret = 0x004382ffu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004382fau, 0x0040448au); fn_0040448a(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)788u + (uint64_t)c->gpr[0])));
L_0043830c:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6043928u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00438319u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438314u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6308264u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0043833e;
  wr32((uint32_t)((uint64_t)(uint32_t)5849512u), (uint32_t)((uint32_t)198u));
  { uint32_t ret = 0x00438334u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043832fu, 0x00439a90u); fn_00439a90(c); rr_check_return(c, ret); }
L_00438334:;
  c->gpr[0] = (uint32_t)((uint32_t)34u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0043833e:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)5849512u), (uint32_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)6308264u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)34u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00438359:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438388;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])), b = (uint32_t)195u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)193u);
  c->gpr[2] = (uint32_t)((uint32_t)196u);
  wr8((uint32_t)((uint64_t)(uint32_t)6308259u), (uint8_t)((uint32_t)0u));
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]); }
  wr32((uint32_t)((uint64_t)(uint32_t)5849512u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)34u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00438388:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438334;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5829080u)));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - 1u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)5851156u), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004383f7;
  c->gpr[1] = (uint32_t)((uint32_t)5849596u);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)32832u));
  c->gpr[2] = (uint32_t)((uint32_t)5851212u);
  c->gpr[7] = (uint32_t)((uint32_t)640u);
  c->gpr[3] = (uint32_t)((uint32_t)6044504u);
L_004383c0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[0] * 1u), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[0] = (uint32_t)((uint32_t)32768u);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[2])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[1]), (uint8_t)((uint32_t)0u));
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]))); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)64u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004383c0;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083788u)));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
L_004383f7:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308262u))) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00438412;
  c->gpr[3] = (uint32_t)((uint32_t)3u);
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00438414;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  goto L_0043845c;
L_00438412:;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
L_00438414:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043843c;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)3u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_0043843c;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)6044504u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)652u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083788u)));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308262u))) & 0xffu);
L_0043843c:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043845c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308258u)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[0]) * (int64_t)(int32_t)(uint32_t)76u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5851200u + (uint64_t)c->gpr[0]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6308264u)), b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)6308264u), (uint32_t)(r)); }
L_0043845c:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] * 8u));
  wr32((uint32_t)((uint64_t)(uint32_t)5851172u), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)5849600u + (uint64_t)c->gpr[0] * 8u), (uint8_t)((uint32_t)1u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407952u)); uint32_t ret = 0x00438483u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043847du, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)35u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00438510 */
void fn_00438510(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6083788u)), b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308262u))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 5)) goto L_00438530;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5829080u)));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  goto L_00438538;
L_00438530:;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)3u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
L_00438538:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)5851156u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0043859c;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)((uint32_t)5849596u);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[6] = (uint32_t)((uint32_t)5851212u);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)32832u));
  c->gpr[7] = (uint32_t)((uint32_t)640u);
  c->gpr[3] = (uint32_t)((uint32_t)6044504u);
L_00438564:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]));
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)76u + (uint64_t)c->gpr[6]));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)56u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[0] * 1u), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[0] = (uint32_t)((uint32_t)32768u);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[2]), (uint8_t)((uint32_t)0u));
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)64u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00438564;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308262u))) & 0xffu);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0043859c:;
  c->gpr[2] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004385b2;
  c->gpr[0] = (uint32_t)((uint32_t)3u);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004385b4;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  goto L_004385fc;
L_004385b2:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
L_004385b4:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004385d8;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)3u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_004385d8;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t cnt = (uint32_t)6u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[2] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)6044504u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)652u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308262u))) & 0xffu);
L_004385d8:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6083788u)), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004385fc;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308258u)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[3] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[0]) * (int64_t)(int32_t)(uint32_t)76u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { int64_t p = (int64_t)(int32_t)(uint32_t)c->gpr[1] * (int64_t)(int32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5851200u + (uint64_t)c->gpr[0]))); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[1] = (uint32_t)((uint32_t)p); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6308264u)), b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)6308264u), (uint32_t)(r)); }
L_004385fc:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] * 8u));
  wr32((uint32_t)((uint64_t)(uint32_t)5851172u), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)5849600u + (uint64_t)c->gpr[0] * 8u), (uint8_t)((uint32_t)1u));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407952u)); uint32_t ret = 0x00438623u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043861du, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)35u);
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00438680 */
void fn_00438680(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)7u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407948u)); uint32_t ret = 0x00438695u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043868fu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6045464u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406564u)); uint32_t ret = 0x004386a1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043869bu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6045472u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004386acu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004386a7u, 0x00403b52u); fn_00403b52(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6045468u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004386b7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004386b2u, 0x00403b52u); fn_00403b52(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407984u)); uint32_t ret = 0x004386c2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004386bcu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004386cd;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004386cd:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308259u)), b = (uint32_t)31u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438708;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6308258u))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6083710u), (uint8_t)((uint32_t)1u));
  wr8((uint32_t)((uint64_t)(uint32_t)6308259u), (uint8_t)((uint32_t)0u));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)4u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004386f7;
  c->gpr[0] = (uint32_t)((uint32_t)36u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004386f7:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc8(a, c->eflags); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6308258u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)((uint32_t)33u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00438708:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083788u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00438751;
  switch (c->gpr[0]) {
  case 0: goto L_00438719;
  case 1: goto L_00438723;
  case 2: goto L_0043872d;
  case 3: goto L_00438740;
  default: rr_abort("jump table 0043875c out of range: index %u", (unsigned)c->gpr[0]);
  }
L_00438719:;
  c->gpr[0] = (uint32_t)((uint32_t)9u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00438723:;
  c->gpr[0] = (uint32_t)((uint32_t)10u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0043872d:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6308257u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)14u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00438740:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00438747u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438742u, 0x00403a3au); fn_00403a3a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)11u);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00438751:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0043875c */
void fn_0043875c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)2267217987u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[0]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); wr32((uint32_t)((uint64_t)(uint32_t)2267217987u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1073759111u)), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)1073759111u), (uint8_t)(r)); }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
  { rr_trap(c, 0x0043876cu, "int3"); }
}

/* entry 004387b0 */
void fn_004387b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)9u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004387c7;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004387c2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004387bdu, 0x0040533au); fn_0040533a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004387c7:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)11u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004387d6;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004387d3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004387ceu, 0x00402374u); fn_00402374(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
L_004387d6:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004387f0 */
void fn_004387f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)2u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[3] = (uint32_t)((uint32_t)17u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)60u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 5)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]); }
  { uint32_t ret = 0x00438814u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043880fu, 0x00401d75u); fn_00401d75(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438879;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)62u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00438826u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438821u, 0x00401d75u); fn_00401d75(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438879;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x00438837u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438832u, 0x004021c1u); fn_004021c1(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438879;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x0043884bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438846u, 0x00404b24u); fn_00404b24(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[7] * 1u), (uint8_t)((uint32_t)5u));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
L_00438864:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[1] * 1u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438864;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_00438879:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
L_00438880:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[6] * 1u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438880;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004388c0 */
void fn_004388c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)60u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438bbf;
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t ret = 0x004388f5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004388f0u, 0x00439cd0u); fn_00439cd0(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406548u)); uint32_t ret = 0x004388feu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004388f8u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6045764u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)20u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438929;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x00438917u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438912u, 0x00439680u); fn_00439680(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00438923u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043891eu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
L_00438929:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)6390368u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438961;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6045512u))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)16761984u);
  c->gpr[6] = (uint32_t)((uint32_t)18514u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406552u)); uint32_t ret = 0x0043894cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438946u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])), b = (uint32_t)24u; uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[1] = (uint32_t)((uint32_t)16761984u);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)1u));
  goto L_004389f9;
L_00438961:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)6389856u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004389dc;
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)65535u);
  c->gpr[6] = (uint32_t)((uint32_t)18512u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6045512u))); c->gpr[4] = sp; }
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406552u)); uint32_t ret = 0x0043898bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438985u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])), b = (uint32_t)18u; uint32_t r = (uint32_t)(a - b - 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)1u));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
L_004389a0:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004389a0;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)19536u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408012u)); uint32_t ret = 0x004389beu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004389b8u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004389d5;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004389d5:;
  c->gpr[1] = (uint32_t)((uint32_t)65535u);
  goto L_004389fc;
L_004389dc:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)35u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438a17;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6045508u))); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)18512u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406552u)); uint32_t ret = 0x004389f3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004389edu, t); dispatch(c, t); rr_check_return(c, ret); }
L_004389f3:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
L_004389f9:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
L_004389fc:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)4294967255u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438bbe;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6083707u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438a8e;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967231u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  goto L_00438a94;
L_00438a17:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438a47;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])), b = (uint32_t)640u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438a47;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6045480u))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)15794142u);
  c->gpr[6] = (uint32_t)((uint32_t)18513u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406552u)); uint32_t ret = 0x00438a40u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438a3au, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)15794142u);
  goto L_004389f9;
L_00438a47:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6045484u))); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)18512u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406552u)); uint32_t ret = 0x00438a59u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438a53u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)26u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004389f3;
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[7] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5265684u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t ret = 0x00438a6du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438a68u, 0x004027f7u); fn_004027f7(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)1u);
  c->gpr[2] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[2] & 0xffu)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004389fc;
L_00438a8e:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)128u; uint32_t r = a | b; c->gpr[6] = (uint32_t)(r); }
L_00438a94:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294950911u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])), b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)25u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438abc;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967255u + (uint64_t)c->gpr[5])), b = (uint32_t)5u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438abc;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)130u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00438abc:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6045764u)), b = (uint32_t)35u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438b4b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)8446433u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438ad9;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)16777215u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438b4b;
L_00438ad9:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6045492u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406552u)); uint32_t ret = 0x00438ae6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438ae0u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406544u)); uint32_t ret = 0x00438af1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438aebu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6406536u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5265692u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967274u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00438b16u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438b14u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)65535u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406544u)); uint32_t ret = 0x00438b22u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438b1cu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5265692u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967274u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00438b3au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438b38u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406552u)); uint32_t ret = 0x00438b42u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438b3cu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
L_00438b4b:;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438b71;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x00438b5eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438b59u, 0x0043ca90u); fn_0043ca90(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00438b6bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438b66u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
L_00438b71:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406544u)); uint32_t ret = 0x00438b7au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438b74u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5852612u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6408016u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00438b90u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438b8eu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(0u - a); c->eflags = rr_neg32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408104u)); uint32_t ret = 0x00438ba1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438b9bu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406544u)); uint32_t ret = 0x00438bacu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438ba6u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5852612u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00438bbeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438bbcu, t); dispatch(c, t); rr_check_return(c, ret); }
L_00438bbe:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00438bbf:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00438bcbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438bc6u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 00438ca0 */
void fn_00438ca0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)64u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083700u)));
  rr_sse_xor(c, 0, c->xmm[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)40u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438d10;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408124u)); uint32_t ret = 0x00438ce5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438cdfu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438d10;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[7] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[6] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])); c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  goto L_00438d31;
L_00438d10:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407996u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00438d1au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438d18u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { c->eflags = rr_sar32(a, cnt, c->eflags); uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[7] = (uint32_t)(r); } }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00438d27u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438d25u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { c->eflags = rr_sar32(a, cnt, c->eflags); uint32_t r = (uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u)); c->gpr[6] = (uint32_t)(r); } }
L_00438d31:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408080u)); uint32_t ret = 0x00438d3fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438d39u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438d7f;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408076u)); uint32_t ret = 0x00438d4eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438d48u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438d7f;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[3] * 1u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00438d60;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
L_00438d60:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[1] * 1u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00438d71;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
L_00438d71:;
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]))); }
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) { c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]))); }
L_00438d7f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408048u)); uint32_t ret = 0x00438d90u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438d8au, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00438d9du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438d98u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00438df0 */
void fn_00438df0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6045468u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00439071;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6390540u)), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00438e4f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)7u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407948u)); uint32_t ret = 0x00438e24u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438e1eu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6390540u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)15u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)1500u);
  if (rr_cond(c->eflags, 5)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)7u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407944u)); uint32_t ret = 0x00438e49u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438e43u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6390540u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)6390540u), (uint32_t)(r)); }
L_00438e4f:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6390528u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00439071;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083744u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  wr8((uint32_t)((uint64_t)(uint32_t)6390528u), (uint8_t)((uint32_t)1u));
  { uint32_t ret = 0x00438e6fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438e6au, 0x004050f1u); fn_004050f1(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083732u)));
  { uint32_t ret = 0x00438e7au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438e75u, 0x004050f1u); fn_004050f1(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083752u)));
  { uint32_t ret = 0x00438e85u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438e80u, 0x004050f1u); fn_004050f1(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083744u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083732u))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00438ea0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438e9eu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6045468u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6390532u)));
  if (rr_cond(c->eflags, 4)) goto L_00438ff0;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083744u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)68u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00438ec4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438ec2u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00438ff0;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6045468u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6390536u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[0] * 4u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)80u + (uint64_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)640u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406548u)); uint32_t ret = 0x00438f00u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438efau, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6045484u))); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6406552u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00438f11u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438f0fu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6045464u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00438f1cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438f1au, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00438fde;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6406544u)));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6408016u)));
L_00438f30:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00438fde;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00438f40u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438f3eu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5853900u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6390544u))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[3]; uint32_t ret = 0x00438f5au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438f58u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967294u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967294u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408104u)); uint32_t ret = 0x00438f68u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438f62u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967225u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)18u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00438f9f;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4427924u + (uint64_t)c->gpr[0])))));
  switch (c->gpr[0]) {
  case 0: goto L_00438f91;
  case 1: goto L_00438f83;
  case 2: goto L_00438f8a;
  case 3: goto L_00438f98;
  case 4: goto L_00438f9f;
  default: rr_abort("jump table 00439080 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_00438f83:;
  c->gpr[0] = (uint32_t)((uint32_t)3302655u);
  goto L_00438fa4;
L_00438f8a:;
  c->gpr[0] = (uint32_t)((uint32_t)255u);
  goto L_00438fa4;
L_00438f91:;
  c->gpr[0] = (uint32_t)((uint32_t)10526880u);
  goto L_00438fa4;
L_00438f98:;
  c->gpr[0] = (uint32_t)((uint32_t)8446433u);
  goto L_00438fa4;
L_00438f9f:;
  c->gpr[0] = (uint32_t)((uint32_t)15794142u);
L_00438fa4:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00438faau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438fa8u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5853900u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6390544u))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[3]; uint32_t ret = 0x00438fc4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438fc2u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)26u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408104u)); uint32_t ret = 0x00438fd2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438fccu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_00438f30;
L_00438fde:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083744u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)104u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00438feeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00438fecu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00438ff0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083752u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083744u))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x0043900bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439009u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t ret = 0x00439010u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043900bu, 0x0043a030u); fn_0043a030(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6390532u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)5852340u)); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6390532u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967272u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0043906a;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6390536u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6045468u)));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6390532u), (uint32_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)6390536u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 4u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043906a;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5849212u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043905a;
  c->gpr[1] = (uint32_t)((uint32_t)5849168u);
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00439058u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439056u, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_0043905f;
L_0043905a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5849172u)));
L_0043905f:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043906a;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0043906au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439065u, 0x004040f2u); fn_004040f2(c); rr_check_return(c, ret); }
L_0043906a:;
  wr8((uint32_t)((uint64_t)(uint32_t)6390528u), (uint8_t)((uint32_t)0u));
L_00439071:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x0043907bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439076u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00439080 */
void fn_00439080(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = (uint32_t)c->gpr[1]; c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]); c->gpr[0] = (uint32_t)((uint32_t)t); }
  { uint32_t sp = c->gpr[4]; uint32_t v = rd32(sp); c->gpr[4] = sp + 4; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)v); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)2408185923u + (uint64_t)c->gpr[7])), b = (uint32_t)67u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)2408185923u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2667594639u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)2667594639u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; uint32_t v = rd32(sp); c->gpr[4] = sp + 4; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)v); }
  rr_trace_call(0x00439091u, 0x00439094u); fn_00439094(c); return;
}

/* entry 00439094 */
void fn_00439094(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[4] + (uint64_t)c->gpr[0] * 1u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[4] + (uint64_t)c->gpr[0] * 1u), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[4] + (uint64_t)c->gpr[0] * 1u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { rr_trap(c, 0x004390a8u, "int3"); }
}

/* entry 00439160 */
void fn_00439160(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)148u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6083704u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  if (rr_cond(c->eflags, 5)) goto L_00439560;
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407124u)); uint32_t ret = 0x0043918cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439186u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6083720u)); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004391b7;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1024u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407868u)); uint32_t ret = 0x004391a7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004391a1u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x004391b3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004391aeu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004391b7:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00439560;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])), b = (uint32_t)32u; c->eflags = rr_and8(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407952u)));
  if (rr_cond(c->eflags, 5)) goto L_004391f4;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083744u)));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004391e8;
  c->gpr[2] = (uint32_t)((uint32_t)6045816u);
  { uint32_t ret = 0x004391e3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004391deu, 0x00439cd0u); fn_00439cd0(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083744u)));
L_004391e8:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6045764u)), b = (uint32_t)35u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]); }
  goto L_0043921e;
L_004391f4:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043924a;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083732u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00439210;
  c->gpr[2] = (uint32_t)((uint32_t)6045816u);
  { uint32_t ret = 0x00439210u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043920bu, 0x00439cd0u); fn_00439cd0(c); rr_check_return(c, ret); }
L_00439210:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6045764u)), b = (uint32_t)35u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083744u))); }
L_0043921e:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083748u)));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]);
  wr32((uint32_t)((uint64_t)(uint32_t)6045792u), (uint32_t)((uint32_t)1u));
  { uint32_t ret = 0x00439235u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439230u, 0x0043a110u); fn_0043a110(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6407952u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6045816u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[3]; uint32_t ret = 0x0043924au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439248u, t); dispatch(c, t); rr_check_return(c, ret); }
L_0043924a:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00439266;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])), b = (uint32_t)64u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)10526880u);
  c->gpr[0] = (uint32_t)((uint32_t)15794142u);
  if (rr_cond(c->eflags, 5)) { c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]); }
  goto L_0043942c;
L_00439266:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004392a2;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)65536u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004392a2;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)262144u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00439287;
  c->gpr[7] = (uint32_t)((uint32_t)3302655u);
  goto L_0043942c;
L_00439287:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)524288u; uint32_t r = a & b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(0u - a); c->eflags = rr_neg32(a, c->eflags); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4289700034u; uint32_t r = a & b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)15794142u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  goto L_0043942c;
L_004392a2:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004392ae;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  goto L_004392b5;
L_004392ae:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)2u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004392bd;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
L_004392b5:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)52u + (uint64_t)c->gpr[6])));
  { uint32_t ret = 0x004392bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004392b8u, 0x0043b370u); fn_0043b370(c); rr_check_return(c, ret); }
L_004392bd:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])), b = (uint32_t)8192u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00439311;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)48u + (uint64_t)c->gpr[6])));
  { uint32_t ret = 0x004392ceu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004392c9u, 0x0043cd90u); fn_0043cd90(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5845560u + (uint64_t)c->gpr[0] * 4u))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)636u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004392ecu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004392e7u, 0x00405cccu); fn_00405ccc(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6045628u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8196u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)18512u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00439307u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439302u, 0x0043a760u); fn_0043a760(c); rr_check_return(c, ret); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)6045519u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  goto L_00439317;
L_00439311:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6045519u))) & 0xffu);
L_00439317:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)4u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043932e;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00439325u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439320u, 0x0043b290u); fn_0043b290(c); rr_check_return(c, ret); }
  wr8((uint32_t)((uint64_t)(uint32_t)6045519u), (uint8_t)((uint32_t)1u));
  goto L_0043938b;
L_0043932e:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043938b;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)16u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043938b;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6045628u)));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083732u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00439350;
  c->gpr[2] = (uint32_t)((uint32_t)6045816u);
  { uint32_t ret = 0x00439350u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043934bu, 0x00439cd0u); fn_00439cd0(c); rr_check_return(c, ret); }
L_00439350:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6045764u)), b = (uint32_t)35u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083748u)));
  if (rr_cond(c->eflags, 4)) { c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083744u))); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  wr32((uint32_t)((uint64_t)(uint32_t)6045792u), (uint32_t)((uint32_t)1u));
  { uint32_t ret = 0x00439375u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439370u, 0x0043a110u); fn_0043a110(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6045816u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[3]; uint32_t ret = 0x00439384u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439382u, t); dispatch(c, t); rr_check_return(c, ret); }
  wr8((uint32_t)((uint64_t)(uint32_t)6045519u), (uint8_t)((uint32_t)0u));
L_0043938b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)134912u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004393ba;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)131072u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004393ac;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6389849u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)6389850u)); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  if (rr_cond(c->eflags, 4)) goto L_004393ba;
L_004393ac:;
  { uint32_t ret = 0x004393b1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004393acu, 0x0043c350u); fn_0043c350(c); rr_check_return(c, ret); }
  wr8((uint32_t)((uint64_t)(uint32_t)6045518u), (uint8_t)((uint32_t)1u));
  goto L_00439418;
L_004393ba:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6045518u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00439418;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6045632u)));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083732u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004393dd;
  c->gpr[2] = (uint32_t)((uint32_t)6045816u);
  { uint32_t ret = 0x004393ddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004393d8u, 0x00439cd0u); fn_00439cd0(c); rr_check_return(c, ret); }
L_004393dd:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6045764u)), b = (uint32_t)35u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083748u)));
  if (rr_cond(c->eflags, 4)) { c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083744u))); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  wr32((uint32_t)((uint64_t)(uint32_t)6045792u), (uint32_t)((uint32_t)1u));
  { uint32_t ret = 0x00439402u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004393fdu, 0x0043a110u); fn_0043a110(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6045816u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6083700u))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[3]; uint32_t ret = 0x00439411u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043940fu, t); dispatch(c, t); rr_check_return(c, ret); }
  wr8((uint32_t)((uint64_t)(uint32_t)6045518u), (uint8_t)((uint32_t)0u));
L_00439418:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])), b = (uint32_t)184u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[7] = (uint32_t)((uint32_t)8446433u);
  c->gpr[0] = (uint32_t)((uint32_t)16777215u);
  if (rr_cond(c->eflags, 4)) { c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]); }
L_0043942c:;
  { uint32_t ret = 0x00439431u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043942cu, 0x00405dc1u); fn_00405dc1(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083748u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)68u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00439445u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439443u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00439489;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])), b = (uint32_t)1048576u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043945c;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0043945au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439455u, 0x00403cc4u); fn_00403cc4(c); rr_check_return(c, ret); }
  goto L_00439467;
L_0043945c:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083740u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[1] * 4u)));
L_00439467:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00439476u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439471u, 0x004388c0u); fn_004388c0(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083748u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)104u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00439489u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439487u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00439489:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6083748u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004394f5;
  { uint32_t ret = 0x00439497u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439492u, 0x0040209au); fn_0040209a(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004394f5;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083748u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)108u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)100u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004394bfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004394bdu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004394f5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004394e3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004394deu, 0x00403da0u); fn_00403da0(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083748u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)128u + (uint64_t)c->gpr[1])));
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x004394f5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004394f3u, t); dispatch(c, t); rr_check_return(c, ret); }
L_004394f5:;
  { uint32_t ret = 0x004394fau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004394f5u, 0x004038cdu); fn_004038cd(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)239u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043952f;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)375u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043951d;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6045764u)), b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043953f;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6045517u)), b = (uint32_t)2u; uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)6045517u), (uint8_t)(r)); }
  goto L_0043953f;
L_0043951d:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6045764u)), b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043953f;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6045517u)), b = (uint32_t)4u; uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)6045517u), (uint8_t)(r)); }
  goto L_0043953f;
L_0043952f:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6045764u)), b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0043953f;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6045517u)), b = (uint32_t)8u; uint32_t r = a | b; wr8((uint32_t)((uint64_t)(uint32_t)6045517u), (uint8_t)(r)); }
L_0043953f:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00439560;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[6])), b = (uint32_t)65536u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00439560;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083700u)));
  { uint32_t ret = 0x00439559u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439554u, 0x004044c1u); fn_004044c1(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00439560u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043955bu, 0x004025bdu); fn_004025bd(c); rr_check_return(c, ret); }
L_00439560:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x0043956cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439567u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00439680 */
void fn_00439680(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)172u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  rr_sse_load128(c, 0, (uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)127u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967124u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  rr_sse_store128(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967128u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004396c7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004396c2u, 0x00404b24u); fn_00404b24(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967164u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5262638u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967156u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5262638u));
  if (rr_cond(c->eflags, 4)) goto L_00439716;
L_004396f7:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00439716;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_0043970f;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)0u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5] + (uint64_t)c->gpr[6] * 4u), (uint32_t)((uint32_t)c->gpr[1]));
L_0043970f:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004396f7;
L_00439716:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967132u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)8446433u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00439739;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)16777215u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004397bb;
L_00439739:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6045492u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406552u)); uint32_t ret = 0x00439746u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439740u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6406544u)));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00439753u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439751u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5265692u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6406536u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967128u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)5u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00439776u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439774u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)65535u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00439783u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439781u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5265692u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967128u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004397a7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004397a5u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406552u)); uint32_t ret = 0x004397afu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004397a9u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967124u + (uint64_t)c->gpr[5])));
L_004397bb:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967136u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6045484u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967288u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967128u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)25u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004397f2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004397edu, 0x0043c990u); fn_0043c990(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967156u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00439831;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6045508u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)300u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00439821u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043981cu, 0x0043c990u); fn_0043c990(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  goto L_00439845;
L_00439831:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00439860;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967140u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
L_00439845:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967148u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6045484u)));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)300u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00439860u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043985bu, 0x0043c990u); fn_0043c990(c); rr_check_return(c, ret); }
L_00439860:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x0043986du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439868u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004398f0 */
void fn_004398f0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)6083707u))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043991f;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)255u; c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  wr8((uint32_t)((uint64_t)(uint32_t)6083707u), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  if (rr_cond(c->eflags, 5)) goto L_0043991f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407984u)); uint32_t ret = 0x0043990eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439908u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6083700u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0043991f;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t ret = 0x0043991fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043991au, 0x00404232u); fn_00404232(c); rr_check_return(c, ret); }
L_0043991f:;
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00439930 */
void fn_00439930(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5836352u + (uint64_t)c->gpr[1])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00439937u, 0x00439940u); fn_00439940(c); return; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408356u)); uint32_t ret = 0x00439940u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043993au, t); dispatch(c, t); rr_check_return(c, ret); }
  rr_trace_call(0x0043993au, 0x00439940u); fn_00439940(c); return;
}

/* entry 00439940 */
void fn_00439940(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00439950 */
void fn_00439950(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)5836352u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004399a1;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00439976;
  { uint32_t ret = 0x00439968u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00439963u, 0x004030c1u); fn_004030c1(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00439976;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr8((uint32_t)((uint64_t)(uint32_t)5836352u), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00439976:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)50u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6408352u)); uint32_t ret = 0x00439982u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0043997cu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967290u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)161u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004399a1;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4430252u + (uint64_t)c->gpr[0])))));
  switch (c->gpr[0]) {
  case 0: goto L_0043999a;
  case 1: goto L_004399a1;
  default: rr_abort("jump table 004399a4 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_0043999a:;
  wr8((uint32_t)((uint64_t)(uint32_t)5836352u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)0u));
L_004399a1:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004399a4 */
void fn_004399a4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t ret = 0x004399abu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004399a4u, 0x00004399u); dispatch(c, 0x00004399u); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { rr_trap(c, 0x00439a4fu, "int3"); }
}
