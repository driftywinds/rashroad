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

/* entry 004fbda5 */
void fn_004fbda5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd0df;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd0b9;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd089;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd043;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcfd4;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4294967295u; uint32_t r = a | b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)32u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004fc1e2;
L_004fbdf2:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fbe6a;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbe0b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbe0b:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbe28;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbe28:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbe45;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbe45:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbe62;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbe62:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fbe6a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fbee6;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbe87;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbe87:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbea4;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbea4:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbec1;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbec1:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)7u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)7u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbede;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbede:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fbee6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fbf61;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbf02;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbf02:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)9u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)9u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbf1f;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbf1f:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbf3c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbf3c:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)11u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)11u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbf59;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbf59:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fbf61:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fbfdd;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbf7e;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbf7e:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)13u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)13u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbf9b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbf9b:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)14u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)14u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbfb8;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbfb8:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)15u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)15u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbfd5;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbfd5:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fbfdd:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc058;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fbff9;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fbff9:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)17u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)17u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc016;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc016:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc033;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc033:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)19u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)19u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc050;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc050:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc058:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc0d4;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc075;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc075:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)21u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)21u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc092;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc092:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)22u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)22u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc0af;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc0af:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)23u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)23u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc0cc;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc0cc:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc0d4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc14f;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc0f0;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc0f0:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)25u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)25u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc10d;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc10d:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)26u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)26u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc12a;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc12a:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)27u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)27u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc147;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc147:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc14f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc1cb;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc16c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc16c:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)29u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)29u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc189;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc189:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)30u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)30u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc1a6;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc1a6:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)31u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)31u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc1c3;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc1c3:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc1cb:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[0] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_004fbdf2;
L_004fc1e2:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  switch (c->gpr[1]) {
  case 0: goto L_004fc54e;
  case 1: goto L_004fc8b6;
  case 2: goto L_004fcc21;
  case 3: goto L_004fcf94;
  case 4: goto L_004fc4d5;
  case 5: goto L_004fc83a;
  case 6: goto L_004fcba6;
  case 7: goto L_004fcf18;
  case 8: goto L_004fc459;
  case 9: goto L_004fc7bf;
  case 10: goto L_004fcb2a;
  case 11: goto L_004fce9d;
  case 12: goto L_004fc3dd;
  case 13: goto L_004fc743;
  case 14: goto L_004fcaaf;
  case 15: goto L_004fce22;
  case 16: goto L_004fc361;
  case 17: goto L_004fc6c8;
  case 18: goto L_004fca34;
  case 19: goto L_004fcda6;
  case 20: goto L_004fc2e5;
  case 21: goto L_004fc64c;
  case 22: goto L_004fc9b9;
  case 23: goto L_004fcd2b;
  case 24: goto L_004fc269;
  case 25: goto L_004fc5d0;
  case 26: goto L_004fc93e;
  case 27: goto L_004fccb0;
  case 28: goto L_004fc1ed;
  case 29: goto L_004fc555;
  case 30: goto L_004fc8c3;
  case 31: goto L_004fcc34;
  default: rr_abort("jump table 004fd0e9 out of range: index %u", (unsigned)c->gpr[1]);
  }
L_004fc1ed:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc269;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc20a;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc20a:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc227;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc227:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc244;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc244:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc261;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc261:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc269:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc2e5;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc286;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc286:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc2a3;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc2a3:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc2c0;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc2c0:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc2dd;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc2dd:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc2e5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc361;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc302;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc302:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc31f;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc31f:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc33c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc33c:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc359;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc359:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc361:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc3dd;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc37e;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc37e:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc39b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc39b:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc3b8;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc3b8:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc3d5;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc3d5:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc3dd:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc459;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc3fa;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc3fa:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc417;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc417:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc434;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc434:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc451;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc451:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc459:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc4d5;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc476;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc476:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc493;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc493:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc4b0;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc4b0:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc4cd;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc4cd:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc4d5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc54e;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc4f1;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc4f1:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc50e;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc50e:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc52b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc52b:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc546;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) { c->gpr[7] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
L_004fc546:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc54e:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  goto L_004fd03c;
L_004fc555:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc5d0;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc571;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc571:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc58e;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc58e:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc5ab;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc5ab:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc5c8;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc5c8:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc5d0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc64c;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc5ed;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc5ed:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc60a;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc60a:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc627;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc627:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc644;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc644:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc64c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc6c8;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc669;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc669:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc686;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc686:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc6a3;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc6a3:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc6c0;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc6c0:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc6c8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc743;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc6e4;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc6e4:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc701;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc701:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc71e;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc71e:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc73b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc73b:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc743:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc7bf;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc760;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc760:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc77d;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc77d:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc79a;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc79a:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc7b7;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc7b7:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc7bf:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc83a;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc7db;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc7db:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc7f8;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc7f8:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc815;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc815:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc832;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc832:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc83a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc8b6;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc857;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc857:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc874;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc874:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc891;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc891:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc8ae;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc8ae:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc8b6:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[2])))));
  goto L_004fd031;
L_004fc8c3:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967266u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967266u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc93e;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967266u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc8df;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc8df:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc8fc;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc8fc:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc919;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc919:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc936;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc936:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc93e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc9b9;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc95a;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc95a:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc977;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc977:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc994;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc994:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc9b1;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc9b1:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fc9b9:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fca34;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc9d5;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc9d5:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fc9f2;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fc9f2:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fca0f;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fca0f:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fca2c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fca2c:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fca34:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fcaaf;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fca50;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fca50:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fca6d;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fca6d:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fca8a;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fca8a:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcaa7;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcaa7:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fcaaf:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fcb2a;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcacb;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcacb:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcae8;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcae8:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcb05;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcb05:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcb22;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcb22:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fcb2a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fcba6;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcb47;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcb47:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcb64;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcb64:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcb81;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcb81:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcb9e;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcb9e:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fcba6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fcc21;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcbc2;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcbc2:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcbdf;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcbdf:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcbfc;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcbfc:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcc19;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcc19:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fcc21:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[6]))) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[2])); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fc54e;
  goto L_004fcfb1;
L_004fcc34:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967265u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967265u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fccb0;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967265u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967265u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcc51;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcc51:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967266u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967266u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcc6e;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcc6e:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcc8b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcc8b:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcca8;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcca8:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fccb0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fcd2b;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcccc;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcccc:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcce9;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcce9:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcd06;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcd06:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcd23;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcd23:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fcd2b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fcda6;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcd47;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcd47:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcd64;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcd64:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcd81;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcd81:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcd9e;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcd9e:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fcda6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fce22;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcdc3;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcdc3:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcde0;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcde0:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcdfd;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcdfd:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fce1a;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fce1a:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fce22:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fce9d;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fce3e;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fce3e:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fce5b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fce5b:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fce78;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fce78:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fce95;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fce95:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fce9d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fcf18;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fceb9;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fceb9:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fced6;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fced6:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcef3;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcef3:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcf10;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcf10:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fcf18:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[2])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fcf94;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcf35;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcf35:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcf52;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcf52:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcf6f;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcf6f:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcf8c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcf8c:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fcf94:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[6])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcfa9;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcfa9:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
L_004fcfb1:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcfc6;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcfc6:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[6])))));
  goto L_004fd031;
L_004fcfd4:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fcff3;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fcff3:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd00c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd00c:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd025;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd025:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[6])))));
L_004fd031:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd03c;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) { c->gpr[7] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
L_004fd03c:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  goto L_004fd0e1;
L_004fd043:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd062;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd062:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd07b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd07b:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[6])))));
  goto L_004fd031;
L_004fd089:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967295u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd0a8;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd0a8:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fd03c;
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6])))));
  goto L_004fd031;
L_004fd0b9:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd03c;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fd03c;
L_004fd0df:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_004fd0e1:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004fd0e9 */
void fn_004fd0e9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - 1u); c->gpr[6] = (uint32_t)(r); }
  { rr_trap(c, 0x004fd0eau, "lds ecx, ptr [edi]"); }
  c->gpr[2] = (c->gpr[2] & 0xffff00ffu) | (((uint32_t)((uint32_t)200u) & 0xffu) << 8);
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { rr_trap(c, 0x004fd0f2u, "int3"); }
}

/* entry 004fd65a */
void fn_004fd65a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967295u; uint32_t r = a | b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)32u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_004fdabb;
L_004fd675:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fd6f9;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd691;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd691:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd6b1;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd6b1:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd6d1;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd6d1:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd6f1;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd6f1:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fd6f9:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fd785;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd71d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd71d:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd73d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd73d:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)6u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd75d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd75d:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)7u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)7u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd77d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd77d:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fd785:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fd80c;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd7a4;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd7a4:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)9u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)9u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd7c4;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd7c4:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)10u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd7e4;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd7e4:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)11u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)11u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd804;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd804:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fd80c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fd898;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd830;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd830:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)13u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)13u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd850;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd850:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)14u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)14u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd870;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd870:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)15u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)15u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd890;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd890:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fd898:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fd91f;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd8b7;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd8b7:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)17u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)17u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd8d7;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd8d7:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)18u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd8f7;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd8f7:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)19u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)19u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd917;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd917:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fd91f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fd9ab;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd943;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd943:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)21u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)21u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd963;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd963:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)22u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)22u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd983;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd983:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)23u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)23u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd9a3;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd9a3:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fd9ab:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fda32;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd9ca;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd9ca:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)25u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)25u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fd9ea;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fd9ea:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)26u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)26u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fda0a;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fda0a:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)27u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)27u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fda2a;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fda2a:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fda32:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fdaaa;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fda52;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fda52:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)29u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)29u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fda6e;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fda6e:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)30u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)30u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fda8a;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fda8a:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)31u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)31u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdaa6;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdaa6:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fdaaa:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_004fd675;
L_004fdabb:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  switch (c->gpr[3]) {
  case 0: goto L_004fde55;
  case 1: goto L_004fe1f4;
  case 2: goto L_004fe5a8;
  case 3: goto L_004fe992;
  case 4: goto L_004fddd4;
  case 5: goto L_004fe170;
  case 6: goto L_004fe525;
  case 7: goto L_004fe90e;
  case 8: goto L_004fdd50;
  case 9: goto L_004fe0ed;
  case 10: goto L_004fe4a1;
  case 11: goto L_004fe88b;
  case 12: goto L_004fdccd;
  case 13: goto L_004fe06a;
  case 14: goto L_004fe41d;
  case 15: goto L_004fe807;
  case 16: goto L_004fdc49;
  case 17: goto L_004fdfe7;
  case 18: goto L_004fe39a;
  case 19: goto L_004fe783;
  case 20: goto L_004fdbc5;
  case 21: goto L_004fdf63;
  case 22: goto L_004fe317;
  case 23: goto L_004fe700;
  case 24: goto L_004fdb41;
  case 25: goto L_004fdedf;
  case 26: goto L_004fe294;
  case 27: goto L_004fe67d;
  case 28: goto L_004fdacd;
  case 29: goto L_004fde5c;
  case 30: goto L_004fe211;
  case 31: goto L_004fe5f9;
  default: rr_abort("jump table 004fe9ce out of range: index %u", (unsigned)c->gpr[3]);
  }
L_004fdac6:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  goto L_004fde57;
L_004fdacd:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fdb41;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdaef;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fdaf2;
L_004fdaef:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fdaf2:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdb0b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdb0b:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdb24;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdb24:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdb3d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdb3d:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fdb41:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fdbc5;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdb63;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fdb66;
L_004fdb63:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fdb66:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdb83;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdb83:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdba0;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdba0:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdbbd;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdbbd:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fdbc5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fdc49;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdbe7;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fdbea;
L_004fdbe7:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fdbea:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdc07;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdc07:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdc24;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdc24:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdc41;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdc41:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fdc49:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fdccd;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdc6b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fdc6e;
L_004fdc6b:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fdc6e:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdc8b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdc8b:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdca8;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdca8:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdcc5;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdcc5:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fdccd:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fdd50;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdcee;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fdcf1;
L_004fdcee:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fdcf1:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdd0e;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdd0e:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdd2b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdd2b:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdd48;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdd48:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fdd50:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fddd4;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdd72;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fdd75;
L_004fdd72:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fdd75:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdd92;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdd92:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fddaf;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fddaf:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fddcc;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fddcc:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fddd4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fde55;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fddf5;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fddf8;
L_004fddf5:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fddf8:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fde15;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fde15:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fde32;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fde32:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fde4d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]);
L_004fde4d:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fde55:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_004fde57:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004fde5c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fdedf;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fde7d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fde80;
L_004fde7d:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fde80:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fde9d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fde9d:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdeba;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdeba:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fded7;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fded7:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fdedf:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fdf63;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdf01;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fdf04;
L_004fdf01:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fdf04:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdf21;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdf21:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdf3e;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdf3e:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdf5b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdf5b:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fdf63:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fdfe7;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdf85;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fdf88;
L_004fdf85:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fdf88:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdfa5;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdfa5:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdfc2;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdfc2:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdfdf;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fdfdf:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fdfe7:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe06a;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe008;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe00b;
L_004fe008:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe00b:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe028;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe028:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe045;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe045:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe062;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe062:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe06a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe0ed;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe08b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe08e;
L_004fe08b:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe08e:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe0ab;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe0ab:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe0c8;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe0c8:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe0e5;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe0e5:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe0ed:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe170;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe10e;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe111;
L_004fe10e:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe111:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe12e;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe12e:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe14b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe14b:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe168;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe168:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe170:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe1f4;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe192;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe195;
L_004fe192:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe195:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe1b2;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe1b2:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe1cf;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe1cf:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe1ec;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe1ec:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe1f4:;
  c->gpr[2] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe20a;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[0] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[6]);
L_004fe20a:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  goto L_004fde57;
L_004fe211:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967266u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967266u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe294;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967266u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe232;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe235;
L_004fe232:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe235:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe252;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe252:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe26f;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe26f:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe28c;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe28c:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe294:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe317;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe2b5;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe2b8;
L_004fe2b5:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe2b8:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe2d5;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe2d5:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe2f2;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe2f2:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe30f;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe30f:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe317:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe39a;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe338;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe33b;
L_004fe338:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe33b:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe358;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe358:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe375;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe375:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe392;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe392:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe39a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe41d;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe3bb;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe3be;
L_004fe3bb:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe3be:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe3db;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe3db:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe3f8;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe3f8:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe415;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe415:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe41d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe4a1;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe43f;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe442;
L_004fe43f:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe442:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe45f;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe45f:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe47c;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe47c:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe499;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe499:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe4a1:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe525;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe4c3;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe4c6;
L_004fe4c3:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe4c6:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe4e3;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe4e3:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe500;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe500:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe51d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe51d:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe525:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe5a8;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe546;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe549;
L_004fe546:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe549:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe566;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe566:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe583;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe583:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe5a0;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe5a0:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe5a8:;
  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[2]))) & 0xffffu);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = rd16((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[1])); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe5f2;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe5cb;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004fe5c0:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe5ce;
L_004fe5cb:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe5ce:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fdac6;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 15)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[6]);
  goto L_004fdac6;
L_004fe5f2:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  goto L_004fdac6;
L_004fe5f9:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967265u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967265u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe67d;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967265u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967265u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe61b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe61e;
L_004fe61b:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe61e:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967266u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967266u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe63b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe63b:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe658;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe658:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe675;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe675:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe67d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe700;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967269u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe69e;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe6a1;
L_004fe69e:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe6a1:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967270u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe6be;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe6be:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe6db;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe6db:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe6f8;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe6f8:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe700:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe783;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967273u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe721;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe724;
L_004fe721:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe724:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967274u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe741;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe741:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967275u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe75e;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe75e:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe77b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe77b:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe783:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe807;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967277u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe7a5;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe7a8;
L_004fe7a5:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe7a8:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967278u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe7c5;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe7c5:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967279u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe7e2;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe7e2:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe7ff;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe7ff:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe807:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe88b;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967281u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe829;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe82c;
L_004fe829:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe82c:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967282u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe849;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe849:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe866;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe866:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe883;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe883:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe88b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe90e;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967285u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe8ac;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe8af;
L_004fe8ac:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe8af:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967286u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe8cc;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe8cc:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967287u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe8e9;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe8e9:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe906;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe906:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe90e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fe992;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[1])))));
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967289u + (uint64_t)c->gpr[2])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe930;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe933;
L_004fe930:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe933:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967290u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe950;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe950:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967291u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe96d;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe96d:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe98a;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fe98a:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
L_004fe992:;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967293u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe9ac;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_004fe9af;
L_004fe9ac:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
L_004fe9af:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fdac6;
  c->gpr[7] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[2])))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004fe5ce;
  goto L_004fe5c0;
}

/* entry 004fe9ce */
void fn_004fe9ce(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  { rr_trap(c, 0x004fe9cfu, "fimul word ptr [edi]"); }
  { rr_trap(c, 0x004fe9d2u, "hlt"); }
}

/* entry 004fef4b */
void fn_004fef4b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6116832u)), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((uint32_t)(rd16((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))) & 0xffffu);
  if (rr_cond(c->eflags, 13)) goto L_004fef86;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[0] & 0xffffu); c->eflags = rr_and16(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fef7c;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
L_004fef69:;
  { uint32_t a = (uint32_t)(c->gpr[6] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fef7b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[0] & 0xffffu); c->eflags = rr_and16(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fef69;
L_004fef7b:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004fef7c:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004fef86:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)((uint32_t)(c->gpr[2] & 0xffffu))));
  rr_sse_movd_load(c, 0, (uint32_t)c->gpr[0]);
  rr_sse_pshuflw(c, 0, c->xmm[0], (uint32_t)0u);
  rr_sse_pshufd(c, 2, c->xmm[0], (uint32_t)0u);
L_004fef97:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4095u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4080u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004fefc2;
  rr_sse_load128(c, 1, (uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]));
  rr_sse_xor(c, 0, c->xmm[0]);
  rr_sse_pcmpeqw(c, 0, c->xmm[1]);
  rr_sse_pcmpeqw(c, 1, c->xmm[2]);
  rr_sse_or(c, 0, c->xmm[1]);
  c->gpr[0] = (uint32_t)(rr_sse_pmovmskb(c, 0));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004fefd6;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  goto L_004fefd1;
L_004fefc2:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[2] & 0xffffu); c->eflags = rr_sub16(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fefe1;
  { uint32_t a = (uint32_t)(c->gpr[0] & 0xffffu), b = (uint32_t)(c->gpr[0] & 0xffffu); c->eflags = rr_and16(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004fefdd;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
L_004fefd1:;
  { uint32_t sp = c->gpr[4]; c->gpr[0] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  goto L_004fef97;
L_004fefd6:;
  { uint32_t v = (uint32_t)c->gpr[0], r = (uint32_t)c->gpr[0]; c->eflags = rr_bsf32_v(v, &r, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  goto L_004fef7c;
L_004fefdd:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004fefe1:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004ff00b */
void fn_004ff00b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6116832u)), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 12)) goto L_004ff077;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)3221226164u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004ff02b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)3221226165u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ff077;
L_004ff02b:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), c->mxcsr);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)63u; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)129u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004ff07b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)516u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ff047;
  c->gpr[0] = (uint32_t)((uint32_t)3221225614u);
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ff047:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)258u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004ff07b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1032u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ff05c;
  c->gpr[0] = (uint32_t)((uint32_t)3221225617u);
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ff05c:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2064u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004ff06a;
  c->gpr[0] = (uint32_t)((uint32_t)3221225619u);
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ff06a:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4128u; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)3221225615u);
  if (rr_cond(c->eflags, 4)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]); }
L_004ff077:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004ff07b:;
  c->gpr[0] = (uint32_t)((uint32_t)3221225616u);
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00501751 */
void fn_00501751(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967247u + (uint64_t)c->gpr[5]));
  rr_trace_call(0x00501754u, 0x0048d2c4u); fn_0048d2c4(c); return;
}

/* entry 0050175e */
void fn_0050175e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501771u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0050176cu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5815376u);
  rr_trace_call(0x00501776u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501785 */
void fn_00501785(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501798u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501793u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5815560u);
  rr_trace_call(0x0050179du, 0x00405975u); fn_00405975(c); return;
}

/* entry 005017a9 */
void fn_005017a9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x005017bcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x005017b7u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x005017c6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x005017c1u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5815964u);
  rr_trace_call(0x005017cbu, 0x00405975u); fn_00405975(c); return;
}

/* entry 005017d9 */
void fn_005017d9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x005017ecu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x005017e7u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x005017f6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x005017f1u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816180u);
  rr_trace_call(0x005017fbu, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501809 */
void fn_00501809(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x0050181cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501817u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501826u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501821u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5815748u);
  rr_trace_call(0x0050182bu, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501839 */
void fn_00501839(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x0050184cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501847u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501856u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501851u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5817024u);
  rr_trace_call(0x0050185bu, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501869 */
void fn_00501869(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x0050187cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501877u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501886u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501881u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816612u);
  rr_trace_call(0x0050188bu, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501899 */
void fn_00501899(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x005018acu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x005018a7u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x005018b6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x005018b1u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816396u);
  rr_trace_call(0x005018bbu, 0x00405975u); fn_00405975(c); return;
}

/* entry 005018c9 */
void fn_005018c9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x005018dcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x005018d7u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x005018e6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x005018e1u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816052u);
  rr_trace_call(0x005018ebu, 0x00405975u); fn_00405975(c); return;
}

/* entry 005018f9 */
void fn_005018f9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x0050190cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501907u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501916u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501911u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816268u);
  rr_trace_call(0x0050191bu, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501929 */
void fn_00501929(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x0050193cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501937u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501946u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501941u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5815836u);
  rr_trace_call(0x0050194bu, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501959 */
void fn_00501959(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x0050196cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501967u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501976u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501971u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5817112u);
  rr_trace_call(0x0050197bu, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501989 */
void fn_00501989(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x0050199cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501997u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x005019a6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x005019a1u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816700u);
  rr_trace_call(0x005019abu, 0x00405975u); fn_00405975(c); return;
}

/* entry 005019b9 */
void fn_005019b9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x005019ccu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x005019c7u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x005019d6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x005019d1u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816484u);
  rr_trace_call(0x005019dbu, 0x00405975u); fn_00405975(c); return;
}

/* entry 005019e9 */
void fn_005019e9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x005019fcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x005019f7u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816092u);
  rr_trace_call(0x00501a01u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501a0d */
void fn_00501a0d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501a20u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501a1bu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816308u);
  rr_trace_call(0x00501a25u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501a31 */
void fn_00501a31(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501a44u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501a3fu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5815876u);
  rr_trace_call(0x00501a49u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501a55 */
void fn_00501a55(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501a68u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501a63u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5817152u);
  rr_trace_call(0x00501a6du, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501a79 */
void fn_00501a79(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501a8cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501a87u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816740u);
  rr_trace_call(0x00501a91u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501a9d */
void fn_00501a9d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501ab0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501aabu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816524u);
  rr_trace_call(0x00501ab5u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501ac1 */
void fn_00501ac1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501ad4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501acfu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501adeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501ad9u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816004u);
  rr_trace_call(0x00501ae3u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501af1 */
void fn_00501af1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501b04u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501affu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501b0eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501b09u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816220u);
  rr_trace_call(0x00501b13u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501b21 */
void fn_00501b21(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501b34u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501b2fu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501b3eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501b39u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5815788u);
  rr_trace_call(0x00501b43u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501b51 */
void fn_00501b51(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501b64u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501b5fu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501b6eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501b69u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5817064u);
  rr_trace_call(0x00501b73u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501b81 */
void fn_00501b81(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501b94u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501b8fu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501b9eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501b99u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816652u);
  rr_trace_call(0x00501ba3u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501bb1 */
void fn_00501bb1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501bc4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501bbfu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501bceu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501bc9u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816436u);
  rr_trace_call(0x00501bd3u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501be1 */
void fn_00501be1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501bf4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501befu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816132u);
  rr_trace_call(0x00501bf9u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501c05 */
void fn_00501c05(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501c18u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501c13u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816348u);
  rr_trace_call(0x00501c1du, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501c29 */
void fn_00501c29(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501c3cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501c37u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5815916u);
  rr_trace_call(0x00501c41u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501c4d */
void fn_00501c4d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501c60u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501c5bu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5817192u);
  rr_trace_call(0x00501c65u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501c71 */
void fn_00501c71(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501c84u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501c7fu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816780u);
  rr_trace_call(0x00501c89u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501c95 */
void fn_00501c95(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501ca8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501ca3u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5816564u);
  rr_trace_call(0x00501cadu, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501cb9 */
void fn_00501cb9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501cccu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501cc7u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5817352u);
  rr_trace_call(0x00501cd1u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501cdd */
void fn_00501cdd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501cf0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501cebu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5817280u);
  rr_trace_call(0x00501cf5u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501d01 */
void fn_00501d01(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501d14u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501d0fu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5817232u);
  rr_trace_call(0x00501d19u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501d25 */
void fn_00501d25(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501d38u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501d33u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5818128u);
  rr_trace_call(0x00501d3du, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501d49 */
void fn_00501d49(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501d5cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501d57u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5818168u);
  rr_trace_call(0x00501d61u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501d6d */
void fn_00501d6d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501d80u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501d7bu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5818084u);
  rr_trace_call(0x00501d85u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501d91 */
void fn_00501d91(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501da4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501d9fu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5818496u);
  rr_trace_call(0x00501da9u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501db5 */
void fn_00501db5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501dc8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501dc3u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5818456u);
  rr_trace_call(0x00501dcdu, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501dd9 */
void fn_00501dd9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501decu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501de7u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5819212u);
  rr_trace_call(0x00501df1u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501dfd */
void fn_00501dfd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501e10u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501e0bu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5819348u);
  rr_trace_call(0x00501e15u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501e21 */
void fn_00501e21(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501e34u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501e2fu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5819308u);
  rr_trace_call(0x00501e39u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501e45 */
void fn_00501e45(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501e58u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501e53u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5819164u);
  rr_trace_call(0x00501e5du, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501e69 */
void fn_00501e69(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501e7cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501e77u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5819260u);
  rr_trace_call(0x00501e81u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501e8d */
void fn_00501e8d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501ea0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501e9bu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5819068u);
  rr_trace_call(0x00501ea5u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501eb1 */
void fn_00501eb1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501ec4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501ebfu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5818960u);
  rr_trace_call(0x00501ec9u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501ed5 */
void fn_00501ed5(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501ee8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501ee3u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5819016u);
  rr_trace_call(0x00501eedu, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501ef9 */
void fn_00501ef9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501f0cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501f07u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5819116u);
  rr_trace_call(0x00501f11u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501f1d */
void fn_00501f1d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501f30u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501f2bu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5819520u);
  rr_trace_call(0x00501f35u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501f41 */
void fn_00501f41(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501f54u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501f4fu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5819560u);
  rr_trace_call(0x00501f59u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501f65 */
void fn_00501f65(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501f78u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501f73u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501f82u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501f7du, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5819728u);
  rr_trace_call(0x00501f87u, 0x00405975u); fn_00405975(c); return;
}

/* entry 00501f95 */
void fn_00501f95(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[2])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00501fa8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00501fa3u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)5819896u);
  rr_trace_call(0x00501fadu, 0x00405975u); fn_00405975(c); return;
}
