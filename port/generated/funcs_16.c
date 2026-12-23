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

/* entry 0048e83e */
void fn_0048e83e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048e870;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)6117068u);
  { uint32_t ret = 0x0048e858u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048e853u, 0x00404b1fu); fn_00404b1f(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048e869;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)5772128u));
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_0048e870;
L_0048e869:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)3u));
L_0048e870:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 0048e8e7 */
void fn_0048e8e7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048e8fb;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_0048e942;
L_0048e8fb:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)38u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048e90du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048e908u, 0x00403ef9u); fn_00403ef9(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048e916u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048e911u, 0x004038afu); fn_004038af(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048e920u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048e91bu, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048e940;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0048e940:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
L_0048e942:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x0048e94au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048e945u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0048e969 */
void fn_0048e969(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
L_0048e985:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ea6f;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)90u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ea6f;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048e99f;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  goto L_0048e9ae;
L_0048e99f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)44u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0048e9a8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048e9a3u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
L_0048e9ae:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ea4f;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967248u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)9u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0048e9e4;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117028u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048e9dau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048e9d5u, 0x00401d11u); fn_00401d11(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x0048e9e2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048e9ddu, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  goto L_0048ea3d;
L_0048e9e4:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048e9fbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048e9f6u, 0x004031cfu); fn_004031cf(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0048ea1d;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117028u)));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)9u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ea1d;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ea1du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ea18u, 0x00404fc0u); fn_00404fc0(c); rr_check_return(c, ret); }
L_0048ea1d:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ea28u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ea23u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048ea43;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)2u));
L_0048ea3d:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
L_0048ea43:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048e985;
  goto L_0048ea6f;
L_0048ea4f:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0048ea6f;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  if (rr_cond(c->eflags, 4)) goto L_0048ea68;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772576u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ea66u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ea61u, 0x00404ee9u); fn_00404ee9(c); rr_check_return(c, ret); }
  goto L_0048ea6f;
L_0048ea68:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ea6fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ea6au, 0x00402aefu); fn_00402aef(c); rr_check_return(c, ret); }
L_0048ea6f:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0048eab9 */
void fn_0048eab9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)88u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048eb9c;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048eb65;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048eae3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048eadeu, 0x00403f62u); fn_00403f62(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048eb58;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048eb58;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048eb52;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)90u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048eb0f;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048eb0au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048eb05u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  goto L_0048ebbc;
L_0048eb0f:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)18u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  if (rr_cond(c->eflags, 4)) goto L_0048eb36;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771640u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4u));
  goto L_0048eb44;
L_0048eb36:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771648u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)11u));
L_0048eb44:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048eb50u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048eb4bu, 0x00404a07u); fn_00404a07(c); rr_check_return(c, ret); }
  goto L_0048ebbc;
L_0048eb52:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
L_0048eb58:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0048eb65:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)18u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  if (rr_cond(c->eflags, 4)) goto L_0048eb8c;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771036u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)3u));
  goto L_0048ebb3;
L_0048eb8c:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771624u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)10u));
  goto L_0048ebb3;
L_0048eb9c:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771164u));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4u));
L_0048ebb3:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ebbcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ebb7u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
L_0048ebbc:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0048ec03 */
void fn_0048ec03(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048ec17;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_0048ec6a;
L_0048ec17:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ec20u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ec1bu, 0x004038afu); fn_004038af(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)91u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048ec2bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ec26u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ec34u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ec2fu, 0x004038afu); fn_004038af(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048ec3eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ec39u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)93u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048ec48u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ec43u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048ec68;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0048ec68:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
L_0048ec6a:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x0048ec72u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ec6du, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0048ec94 */
void fn_0048ec94(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048eca8;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_0048ed25;
L_0048eca8:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ecb1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ecacu, 0x00404ccdu); fn_00404ccd(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)123u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048ecbfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ecbau, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ed23;
L_0048ecc9:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ecd2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048eccdu, 0x004038afu); fn_004038af(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048ecdcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ecd7u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048ed23;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ed03;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ed23;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)44u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048ed01u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ecfcu, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  goto L_0048ecc9;
L_0048ed03:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)125u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x0048ed13u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ed0eu, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0048ed23:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
L_0048ed25:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x0048ed2du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ed28u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0048ed59 */
void fn_0048ed59(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 4)) goto L_0048ee8e;
  { uint32_t ret = 0x0048ed74u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ed6fu, 0x00403684u); fn_00403684(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) { c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048eda7;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)91u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048ed91u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ed8cu, 0x00403ef9u); fn_00403ef9(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048ed9fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ed9au, 0x0040595cu); fn_0040595c(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  goto L_0048eef6;
L_0048eda7:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3])), b = (uint32_t)2048u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048edd0;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5769328u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t ret = 0x0048edceu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048edc9u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  goto L_0048ee10;
L_0048edd0:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ee16;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ee16;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048edebu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ede6u, 0x004030dau); fn_004030da(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)91u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048edf7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048edf2u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)93u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048ee07u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ee02u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048ee10u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ee0bu, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
L_0048ee10:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0048edd0;
L_0048ee16:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ee65;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3])), b = (uint32_t)2048u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ee2f;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  goto L_0048ee55;
L_0048ee2f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)40u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ee3bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ee36u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)41u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048ee4bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ee46u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
L_0048ee55:;
  { uint32_t ret = 0x0048ee5au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ee55u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_0048ee65:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ee72u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ee6du, 0x004031cfu); fn_004031cf(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)2048u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_0048ef0e;
L_0048ee8e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048eed5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)40u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048eea3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ee9eu, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5772076u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048eec3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048eebeu, 0x00404a07u); fn_00404a07(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048eed0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048eecbu, 0x0040595cu); fn_0040595c(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  goto L_0048eef6;
L_0048eed5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)91u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t ret = 0x0048eee5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048eee0u, 0x00403ef9u); fn_00403ef9(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048eef3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048eeeeu, 0x0040595cu); fn_0040595c(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
L_0048eef6:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)93u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048ef00u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048eefbu, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ef09u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ef04u, 0x00405376u); fn_00405376(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0048ef0e:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0048ef80 */
void fn_0048ef80(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ef8eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ef89u, 0x004029b9u); fn_004029b9(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048efa1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ef9cu, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  { uint32_t ret = 0x0048efa6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048efa1u, 0x004037bfu); fn_004037bf(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048effe;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)48u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048efe2;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048efcd;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0048f008;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048efc8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048efc3u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  goto L_0048f02c;
L_0048efcd:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048efd6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048efd1u, 0x00405b23u); fn_00405b23(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048efe0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048efdbu, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  goto L_0048f008;
L_0048efe2:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771164u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4u));
  { uint32_t ret = 0x0048effcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048eff7u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  goto L_0048f008;
L_0048effe:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048f008u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f003u, 0x00405bffu); fn_00405bff(c); rr_check_return(c, ret); }
L_0048f008:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771504u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t ret = 0x0048f01eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f019u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
L_0048f02c:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0048f05a */
void fn_0048f05a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)36u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048f539;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[1] & 0xffu)))));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[2]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)88u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0048f16d;
  if (rr_cond(c->eflags, 4)) goto L_0048f15d;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967229u + (uint64_t)c->gpr[3]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0048f172;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4781430u + (uint64_t)c->gpr[0])))));
  switch (c->gpr[0]) {
  case 0: goto L_0048f0b8;
  case 1: goto L_0048f0d7;
  case 2: goto L_0048f0e7;
  case 3: goto L_0048f0f7;
  case 4: goto L_0048f100;
  case 5: goto L_0048f139;
  case 6: goto L_0048f11f;
  case 7: goto L_0048f155;
  case 8: goto L_0048f172;
  default: rr_abort("jump table 0048f552 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_0048f0b8:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771688u));
L_0048f0bf:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4u));
L_0048f0c6:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048f0d2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f0cdu, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
  goto L_0048f197;
L_0048f0d7:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771696u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
  goto L_0048f0c6;
L_0048f0e7:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771704u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)3u));
  goto L_0048f0c6;
L_0048f0f7:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771708u));
  goto L_0048f0bf;
L_0048f100:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771716u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
L_0048f10e:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048f11au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f115u, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
  goto L_0048f50c;
L_0048f11f:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771532u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
  { uint32_t ret = 0x0048f139u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f134u, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
L_0048f139:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771724u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)6u));
  { uint32_t ret = 0x0048f153u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f14eu, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  goto L_0048f197;
L_0048f155:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)3u; uint32_t r = a & b; c->gpr[3] = (uint32_t)(r); }
  goto L_0048f2ef;
L_0048f15d:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771164u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4u));
  goto L_0048f10e;
L_0048f16d:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)95u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048f1d8;
L_0048f172:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f183u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f17eu, 0x00401348u); fn_00401348(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048f497;
L_0048f197:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)67u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f1c2;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f1ba;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f1ba;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f1ba;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f1ba;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)20u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f4be;
  goto L_0048f50c;
L_0048f1ba:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  goto L_0048f4da;
L_0048f1c2:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771912u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)7u));
  goto L_0048f4e8;
L_0048f1d8:;
  { uint32_t ret = 0x0048f1ddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f1d8u, 0x004037bfu); fn_004037bf(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(((uint32_t)(c->gpr[0] & 0xffu)))));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)78u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0048f2d9;
  if (rr_cond(c->eflags, 4)) goto L_0048f2c6;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)72u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0048f27e;
  if (rr_cond(c->eflags, 4)) goto L_0048f2ba;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f26f;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)36u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f242;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)32u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f22f;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f22f;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f223;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0048f4a4;
L_0048f223:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771748u));
  goto L_0048f4ab;
L_0048f22f:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771740u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)6u));
  goto L_0048f4b2;
L_0048f242:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f24cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f247u, 0x00405376u); fn_00405376(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771892u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)6u));
  { uint32_t ret = 0x0048f267u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f262u, 0x00403a8fu); fn_00403a8f(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_0048f549;
L_0048f26f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048f279u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f274u, 0x00402aefu); fn_00402aef(c); rr_check_return(c, ret); }
  goto L_0048f4be;
L_0048f27e:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)73u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f2ba;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f2ae;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f2ae;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f29b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0048f4a4;
L_0048f29b:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771784u));
L_0048f2a2:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)8u));
  goto L_0048f4b2;
L_0048f2ae:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771772u));
  goto L_0048f4ab;
L_0048f2ba:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771760u));
  goto L_0048f4ab;
L_0048f2c6:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771732u));
L_0048f2cd:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4u));
  goto L_0048f4b2;
L_0048f2d9:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)79u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)10u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0048f4a4;
  switch (c->gpr[1]) {
  case 0: goto L_0048f2ec;
  case 1: goto L_0048f417;
  case 2: goto L_0048f3e7;
  case 3: goto L_0048f3d4;
  case 4: goto L_0048f3f3;
  case 5: goto L_0048f423;
  case 6: goto L_0048f3ff;
  case 7: goto L_0048f433;
  case 8: goto L_0048f40b;
  case 9: goto L_0048f478;
  case 10: goto L_0048f478;
  default: rr_abort("jump table 0048f58a out of range: index %u", (unsigned)c->gpr[1]);
  }
L_0048f2ec:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967294u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0048f2ef:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967294u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048f354;
  c->gpr[6] = (uint32_t)((uint32_t)2048u);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f325u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f320u, 0x0040462eu); fn_0040462e(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048f34c;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5769328u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t ret = 0x0048f349u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f344u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
L_0048f34c:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  goto L_0048f497;
L_0048f354:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048f3ba;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)2u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048f39c;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771924u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
  { uint32_t ret = 0x0048f37cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f377u, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048f3ba;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771932u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)9u));
  { uint32_t ret = 0x0048f39au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f395u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  goto L_0048f3ba;
L_0048f39c:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048f3ba;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771572u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)8u));
  { uint32_t ret = 0x0048f3bau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f3b5u, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
L_0048f3ba:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f3ccu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f3c7u, 0x0040462eu); fn_0040462e(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_0048f549;
L_0048f3d4:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771796u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)9u));
  goto L_0048f4b2;
L_0048f3e7:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771808u));
  goto L_0048f4ab;
L_0048f3f3:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771820u));
  goto L_0048f2a2;
L_0048f3ff:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771832u));
  goto L_0048f2a2;
L_0048f40b:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771844u));
  goto L_0048f4ab;
L_0048f417:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771856u));
  goto L_0048f2cd;
L_0048f423:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771864u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)14u));
  goto L_0048f4b2;
L_0048f433:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f43du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f438u, 0x004031cfu); fn_004031cf(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771884u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048f45bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f456u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048f467u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f462u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_0048f4be;
L_0048f478:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117040u)); uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec32(a, c->eflags); wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f487u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f482u, 0x00401348u); fn_00401348(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048f4be;
L_0048f497:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_0048f54c;
L_0048f4a4:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771900u));
L_0048f4ab:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)7u));
L_0048f4b2:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048f4beu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f4b9u, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
L_0048f4be:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5])))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)69u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f4d7;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f4d7;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f4d7;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f4d7;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0048f50c;
L_0048f4d7:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
L_0048f4da:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771540u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)9u));
L_0048f4e8:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f4f1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f4ecu, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048f500u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f4fbu, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_0048f50c:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048f529;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f51du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f518u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f529u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f524u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
L_0048f529:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_0048f54c;
L_0048f539:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f546u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f541u, 0x004012bcu); fn_004012bc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_0048f549:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
L_0048f54c:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0048f552 */
void fn_0048f552(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)((uint32_t)3607120112u);
  rr_abort("fallthrough after 0048f552 to unparsed 0048f557");
}

/* entry 0048f576 */
void fn_0048f576(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)5u; c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  rr_trace_call(0x0048f587u, 0x0048f58au); fn_0048f58a(c); return;
}

/* entry 0048f58a */
void fn_0048f58a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { rr_trap(c, 0x0048f58au, "in al, dx"); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { rr_trap(c, 0x0048f58fu, "hlt"); }
}

/* entry 0048f70d */
void fn_0048f70d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f71fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f71au, 0x0040122bu); fn_0040122b(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 5)) goto L_0048f788;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117060u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048f788;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117044u)));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
L_0048f73b:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048f73b;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_0048f788;
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)6824996u));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[7]));
L_0048f755:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048f755;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[1] * 1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f76cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f767u, 0x00405e70u); fn_00405e70(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048f788;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0048f788;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048f791;
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_0048f7a2;
L_0048f788:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_0048f78a:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
L_0048f791:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)6117068u);
  { uint32_t ret = 0x0048f79cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f797u, 0x00405d2bu); fn_00405d2b(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048f788;
L_0048f7a2:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6117060u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6117044u))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f7b4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f7afu, 0x00405006u); fn_00405006(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117060u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f7c6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f7c1u, 0x00405006u); fn_00405006(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117060u)));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117044u)));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[7] * 1u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f7e3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f7deu, 0x00405006u); fn_00405006(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)36u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  goto L_0048f78a;
}

/* entry 0048f821 */
void fn_0048f821(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f82eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f829u, 0x004030dau); fn_004030da(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0048f83a */
void fn_0048f83a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048f8f5;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)22u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0048f8f7;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967294u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)12u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0048f8a6;
  if (rr_cond(c->eflags, 4)) goto L_0048f8a2;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f89e;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f89b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f897;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f893;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0048f8e5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5u); c->gpr[4] = sp; }
  goto L_0048f8cd;
L_0048f893:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3u); c->gpr[4] = sp; }
  goto L_0048f8cd;
L_0048f897:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  goto L_0048f8cd;
L_0048f89b:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  goto L_0048f8cd;
L_0048f89e:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_0048f8cd;
L_0048f8a2:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)7u); c->gpr[4] = sp; }
  goto L_0048f8cd;
L_0048f8a6:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)14u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f8cb;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f8c7;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f8c3;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048f8bf;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0048f8e5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)11u); c->gpr[4] = sp; }
  goto L_0048f8cd;
L_0048f8bf:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  goto L_0048f8cd;
L_0048f8c3:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)9u); c->gpr[4] = sp; }
  goto L_0048f8cd;
L_0048f8c7:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6u); c->gpr[4] = sp; }
  goto L_0048f8cd;
L_0048f8cb:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
L_0048f8cd:;
  { uint32_t ret = 0x0048f8d2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f8cdu, 0x004029b9u); fn_004029b9(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x0048f8e5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f8e0u, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
L_0048f8e5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0048f8f5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
L_0048f8f7:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x0048f8ffu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f8fau, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0048f936 */
void fn_0048f936(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)136u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ff77;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5])));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048f989;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048f96fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048f96au, 0x00402d92u); fn_00402d92(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048f989;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
L_0048f981:;
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_0048ffeb;
L_0048f989:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)22u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[0] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)65u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[2] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]); }
  c->gpr[2] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_0048f9b8:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048fae3;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048fa71;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048fa62;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0048fa51;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0048fbac;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fb49;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fa3c;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t ret = 0x0048fa0bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fa06u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)13u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fa12u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fa0du, 0x004029b9u); fn_004029b9(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967204u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
L_0048fa26:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fa2cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fa27u, 0x00404a07u); fn_00404a07(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  goto L_0048fb49;
L_0048fa3c:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)13u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fa43u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fa3eu, 0x004029b9u); fn_004029b9(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967196u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_0048fb39;
L_0048fa51:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ff66;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  goto L_0048fb49;
L_0048fa62:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ff66;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  goto L_0048fb4c;
L_0048fa71:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fb49;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fac7;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x0048fa99u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fa94u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)14u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048faa0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fa9bu, 0x004029b9u); fn_004029b9(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967188u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fab7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fab2u, 0x00404a07u); fn_00404a07(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_0048fb49;
L_0048fac7:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)14u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048faceu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fac9u, 0x004029b9u); fn_004029b9(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967176u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967176u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fae1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fadcu, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
  goto L_0048fb49;
L_0048fae3:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)6117050u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6117048u)); uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fb49;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fb29;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t ret = 0x0048fb0cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fb07u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)12u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fb13u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fb0eu, 0x004029b9u); fn_004029b9(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967172u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]));
  goto L_0048fa26;
L_0048fb29:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)12u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fb30u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fb2bu, 0x004029b9u); fn_004029b9(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
L_0048fb39:;
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048fb43u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fb3eu, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5])));
L_0048fb49:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]))) & 0xffu);
L_0048fb4c:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[5]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ffde;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048fb8e;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fb80u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fb7bu, 0x00402d92u); fn_00402d92(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048ff6a;
L_0048fb8e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)22u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)65u); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)65u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[2] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 13)) { c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]); }
  c->gpr[2] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5])));
  goto L_0048f9b8;
L_0048fbac:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fbbc;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117040u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)(r)); }
L_0048fbbc:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)31u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0048ff66;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5768832u + (uint64_t)c->gpr[0] * 8u)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5768836u + (uint64_t)c->gpr[0] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fbebu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fbe6u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fbffu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fbfau, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fc3a;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t ret = 0x0048fc1fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fc1au, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048fc2fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fc2au, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
L_0048fc3a:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fc6f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x0048fc54u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fc4fu, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048fc64u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fc5fu, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
L_0048fc6f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)16u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fd6e;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048ff66;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967228u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0048fd14;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770892u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t ret = 0x0048fca5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fca0u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048fcb4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fcafu, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fced;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fcd3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fcceu, 0x004034feu); fn_004034fe(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048fce3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fcdeu, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_0048fd0f;
L_0048fced:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048fcf7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fcf2u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048fd06u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fd01u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_0048fd0f:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  goto L_0048fd34;
L_0048fd14:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fd34;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fd27u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fd22u, 0x004034feu); fn_004034fe(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048fd31u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fd2cu, 0x00405fc4u); fn_00405fc4(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
L_0048fd34:;
  { uint32_t ret = 0x0048fd39u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fd34u, 0x004037bfu); fn_004037bf(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048fd63;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0048fd6b;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  if (rr_cond(c->eflags, 4)) goto L_0048fd5a;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772576u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fd55u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fd50u, 0x00404ee9u); fn_00404ee9(c); rr_check_return(c, ret); }
L_0048fd55:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  goto L_0048fd6b;
L_0048fd5a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fd61u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fd5cu, 0x00402aefu); fn_00402aef(c); rr_check_return(c, ret); }
  goto L_0048fd55;
L_0048fd63:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048ff66;
L_0048fd6b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
L_0048fd6e:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)12u; uint32_t r = a & b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fdb3;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)12u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048fdce;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048ff66;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fd96u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fd91u, 0x00404a34u); fn_00404a34(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048fda6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fda1u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  goto L_0048fdce;
L_0048fdb3:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)12u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048fdce;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fdc1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fdbcu, 0x00404a34u); fn_00404a34(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048fdcbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fdc6u, 0x00405fc4u); fn_00405fc4(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
L_0048fdce:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)2u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fe0d;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771560u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)9u));
  { uint32_t ret = 0x0048fdefu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fdeau, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048fdfeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fdf9u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
L_0048fe0d:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fe46;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5772028u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)6u));
  { uint32_t ret = 0x0048fe2bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fe26u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048fe3au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fe35u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
L_0048fe46:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fe7b;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5772036u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t ret = 0x0048fe6fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fe6au, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
L_0048fe7b:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967283u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048feb0;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5772040u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)3u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t ret = 0x0048fea4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fe9fu, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
L_0048feb0:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048ff2f;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ff0c;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)256u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048fefc;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048fefc;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048fedbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fed6u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048feebu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fee6u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048fefau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048fef5u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  goto L_0048ff23;
L_0048fefc:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)2048u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ff09;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_0048ff2f;
L_0048ff09:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  goto L_0048ff15;
L_0048ff0c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ff2f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
L_0048ff15:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ff20u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ff1bu, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_0048ff23:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048ff2cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ff27u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
L_0048ff2f:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967271u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ff50;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)62u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ff47u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ff42u, 0x00403ef9u); fn_00403ef9(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)8192u; uint32_t r = a | b; c->gpr[3] = (uint32_t)(r); }
L_0048ff50:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)256u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[3] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[3]));
  goto L_0048ffeb;
L_0048ff66:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  goto L_0048ffe0;
L_0048ff6a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5])));
  goto L_0048f981;
L_0048ff77:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048ffde;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ffd4;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)256u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0048ffc4;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ffc4;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048ff9du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ff98u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048ffa9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ffa4u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0048ffb7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ffb2u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0048ffc2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ffbdu, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  goto L_0048ffe8;
L_0048ffc4:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
L_0048ffc5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0048ffcfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ffcau, 0x004012bcu); fn_004012bc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_0048ffe8;
L_0048ffd4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0048ffde;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  goto L_0048ffc5;
L_0048ffde:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
L_0048ffe0:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x0048ffe8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0048ffe3u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
L_0048ffe8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
L_0048ffeb:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049019e */
void fn_0049019e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t ret = 0x004901c4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004901bfu, 0x004013c0u); fn_004013c0(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004901d7 */
void fn_004901d7(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004901e8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004901e3u, 0x00405295u); fn_00405295(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490291;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490254;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)88u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490214;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049020du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490208u, 0x004031cfu); fn_004031cf(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_004902a9;
L_00490214:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 5)) goto L_0049023c;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771164u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4u));
  { uint32_t ret = 0x0049023au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490235u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  goto L_004902a9;
L_0049023c:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771552u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
  { uint32_t ret = 0x00490252u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049024du, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  goto L_0049029b;
L_00490254:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490275u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490270u, 0x004013c0u); fn_004013c0(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049028cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490287u, 0x004031cfu); fn_004031cf(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_004902a9;
L_00490291:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049029bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490296u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
L_0049029b:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004902a9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004902a4u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
L_004902a9:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004902e3 */
void fn_004902e3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)40u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)5248862u);
  { uint32_t ret = 0x004902efu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004902eau, 0x00402cf2u); fn_00402cf2(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117064u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)6117064u), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[6] = (uint32_t)((uint32_t)8192u);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490337;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294959103u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117048u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049031cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490317u, 0x004045c5u); fn_004045c5(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117048u)), b = (uint32_t)c->gpr[6]; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)6117048u), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00490324:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_0049052b;
L_00490337:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049051a;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490378;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0])), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490378;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490363u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049035eu, 0x00401ba4u); fn_00401ba4(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_00490371;
L_0049036b:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
L_00490371:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049036b;
  goto L_00490324;
L_00490378:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490381u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049037cu, 0x00401442u); fn_00401442(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049039c;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)512u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049039c;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_004903a0;
L_0049039c:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
L_004903a0:;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[7] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[0]; uint32_t r = a & b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004903b9;
L_004903ac:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[3]));
  goto L_0049052b;
L_004903b9:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490490;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490490;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004903d9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004903d4u, 0x004034feu); fn_004034fe(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490490;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6117052u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  if (rr_cond(c->eflags, 4)) goto L_00490455;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  wr8((uint32_t)((uint64_t)(uint32_t)6117052u), (uint8_t)((uint32_t)0u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t ret = 0x00490407u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490402u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  if (rr_cond(c->eflags, 4)) goto L_00490490;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490426u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490421u, 0x004034feu); fn_004034fe(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770892u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049044cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490447u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  goto L_0049047c;
L_00490455:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770892u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t ret = 0x00490475u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490470u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
L_0049047c:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00490485u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490480u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
L_00490490:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004904a4;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004904a4;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)512u; uint32_t r = a | b; c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
L_004904a4:;
  c->gpr[2] = (uint32_t)((uint32_t)32768u);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004904b2;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[2]; uint32_t r = a | b; c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
L_004904b2:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004903ac;
  c->gpr[7] = (uint32_t)((uint32_t)4096u);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004903ac;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004904e0;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004904da;
L_004904d6:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  goto L_00490520;
L_004904da:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117040u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)(r)); }
L_004904e0:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117048u)), b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049050a;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049050a;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049050a;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[1]; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490503u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004904feu, 0x00402d5bu); fn_00402d5b(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_004903ac;
L_0049050a:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490516u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490511u, 0x00402d5bu); fn_00402d5b(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_00490528;
L_0049051a:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004904d6;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
L_00490520:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x00490528u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490523u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
L_00490528:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
L_0049052b:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117064u)); uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec32(a, c->eflags); wr32((uint32_t)((uint64_t)(uint32_t)6117064u), (uint32_t)(r)); }
  { uint32_t ret = 0x00490536u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490531u, 0x00401122u); fn_00401122(c); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004905cc */
void fn_004905cc(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)44u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)81u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004905ee;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
L_004905ee:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490606;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004905feu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004905f9u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  goto L_004906e0;
L_00490606:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)48u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00490666;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)57u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00490666;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)48u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[3]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a + b + cf); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490650;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
L_0049062b:;
  { uint32_t ret = 0x00490630u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049062bu, 0x004012a3u); fn_004012a3(c); rr_check_return(c, ret); }
L_00490630:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5921108u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0049063fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049063au, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0049064bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490646u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  goto L_0049065a;
L_00490650:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
L_00490653:;
  { uint32_t ret = 0x00490658u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490653u, 0x004012a3u); fn_004012a3(c); rr_check_return(c, ret); }
L_00490658:;
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
L_0049065a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  goto L_004906dc;
L_00490666:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049066fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049066au, 0x0040180cu); fn_0040180c(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004906ae;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117040u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049069f;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490695;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00490693u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049068eu, 0x004043c2u); fn_004043c2(c); rr_check_return(c, ret); }
  goto L_00490630;
L_00490695:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049069du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490698u, 0x004043c2u); fn_004043c2(c); rr_check_return(c, ret); }
  goto L_00490658;
L_0049069f:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004906a9;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  goto L_0049062b;
L_004906a9:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  goto L_00490653;
L_004906ae:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004906c7;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004906c1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004906bcu, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  goto L_004906d4;
L_004906c7:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
L_004906d4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
L_004906dc:;
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004906e0:;
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00490728 */
void fn_00490728(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)95u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049076d;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0])), b = (uint32_t)95u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049076d;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490758;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
L_0049074b:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x00490753u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049074eu, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00490758:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_0049076d;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  goto L_0049074b;
L_0049076d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049078d */
void fn_0049078d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049079au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490795u, 0x004030dau); fn_004030da(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004907a6 */
void fn_004907a6(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004907e3;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771944u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)14u));
  { uint32_t ret = 0x004907d2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004907cdu, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004907deu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004907d9u, 0x0040595cu); fn_0040595c(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004907e3:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)87u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490841;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049085a;
L_00490803:;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)87u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490819;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490818u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490813u, 0x00402559u); fn_00402559(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00490819:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490822u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049081du, 0x00405b23u); fn_00405b23(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049082fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049082au, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
L_0049083d:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00490841:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)15u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490803;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4096u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490803;
L_0049085a:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t ret = 0x00490865u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490860u, 0x004037bfu); fn_004037bf(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049093e;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)84u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00490913;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00490903;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004908fa;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004908ba;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004908aa;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0049092d;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5772004u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)12u));
  goto L_00490921;
L_004908aa:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771992u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)8u));
  goto L_00490921;
L_004908ba:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004908c3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004908beu, 0x00402559u); fn_00402559(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5772020u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004908e0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004908dbu, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004908ecu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004908e7u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_0049092d;
L_004908fa:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771984u));
  goto L_0049091a;
L_00490903:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771972u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)7u));
  goto L_00490921;
L_00490913:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771964u));
L_0049091a:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)6u));
L_00490921:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049092du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490928u, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
L_0049092d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00490819;
L_0049093e:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490948u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490943u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  goto L_0049083d;
}

/* entry 004909ba */
void fn_004909ba(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004909c5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004909c0u, 0x00405b23u); fn_00405b23(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004909cf */
void fn_004909cf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490ab3;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967248u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)7u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00490aaf;
  switch (c->gpr[0]) {
  case 0: goto L_00490a02;
  case 1: goto L_00490a02;
  case 2: goto L_00490a0b;
  case 3: goto L_00490a0b;
  case 4: goto L_00490a45;
  case 5: goto L_00490a1b;
  case 6: goto L_00490a2b;
  case 7: goto L_00490a2b;
  default: rr_abort("jump table 00490ac3 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_00490a02:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771508u));
  goto L_00490a32;
L_00490a0b:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771516u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)6u));
  goto L_00490a39;
L_00490a1b:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771524u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4u));
  goto L_00490a39;
L_00490a2b:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771532u));
L_00490a32:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
L_00490a39:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00490a45u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490a40u, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
L_00490a45:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)49u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00490a64;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00490a64;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00490a64;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00490a99;
L_00490a64:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771540u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)9u));
  { uint32_t ret = 0x00490a7eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490a79u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00490a8du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490a88u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00490a99:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117040u)); uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)(r)); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00490aaf:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  goto L_00490ab5;
L_00490ab3:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
L_00490ab5:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x00490abdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490ab8u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00490ac3 */
void fn_00490ac3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[5]; uint32_t r = (uint32_t)(a + 1u); c->gpr[5] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); c->eflags = rr_or8(a, b, c->eflags); uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); uint32_t r = a | b; c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { rr_trap(c, 0x00490ae4u, "int3"); }
}

/* entry 00490b28 */
void fn_00490b28(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00490ceb;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00490cc9;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00490cbe;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490cba;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[2]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490cba;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490cce;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[7]));
  c->gpr[7] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4294967248u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_00490bc7;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)44u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t ret = 0x00490babu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490ba6u, 0x00403ef9u); fn_00403ef9(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00490bb5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490bb0u, 0x004012a3u); fn_004012a3(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00490bc2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490bbdu, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
L_00490bc7:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)62u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t ret = 0x00490bd7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490bd2u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  if (rr_cond(c->eflags, 5)) goto L_00490bf7;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_00490c19;
L_00490bf7:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)94u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x00490c07u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490c02u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
L_00490c19:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)69u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490c79;
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)6117050u)))));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)6117048u)); uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490c72;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t ret = 0x00490c43u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490c3eu, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)12u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490c4au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490c45u, 0x004029b9u); fn_004029b9(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490c61u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490c5cu, 0x00404a07u); fn_00404a07(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
L_00490c72:;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
L_00490c79:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490c87;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_00490cac;
L_00490c87:;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00490cac;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490c9f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772576u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490c9du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490c98u, 0x00404ee9u); fn_00404ee9(c); rr_check_return(c, ret); }
  goto L_00490ca6;
L_00490c9f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490ca6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490ca1u, 0x00402aefu); fn_00402aef(c); rr_check_return(c, ret); }
L_00490ca6:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
L_00490cac:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)16384u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_00490d24;
L_00490cba:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_00490cd0;
L_00490cbe:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)5u));
  goto L_00490ce3;
L_00490cc9:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490cdd;
L_00490cce:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
L_00490cd0:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x00490cd8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490cd3u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  goto L_00490d26;
L_00490cdd:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
L_00490ce3:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  goto L_00490d19;
L_00490ceb:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490d16;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490d0a;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490d0a;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490d16;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)4u));
  goto L_00490d10;
L_00490d0a:;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)5u));
L_00490d10:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
L_00490d16:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[2]));
L_00490d19:;
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[6]));
L_00490d24:;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[6]));
L_00490d26:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00490dab */
void fn_00490dab(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)6117068u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490dbeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490db9u, 0x00404b1fu); fn_00404b1f(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00490dcd;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  goto L_00490dcf;
L_00490dcd:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
L_00490dcf:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490dd8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490dd3u, 0x004045c5u); fn_004045c5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490de1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490ddcu, 0x0040159bu); fn_0040159b(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490df2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490dedu, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00490e00u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490dfbu, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00490e29 */
void fn_00490e29(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490e4a;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490e45u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490e40u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
L_00490e45:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00490e4a:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)48u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00490e71;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)57u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00490e71;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)48u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)0u; uint32_t cf = c->eflags & 1u; c->eflags = rr_add32(a, b, cf, c->eflags); uint32_t r = (uint32_t)(a + b + cf); c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490e6fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490e6au, 0x004012a3u); fn_004012a3(c); rr_check_return(c, ret); }
  goto L_00490e45;
L_00490e71:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490e7au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490e75u, 0x0040180cu); fn_0040180c(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 4)) goto L_00490ebb;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])), b = (uint32_t)66u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  if (rr_cond(c->eflags, 5)) goto L_00490ea5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490ea0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490e9bu, 0x0048ce15u); fn_0048ce15(c); rr_check_return(c, ret); }
L_00490ea0:;
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00490e45;
L_00490ea5:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])), b = (uint32_t)65u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490ebb;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00490eb9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490eb4u, 0x0048cd91u); fn_0048cd91(c); rr_check_return(c, ret); }
  goto L_00490ea0;
L_00490ebb:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490ed0;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00490ecau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490ec5u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  goto L_00490edf;
L_00490ed0:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
L_00490edf:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00490f1c */
void fn_00490f1c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)48u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004912ae;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)54u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00490f3d;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)57u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00490f45;
L_00490f3d:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)95u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004912aa;
L_00490f45:;
  c->gpr[3] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)54u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)41u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00490f7d;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004912ae;
  c->gpr[3] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)61u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00490f78;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)7u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00490f8e;
L_00490f78:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967295u; uint32_t r = a | b; c->gpr[3] = (uint32_t)(r); }
  goto L_00490f8e;
L_00490f7d:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_004912aa;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004912aa;
L_00490f8e:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004912aa;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)2u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049109f;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049105e;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770892u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t ret = 0x00490fdbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490fd6u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00490feau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00490fe5u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491031;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491009u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491004u, 0x004034feu); fn_004034fe(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491015u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491010u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00491027u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491022u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_00491053;
L_00491031:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049103bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491036u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0049104au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491045u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
L_00491053:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00491065;
L_0049105e:;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
L_00491065:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004910f6;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004912aa;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)96u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)96u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 4)) goto L_004910e5;
  { uint32_t ret = 0x00491093u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049108eu, 0x00405033u); fn_00405033(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_0049109f:;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)4u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491122;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 4)) goto L_00491113;
  { uint32_t ret = 0x004910bau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004910b5u, 0x00404a34u); fn_00404a34(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004910c6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004910c1u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004910d8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004910d3u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00491122;
L_004910e5:;
  { uint32_t ret = 0x004910eau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004910e5u, 0x00405033u); fn_00405033(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004910f4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004910efu, 0x00405fc4u); fn_00405fc4(c); rr_check_return(c, ret); }
  goto L_0049109f;
L_004910f6:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491100u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004910fbu, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0049110eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491109u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  goto L_004912be;
L_00491113:;
  { uint32_t ret = 0x00491118u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491113u, 0x00404a34u); fn_00404a34(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491122u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049111du, 0x00405fc4u); fn_00405fc4(c); rr_check_return(c, ret); }
L_00491122:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 4)) goto L_00491155;
  { uint32_t ret = 0x00491138u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491133u, 0x00403472u); fn_00403472(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00491148u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491143u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00491164;
L_00491155:;
  { uint32_t ret = 0x0049115au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491155u, 0x00403472u); fn_00403472(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491164u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049115fu, 0x00405fc4u); fn_00405fc4(c); rr_check_return(c, ret); }
L_00491164:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491194;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)40u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491179u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491174u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)41u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00491189u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491184u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_00491194:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)6117068u);
  { uint32_t ret = 0x004911a0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049119bu, 0x00404b1fu); fn_00404b1f(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004911ad;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[3]));
  goto L_004911af;
L_004911ad:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[3]);
L_004911af:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004911b9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004911b4u, 0x00403bd4u); fn_00403bd4(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004911c2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004911bdu, 0x00405e84u); fn_00405e84(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)40u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004911ceu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004911c9u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)41u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004911deu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004911d9u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004911e7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004911e2u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)96u; uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)96u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049120c;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049120c;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491206u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491201u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
L_0049120c:;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)19u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[1] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[1]; c->gpr[1] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049122b;
  { uint32_t ret = 0x0049121fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049121au, 0x00402072u); fn_00402072(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491229u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491224u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  goto L_0049123a;
L_0049122b:;
  { uint32_t ret = 0x00491230u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049122bu, 0x00402072u); fn_00402072(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049123au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491235u, 0x00405fc4u); fn_00405fc4(c); rr_check_return(c, ret); }
L_0049123a:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491243u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049123eu, 0x00401c17u); fn_00401c17(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049124du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491248u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 4)) goto L_00491270;
  { uint32_t ret = 0x00491264u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049125fu, 0x0040524fu); fn_0040524f(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049126eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491269u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  goto L_0049127f;
L_00491270:;
  { uint32_t ret = 0x00491275u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491270u, 0x0040524fu); fn_0040524f(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049127fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049127au, 0x00405fc4u); fn_00405fc4(c); rr_check_return(c, ret); }
L_0049127f:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049129e;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004912c1;
L_0049129e:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3u); c->gpr[4] = sp; }
L_004912a0:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x004912a8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004912a3u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  goto L_004912be;
L_004912aa:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  goto L_004912a0;
L_004912ae:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004912bbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004912b6u, 0x004012bcu); fn_004012bc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_004912be:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
L_004912c1:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004913b0 */
void fn_004913b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004913bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004913b8u, 0x004030dau); fn_004030da(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004913c9 */
void fn_004913c9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004913d4;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004913d4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x004913e2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004913dcu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004913e6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004913e4u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004913f1 */
void fn_004913f1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)32u; c->eflags = rr_and8(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00491400 */
void fn_00491400(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00491404 */
void fn_00491404(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  goto L_00491407;
L_004027bb:;
  rr_trace_call(0x004027bbu, 0x004913c9u); fn_004913c9(c); return;
L_00491407:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004027bb;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00491415 */
void fn_00491415(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x0049142au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491424u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x0049142eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049142cu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491446;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00491442u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049143cu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00491446u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491444u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00491446:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00491457 */
void fn_00491457(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491466;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0] + (uint64_t)c->gpr[2] * 1u))) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00491466:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049146d */
void fn_0049146d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049147eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491479u, 0x004030dau); fn_004030da(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)96u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049148au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491485u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)39u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491499u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491494u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004914aa */
void fn_004914aa(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004914be;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_0049150d;
L_004914be:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004914c7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004914c2u, 0x004038afu); fn_004038af(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)46u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004914d2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004914cdu, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004914dfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004914dau, 0x00402612u); fn_00402612(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004914ebu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004914e6u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049150b;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0049150b:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
L_0049150d:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x00491515u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491510u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00491536 */
void fn_00491536(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)7u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4294967288u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[3])));
  { uint32_t sp = c->gpr[4]; c->gpr[0] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 6)) { c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_00491589;
  c->gpr[6] = (uint32_t)((uint32_t)4096u);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0049159d;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6117068u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4100u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049156eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491569u, 0x00403233u); fn_00403233(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049159d;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491583;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00491586;
L_00491583:;
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
L_00491586:;
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
L_00491589:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
L_00491596:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
L_0049159d:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_00491596;
}

/* entry 004915bb */
void fn_004915bb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)7u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967288u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x004915d3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004915cdu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004915d5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004915d3u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 004915e3 */
void fn_004915e3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)95u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049161f;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0])), b = (uint32_t)69u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049161f;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771664u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)9u));
  { uint32_t ret = 0x0049161au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491615u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0049161f:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049163d */
void fn_0049163d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[2]));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)9u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0049165a;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)47u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0049165a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  goto L_0049167e;
L_0049165f:;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491693;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967231u + (uint64_t)c->gpr[2]));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)15u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_0049168e;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[6] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967231u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
L_0049167e:;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049165f;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0049168e:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00491693:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004916ad */
void fn_004916ad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)40u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t ret = 0x004916c9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004916c4u, 0x004037bfu); fn_004037bf(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)73u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0049191c;
  if (rr_cond(c->eflags, 4)) goto L_004918f1;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)56u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004918d3;
  if (rr_cond(c->eflags, 4)) goto L_00491878;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)51u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00491865;
  if (rr_cond(c->eflags, 4)) goto L_00491878;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491a0d;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)48u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491729;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491729;
L_0049170e:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491878;
L_00491717:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
L_00491719:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x00491721u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049171cu, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
L_00491721:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
L_00491724:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00491729:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  if (rr_cond(c->eflags, 4)) goto L_004917b9;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491742u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049173du, 0x00403913u); fn_00403913(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)60u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049174eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491749u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049175au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491755u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491780;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x0049176eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491768u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00491772u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491770u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)62u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491780;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491780u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049177bu, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
L_00491780:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)62u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049178au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491785u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491794;
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
L_00491794:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004917b1;
L_0049179e:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
L_004917a9:;
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_00491724;
L_004917b1:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_004917be;
L_004917b9:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
L_004917be:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004917ccu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004917c7u, 0x00402612u); fn_00402612(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491803;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0])), b = (uint32_t)49u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491803;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)126u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004917fbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004917f6u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
L_00491803:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491858;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00491858;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049181a;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_00491858;
L_0049181a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)6117068u);
  { uint32_t ret = 0x00491826u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491821u, 0x00404b1fu); fn_00404b1f(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491849;
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t ret = 0x00491836u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491831u, 0x00401721u); fn_00401721(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7]), (uint32_t)(r)); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)5772224u));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
L_00491849:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491858;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967043u; uint32_t r = a & b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)3u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[3] = (uint32_t)(r); }
L_00491858:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[3]));
  goto L_00491724;
L_00491865:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)52u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491878;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491878;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0049170e;
L_00491878:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5767728u + (uint64_t)c->gpr[0] * 8u));
L_00491888:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491891u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049188cu, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
L_00491891:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
L_00491894:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004918c6;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5769332u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t ret = 0x004918aeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004918a9u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004918bdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004918b8u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
L_004918c6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  goto L_004917a9;
L_004918d3:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)68u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0049190b;
  if (rr_cond(c->eflags, 4)) goto L_004918f1;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)57u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491878;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004918f1;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491906;
L_004918e8:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00491717;
L_004918f1:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5767672u + (uint64_t)c->gpr[0] * 8u));
  goto L_00491da6;
L_00491906:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[7] = (uint32_t)(r); }
  goto L_004918f1;
L_0049190b:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)69u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004918f1;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004918f1;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004918f1;
  goto L_004918e8;
L_0049191c:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)74u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)21u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00491717;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4792073u + (uint64_t)c->gpr[0])))));
  switch (c->gpr[0]) {
  case 0: goto L_004918f1;
  case 1: goto L_00491936;
  case 2: goto L_00491717;
  default: rr_abort("jump table 00491efd out of range: index %u", (unsigned)c->gpr[0]);
  }
L_00491936:;
  { uint32_t ret = 0x0049193bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491936u, 0x004037bfu); fn_004037bf(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)71u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00491a6a;
  if (rr_cond(c->eflags, 4)) goto L_004919e5;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)56u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004919c1;
  if (rr_cond(c->eflags, 4)) goto L_004919a3;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)51u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0049198b;
  if (rr_cond(c->eflags, 4)) goto L_00491976;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491a0d;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)48u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491976;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491976;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00491717;
L_00491976:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5768016u + (uint64_t)c->gpr[0] * 8u));
  goto L_00491888;
L_0049198b:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)52u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491976;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491976;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491976;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00491717;
L_004919a3:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5768016u + (uint64_t)c->gpr[0] * 8u));
L_004919b3:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004919bcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004919b7u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  goto L_00491721;
L_004919c1:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)67u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00491a60;
  if (rr_cond(c->eflags, 4)) goto L_00491a46;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)57u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491a14;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)6u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004919f7;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
L_004919d7:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004919e5;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00491717;
L_004919e5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5767960u + (uint64_t)c->gpr[0] * 8u));
  goto L_004919b3;
L_004919f7:;
  { uint32_t ret = 0x004919fcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004919f7u, 0x004037bfu); fn_004037bf(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491a0d;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)48u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491717;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_00491a49;
L_00491a0d:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_00491719;
L_00491a14:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5768016u + (uint64_t)c->gpr[0] * 8u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491a2du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491a28u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)32768u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
L_00491a36:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_00491724;
L_00491a46:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
L_00491a49:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491a52u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491a4du, 0x0040308au); fn_0040308a(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4096u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  goto L_00491a36;
L_00491a60:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)68u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004919e5;
  goto L_004919d7;
L_00491a6a:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)72u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)23u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00491717;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4792125u + (uint64_t)c->gpr[0])))));
  switch (c->gpr[0]) {
  case 0: goto L_004919e5;
  case 1: goto L_00491a84;
  case 2: goto L_00491894;
  case 3: goto L_00491ace;
  case 4: goto L_00491d96;
  case 5: goto L_00491dce;
  case 6: goto L_00491717;
  default: rr_abort("jump table 00491f21 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_00491a84:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5767960u + (uint64_t)c->gpr[0] * 8u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491a9du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491a98u, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491aa8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491aa3u, 0x00402a18u); fn_00402a18(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491b52;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1024u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491b52;
  goto L_00491717;
L_00491ace:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5767960u + (uint64_t)c->gpr[0] * 8u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491ae7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491ae2u, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491b04;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491affu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491afau, 0x0040595cu); fn_0040595c(c); rr_check_return(c, ret); }
  goto L_00491721;
L_00491b04:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)48u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 8)) goto L_00491717;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)5u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_00491717;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5768792u + (uint64_t)c->gpr[0] * 8u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491b29u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491b24u, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
  { uint32_t ret = 0x00491b2eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491b29u, 0x004037bfu); fn_004037bf(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)48u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491d59;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491b66;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491b52;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00491b52;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00491891;
L_00491b52:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
L_00491b59:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491b61u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491b5cu, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  goto L_00491721;
L_00491b66:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00491c1f;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491b9b;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491b8d;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  goto L_00491bdd;
L_00491b8d:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00491c1f;
L_00491b9b:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491be7;
  c->gpr[6] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]))));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491c1f;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491bb0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491babu, 0x00401627u); fn_00401627(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491c1f;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491bbcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491bb7u, 0x004036f7u); fn_004036f7(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491bdc;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491bdc;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491bdc;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491bd0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491bcbu, 0x00404296u); fn_00404296(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491bdau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491bd5u, 0x00404ee9u); fn_00404ee9(c); rr_check_return(c, ret); }
  goto L_00491c1f;
L_00491bdc:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
L_00491bdd:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491be5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491be0u, 0x00402aefu); fn_00402aef(c); rr_check_return(c, ret); }
  goto L_00491c1f;
L_00491be7:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6117068u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491bf4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491befu, 0x00403233u); fn_00403233(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491c0b;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491c06u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491c01u, 0x00403ad0u); fn_00403ad0(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00491c0e;
L_00491c0b:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
L_00491c0e:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491c1f;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4294967043u; uint32_t r = a & b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)3u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
L_00491c1f:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491c28u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491c23u, 0x00405989u); fn_00405989(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)44u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00491c36u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491c31u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00491c92;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491c61;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491c56;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))));
L_00491c4b:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491c54u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491c4fu, 0x00402aefu); fn_00402aef(c); rr_check_return(c, ret); }
  goto L_00491c92;
L_00491c56:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00491c92;
L_00491c61:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491c89;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491c92;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491c4b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491c4b;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491c7du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491c78u, 0x00404296u); fn_00404296(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491c87u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491c82u, 0x00404ee9u); fn_00404ee9(c); rr_check_return(c, ret); }
  goto L_00491c92;
L_00491c89:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491c92u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491c8du, 0x004012e4u); fn_004012e4(c); rr_check_return(c, ret); }
L_00491c92:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491c9bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491c96u, 0x00405989u); fn_00405989(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)44u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00491ca9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491ca4u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00491d05;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491cd4;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491cc9;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))));
L_00491cbe:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491cc7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491cc2u, 0x00402aefu); fn_00402aef(c); rr_check_return(c, ret); }
  goto L_00491d05;
L_00491cc9:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00491d05;
L_00491cd4:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491cfc;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491d05;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491cbe;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491cbe;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491cf0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491cebu, 0x00404296u); fn_00404296(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491cfau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491cf5u, 0x00404ee9u); fn_00404ee9(c); rr_check_return(c, ret); }
  goto L_00491d05;
L_00491cfc:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491d05u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491d00u, 0x004012e4u); fn_004012e4(c); rr_check_return(c, ret); }
L_00491d05:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491d0eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491d09u, 0x00405989u); fn_00405989(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)44u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00491d1cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491d17u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491d25u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491d20u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491d2fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491d2au, 0x004030dau); fn_004030da(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)41u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00491d3eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491d39u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491d47u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491d42u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)39u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491d54u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491d4fu, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  goto L_00491721;
L_00491d59:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491d63u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491d5eu, 0x004045c5u); fn_004045c5(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00491d7bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491d76u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491d8bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491d86u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  goto L_00491b59;
L_00491d96:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5767960u + (uint64_t)c->gpr[0] * 8u));
L_00491da6:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491dafu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491daau, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491891;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004918c6;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])), b = (uint32_t)512u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  goto L_004918c6;
L_00491dce:;
  { uint32_t ret = 0x00491dd3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491dceu, 0x004037bfu); fn_004037bf(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967231u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)13u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00491717;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4792165u + (uint64_t)c->gpr[0])))));
  switch (c->gpr[0]) {
  case 0: goto L_00491df0;
  case 1: goto L_00491e05;
  case 2: goto L_00491e7b;
  case 3: goto L_00491ee2;
  default: rr_abort("jump table 00491f55 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_00491df0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5768160u + (uint64_t)c->gpr[0] * 8u));
  goto L_004919b3;
L_00491e05:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5768160u + (uint64_t)c->gpr[0] * 8u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491e1eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491e19u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 5)) goto L_00491e4d;
  { uint32_t ret = 0x00491e31u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491e2cu, 0x00401ba4u); fn_00401ba4(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491e3bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491e36u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491e5c;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00491e5c;
L_00491e4d:;
  { uint32_t ret = 0x00491e52u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491e4du, 0x00401442u); fn_00401442(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491e5cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491e57u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
L_00491e5c:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770984u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t ret = 0x00491e76u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491e71u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  goto L_0049179e;
L_00491e7b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]))));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5768160u + (uint64_t)c->gpr[0] * 8u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491e94u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491e8fu, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491717;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
L_00491ea6:;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[1] & 0xffu))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00491ece;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00491eb8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491eb3u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[1] & 0xffu))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491ea6;
L_00491ece:;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049179e;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_0049179e;
L_00491ee2:;
  { uint32_t ret = 0x00491ee7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491ee2u, 0x004037bfu); fn_004037bf(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)50u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00491717;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00491ef7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00491ef2u, 0x00405ec0u); fn_00405ec0(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_00491721;
}

/* entry 00491efd */
void fn_00491efd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { rr_trap(c, 0x00491efdu, "int1"); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t cf = c->eflags & 1u; c->eflags = rr_sub8(a, b, cf, c->eflags); uint32_t r = (uint32_t)(a - b - cf); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[1]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[2] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[2] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[4]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  rr_trace_call(0x00491f1eu, 0x00491f21u); fn_00491f21(c); return;
}

/* entry 00491f09 */
void fn_00491f09(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  rr_trace_call(0x00491f1fu, 0x00491f21u); fn_00491f21(c); return;
}

/* entry 00491f21 */
void fn_00491f21(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { rr_trap(c, 0x00491f21u, "in eax, 0x19"); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)412352585u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 1u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)412352585u + (uint64_t)c->gpr[2] + (uint64_t)c->gpr[3] * 1u), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_add8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (c->gpr[2] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); uint32_t cf = c->eflags & 1u; c->eflags = rr_sub8(a, b, cf, c->eflags); uint32_t r = (uint32_t)(a - b - cf); c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t t = (uint32_t)c->gpr[6]; c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]); c->gpr[0] = (uint32_t)((uint32_t)t); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)500039753u; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a - b - cf); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[2] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4791792u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2063616286u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[3] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[3] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { rr_trap(c, 0x00491f74u, "int3"); }
}

/* entry 00491f3d */
void fn_00491f3d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[4] + (uint64_t)c->gpr[0] * 1u)), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[4] + (uint64_t)c->gpr[0] * 1u), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[0] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4791792u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2063616286u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[3] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 2; wr16(sp, (uint32_t)(c->extra[3] & 0xffffu)); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[4]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { rr_trap(c, 0x00491f74u, "int3"); }
}

/* entry 00491f65 */
void fn_00491f65(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { rr_trap(c, 0x00491f73u, "int3"); }
}

/* entry 004921a4 */
void fn_004921a4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004921c3;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004921beu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004921b9u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004921c3:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)38u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t ret = 0x004921d6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004921d1u, 0x00403ef9u); fn_00403ef9(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004921dfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004921dau, 0x004034feu); fn_004034fe(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004921e9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004921e4u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00492250;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492250;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770892u));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492219u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492214u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492224u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049221fu, 0x00402612u); fn_00402612(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492230u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049222bu, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492250;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_0049225d;
L_00492250:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049225au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492255u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
L_0049225d:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049228f */
void fn_0049228f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004922a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049229du, 0x0040462eu); fn_0040462e(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004922b0 */
void fn_004922b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004922c3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004922beu, 0x0040462eu); fn_0040462e(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004922d1 */
void fn_004922d1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492384;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)36u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492375;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)29u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492347;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492313;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049230cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492307u, 0x00405376u); fn_00405376(c); rr_check_return(c, ret); }
L_0049230c:;
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0049230d:;
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_00492394;
L_00492313:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049232e;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771560u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)9u));
  goto L_0049233c;
L_0049232e:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771572u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)8u));
L_0049233c:;
  { uint32_t ret = 0x00492341u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049233cu, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
L_00492347:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
L_00492349:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)256u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492370u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049236bu, 0x0040462eu); fn_0040462e(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00492394;
L_00492375:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049239a;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492483;
L_00492384:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492391u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049238cu, 0x004012bcu); fn_004012bc(c); rr_check_return(c, ret); }
L_00492391:;
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_00492394:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
L_00492397:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0049239a:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)82u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_0049246a;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 4)) goto L_0049242f;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492384;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492419;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492401;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004923d5;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)14u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492463;
  goto L_00492483;
L_004923d5:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004923f3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004923eeu, 0x004013c0u); fn_004013c0(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004923fcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004923f7u, 0x00405376u); fn_00405376(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_00492394;
L_00492401:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00492414u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049240fu, 0x004049d0u); fn_004049d0(c); rr_check_return(c, ret); }
  goto L_00492391;
L_00492419:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x0049242au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492425u, 0x00405f33u); fn_00405f33(c); rr_check_return(c, ret); }
  goto L_0049230c;
L_0049242f:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049244a;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771560u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)9u));
  goto L_00492458;
L_0049244a:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771572u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)8u));
L_00492458:;
  { uint32_t ret = 0x0049245du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492458u, 0x00402018u); fn_00402018(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
L_00492463:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3u); c->gpr[4] = sp; }
  goto L_00492349;
L_0049246a:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)83u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492512;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004924c4;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004924a7;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492492;
L_00492483:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049248du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492488u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  goto L_00492394;
L_00492492:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x004924a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049249du, 0x00405b23u); fn_00405b23(c); rr_check_return(c, ret); }
  goto L_0049230d;
L_004924a7:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[2])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_00492397;
L_004924c4:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[2]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004924f3;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771584u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)15u));
  { uint32_t ret = 0x004924eeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004924e9u, 0x00403a8fu); fn_00403a8f(c); rr_check_return(c, ret); }
  goto L_00492391;
L_004924f3:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771604u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)14u));
  { uint32_t ret = 0x0049250du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492508u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  goto L_00492394;
L_00492512:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00492483;
}

/* entry 004925b2 */
void fn_004925b2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049270a;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492637;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)88u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049261f;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004925ff;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771164u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4u));
L_004925ee:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004925fau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004925f5u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  goto L_0049271a;
L_004925ff:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771552u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
L_0049260d:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049261au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492615u, 0x00403a8fu); fn_00403a8f(c); rr_check_return(c, ret); }
  goto L_00492717;
L_0049261f:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)95u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492637;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492637;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[0])), b = (uint32_t)90u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492637;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
L_00492637:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492679;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492696;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[0])), b = (uint32_t)84u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492696;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492669;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771604u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)14u));
  goto L_004925ee;
L_00492669:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771584u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)15u));
  goto L_0049260d;
L_00492679:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)89u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492696;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x0049268fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049268au, 0x004017adu); fn_004017ad(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_0049271a;
L_00492696:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004926a4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049269fu, 0x00405376u); fn_00405376(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)16384u; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 4)) goto L_004926e0;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5772044u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)11u));
L_004926bd:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004926c9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004926c4u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004926d8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004926d3u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  goto L_004926ff;
L_004926e0:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)8192u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004926f9;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5772060u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)13u));
  goto L_004926bd;
L_004926f9:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
L_004926ff:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0049270a:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492717u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492712u, 0x004012bcu); fn_004012bc(c); rr_check_return(c, ret); }
L_00492717:;
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_0049271a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049277a */
void fn_0049277a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5768832u + (uint64_t)c->gpr[6] * 8u)));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5768836u + (uint64_t)c->gpr[6] * 8u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492831;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)54u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_004927b0;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)57u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_004927b4;
L_004927b0:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)95u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492805;
L_004927b4:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004927c0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004927bbu, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004927e2;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004927d9;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7])), b = (uint32_t)256u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004927e2;
L_004927d9:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004927e2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004927ddu, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
L_004927e2:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004927ef;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004927efu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004927eau, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
L_004927ef:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004927fbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004927f6u, 0x00405f33u); fn_00405f33(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004927fd:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  goto L_00492887;
L_00492805:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492817u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492812u, 0x004013c0u); fn_004013c0(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049282cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492827u, 0x004049d0u); fn_004049d0(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_004927fd;
L_00492831:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049283bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492836u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00492847u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492842u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492859;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00492859u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492854u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
L_00492859:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492878;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])), b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049286f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049286fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049286au, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
L_0049286f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00492878u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492873u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
L_00492878:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
L_00492887:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004928cf */
void fn_004928cf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004928e3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004928deu, 0x0040462eu); fn_0040462e(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004928f2 */
void fn_004928f2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)95u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 5)) goto L_004929fc;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004929fc;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)68u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004929fc;
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)65u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004929ed;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117048u)));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t cnt = (uint32_t)1u & 31u; if (cnt) { uint32_t r = (uint32_t)(a >> cnt); c->gpr[0] = (uint32_t)(r); } }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[0]; c->gpr[0] = (uint32_t)((~(uint32_t)a)); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004929e5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049295eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492959u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)15u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492965u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492960u, 0x004029b9u); fn_004029b9(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492978u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492973u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004929d5;
L_0049297c:;
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(0u - a); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049299d;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004929ed;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771680u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  goto L_004929aa;
L_0049299d:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771676u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
L_004929aa:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004929b3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004929aeu, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[6]; c->gpr[6] = (uint32_t)((~(uint32_t)a)); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004929d5;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771684u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t ret = 0x004929d3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004929ceu, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  goto L_0049297c;
L_004929d5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)41u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004929dfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004929dau, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
L_004929e5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  goto L_00492a04;
L_004929ed:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004929f7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004929f2u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  goto L_00492a06;
L_004929fc:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
L_00492a04:;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
L_00492a06:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00492a51 */
void fn_00492a51(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492a71;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00492a6fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492a6au, 0x00405295u); fn_00405295(c); rr_check_return(c, ret); }
  goto L_00492a7b;
L_00492a71:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492a79u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492a74u, 0x004045c5u); fn_004045c5(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00492a7b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00492a8b */
void fn_00492a8b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)240u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = a ^ b; c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
L_00492aa3:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492ddb;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492ddb;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6117052u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492ad0;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)6117053u)), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492e42;
L_00492ad0:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492b27;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770892u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967192u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t ret = 0x00492aefu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492aeau, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00492afbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492af6u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492b27;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967184u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)91u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492b16u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492b11u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = a ^ b; c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
L_00492b27:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492da9;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)36u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492d8c;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492d33;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)26u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492ca0;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492d33;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492c5f;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00492b86;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967176u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492b7du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492b78u, 0x0040457au); fn_0040457a(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967168u + (uint64_t)c->gpr[5]));
  goto L_00492dbc;
L_00492b86:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
L_00492b98:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492ba5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492ba0u, 0x00402612u); fn_00402612(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492bfb;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492bf3;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770892u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t ret = 0x00492bd6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492bd1u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967160u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00492be9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492be4u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  goto L_00492c04;
L_00492bf3:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  goto L_00492c04;
L_00492bfb:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00492c04:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492c4f;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492b98;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492c4f;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967152u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)91u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492c2bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492c26u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967144u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)93u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00492c3eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492c39u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00492cef;
L_00492c4f:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)2u));
  goto L_00492dd1;
L_00492c5f:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967136u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492c77u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492c72u, 0x00402612u); fn_00402612(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967128u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)93u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00492c8au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492c85u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967120u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00492c99u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492c94u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  goto L_00492dc5;
L_00492ca0:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)95u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492cfa;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[1])), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492cfa;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967112u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492cc3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492cbeu, 0x00402a18u); fn_00402a18(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967104u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00492cd5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492cd0u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492dd1;
L_00492cef:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117040u)); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)(r)); }
  goto L_00492dd1;
L_00492cfa:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967096u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492d06u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492d01u, 0x00401ba4u); fn_00401ba4(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967088u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)96u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492d15u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492d10u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967080u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)39u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00492d28u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492d23u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967072u + (uint64_t)c->gpr[5]));
  goto L_00492dbc;
L_00492d33:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6117040u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00492d42u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492d3du, 0x00405e2fu); fn_00405e2f(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967232u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770856u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967064u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)21u));
  { uint32_t ret = 0x00492d5fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492d5au, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00492d6bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492d66u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117032u)));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)9u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492dd1;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492d8au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492d85u, 0x00404fc0u); fn_00404fc0(c); rr_check_return(c, ret); }
  goto L_00492dd1;
L_00492d8c:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967056u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492da4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492d9fu, 0x00402612u); fn_00402612(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]));
  goto L_00492db9;
L_00492da9:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492db6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492db1u, 0x00402612u); fn_00402612(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]));
L_00492db9:;
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_00492dbc:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00492dc5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492dc0u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
L_00492dc5:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
L_00492dd1:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492aa3;
L_00492ddb:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492df7;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492e42;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)2u));
  goto L_00492e42;
L_00492df7:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 5)) goto L_00492e07;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00492e05u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492e00u, 0x00402aefu); fn_00402aef(c); rr_check_return(c, ret); }
  goto L_00492e42;
L_00492e07:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967200u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00492e0fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492e0au, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770892u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00492e2cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492e27u, 0x00404a07u); fn_00404a07(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967216u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00492e38u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492e33u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
L_00492e42:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00492f38 */
void fn_00492f38(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t ret = 0x00492f57u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492f52u, 0x00402612u); fn_00402612(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  if (rr_cond(c->eflags, 5)) goto L_00492fbe;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492fbe;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492fbe;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00492f85u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492f80u, 0x004034feu); fn_004034fe(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770892u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00492fa3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492f9eu, 0x00404a07u); fn_00404a07(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00492fafu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492faau, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
L_00492fbe:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492fcd;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00493026;
L_00492fcd:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00492fdc;
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)2u));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[7]));
  goto L_00493026;
L_00492fdc:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00492feb;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00492fe9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492fe4u, 0x00402aefu); fn_00402aef(c); rr_check_return(c, ret); }
  goto L_00493026;
L_00492feb:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00492ff3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00492feeu, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770892u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00493010u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049300bu, 0x00404a07u); fn_00404a07(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x0049301cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493017u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
L_00493026:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049306a */
void fn_0049306a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00493086;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493084u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049307fu, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  goto L_004930b6;
L_00493086:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004930ac;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049309cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493097u, 0x004030dau); fn_004030da(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)45u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004930a7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004930a2u, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_004930b6;
L_004930ac:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004930b4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004930afu, 0x004030dau); fn_004030da(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004930b6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004930cf */
void fn_004930cf(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004930dau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004930d5u, 0x0040159bu); fn_0040159b(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004930e4 */
void fn_004930e4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004930f3;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  goto L_0049310c;
L_004930f3:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00493107u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493101u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x0049310bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493109u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0049310c:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 0049311c */
void fn_0049311c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00493161;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049314b;
  { uint32_t ret = 0x00493135u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493130u, 0x00403c97u); fn_00403c97(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)6117068u);
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493143u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049313eu, 0x00404b1fu); fn_00404b1f(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00493168;
  goto L_0049314e;
L_0049314b:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
L_0049314e:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[7]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049315cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493157u, 0x00401e47u); fn_00401e47(c); rr_check_return(c, ret); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)0u));
  goto L_00493168;
L_00493161:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00493168;
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)((uint32_t)0u));
L_00493168:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 00493186 */
void fn_00493186(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004931c6;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004931a5;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004931c1;
L_004931a5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)5772556u);
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
L_004931b3:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[7] * 1u))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[3] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004931b3;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004931c1:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1] + (uint64_t)c->gpr[2] * 1u));
  goto L_004931c9;
L_004931c6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
L_004931c9:;
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004931de */
void fn_004931de(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_004931ef;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
L_004931ef:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004931f8 */
void fn_004931f8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00493208;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_trace_call(0x00493203u, 0x00401e47u); fn_00401e47(c); return;
L_00493208:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 00493214 */
void fn_00493214(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00493232u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049322cu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00493236u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493234u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 3)) goto L_00493253;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x0049324fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493249u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00493253u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493251u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00493253:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 0049326b */
void fn_0049326b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049327fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049327au, 0x00402a72u); fn_00402a72(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 0049328c */
void fn_0049328c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5768880u + (uint64_t)c->gpr[0] * 8u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004932a5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004932a0u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  { uint32_t ret = 0x004932aau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004932a5u, 0x004037bfu); fn_004037bf(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00493310;
  { uint32_t ret = 0x004932b3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004932aeu, 0x004037bfu); fn_004037bf(c); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)95u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00493310;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004932beu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004932b9u, 0x00402dbfu); fn_00402dbf(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004932c7;
L_004932c3:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_00493312;
L_004932c7:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004932d2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004932cdu, 0x004030dau); fn_004030da(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004932ddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004932d8u, 0x004030dau); fn_004030da(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  goto L_004932f2;
L_004932e7:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00493300;
L_004932f2:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004932e7;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->eflags = rr_dec32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_004932c3;
L_00493300:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00493310:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
L_00493312:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x0049331au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493315u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00493343 */
void fn_00493343(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) { c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493362u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049335du, 0x00494fc0u); fn_00494fc0(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7] + (uint64_t)c->gpr[6] * 1u));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00493376 */
void fn_00493376(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00493389;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_004933d5;
L_00493389:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5771028u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493396u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493391u, 0x00405e70u); fn_00405e70(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004933d3;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117040u)), b = (uint32_t)4u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004933b0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004933abu, 0x0040308au); fn_0040308a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004933d3;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004933d3:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
L_004933d5:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x004933ddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004933d8u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004933fd */
void fn_004933fd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00493431;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049341e;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049341au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493415u, 0x00402969u); fn_00402969(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_00493440;
L_0049341e:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x0049342fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049342au, 0x00402a18u); fn_00402a18(c); rr_check_return(c, ret); }
  goto L_0049343d;
L_00493431:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049343du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493438u, 0x00402612u); fn_00402612(c); rr_check_return(c, ret); }
L_0049343d:;
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
L_00493440:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00493457 */
void fn_00493457(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)52u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr8((uint32_t)((uint64_t)(uint32_t)6117053u), (uint8_t)((uint32_t)1u));
L_00493475:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004935e2;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004935e2;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[2] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967248u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)9u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004934c7;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117036u)));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117040u)); uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004934b7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004934b2u, 0x00401d11u); fn_00401d11(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  goto L_0049358b;
L_004934c7:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004934f6;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004934f6;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[6]))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)36u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049352b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)49u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049351b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493526;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493517;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493526;
L_004934f6:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049353e;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049353e;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493515u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493510u, 0x004038afu); fn_004038af(c); rr_check_return(c, ret); }
  goto L_00493547;
L_00493517:;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)1u));
L_0049351b:;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004934f6;
L_00493526:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[6]));
  goto L_00493534;
L_0049352b:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)3u + (uint64_t)c->gpr[6])), b = (uint32_t)86u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004934f6;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]));
L_00493534:;
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_004935d5;
L_0049353e:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493547u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493542u, 0x00404ccdu); fn_00404ccd(c); rr_check_return(c, ret); }
L_00493547:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_0049358b;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117036u)));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)9u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049358b;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004935cd;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)6117068u);
  { uint32_t ret = 0x0049357au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493575u, 0x00404b1fu); fn_00404b1f(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049358b;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[1] * 4u), (uint32_t)((uint32_t)c->gpr[0]));
L_0049358b:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004935cd;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049359f;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)44u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049359fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049359au, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
L_0049359f:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004935abu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004935a6u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004935d2;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771036u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)3u));
  { uint32_t ret = 0x004935cbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004935c6u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  goto L_004935d2;
L_004935cd:;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004935f8;
L_004935d2:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
L_004935d5:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967294u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00493475;
L_004935e2:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr8((uint32_t)((uint64_t)(uint32_t)6117053u), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[3]));
L_004935f3:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004935f8:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493602u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004935fdu, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  goto L_004935f3;
}

/* entry 00493673 */
void fn_00493673(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)164u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004937df;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0])), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004937df;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117028u)));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117032u)));
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = a ^ b; c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967224u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117036u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_stos32(c, 1);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_stos32(c, 1);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967176u + (uint64_t)c->gpr[5])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)4294967176u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967136u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)10u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  rr_stos32(c, 1);
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967132u + (uint64_t)c->gpr[5])), b = (uint32_t)4294967295u; uint32_t r = a | b; wr32((uint32_t)((uint64_t)(uint32_t)4294967132u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967220u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117028u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967176u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117032u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967132u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117036u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  if (rr_cond(c->eflags, 5)) goto L_00493726;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493721u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049371cu, 0x00402a18u); fn_00402a18(c); rr_check_return(c, ret); }
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[5]))) & 0xffu);
  goto L_00493733;
L_00493726:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493733u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049372eu, 0x00402612u); fn_00402612(c); rr_check_return(c, ret); }
L_00493733:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049374c;
  wr8((uint32_t)((uint64_t)(uint32_t)6117052u), (uint8_t)((uint32_t)1u));
L_0049374c:;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004937b9;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)60u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049375au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493755u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493763u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049375eu, 0x00403913u); fn_00403913(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049376du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493768u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00493796;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00493781u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049377bu, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00493785u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493783u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)62u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00493793;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00493793u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049378eu, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
L_00493793:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
L_00493796:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)62u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004937a0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049379bu, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004937b6;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004937b6;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
L_004937b6:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])));
L_004937b9:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)6117032u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)6117036u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)6117028u), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004937df:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004937e9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004937e4u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049384c */
void fn_0049384c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)44u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493867u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493862u, 0x004037bfu); fn_004037bf(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)70u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004939a2;
  if (rr_cond(c->eflags, 4)) goto L_004939bc;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)54u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00493946;
  if (rr_cond(c->eflags, 4)) goto L_0049393b;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493934;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)48u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049392c;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004938d5;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004938cd;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004938c5;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00493bca;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004938bfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004938bau, 0x00404af2u); fn_00404af2(c); rr_check_return(c, ret); }
L_004938bf:;
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_00493bd3;
L_004938c5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004938cbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004938c6u, 0x00402577u); fn_00402577(c); rr_check_return(c, ret); }
  goto L_004938bf;
L_004938cd:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004938d3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004938ceu, 0x00405ec0u); fn_00405ec0(c); rr_check_return(c, ret); }
  goto L_004938bf;
L_004938d5:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00493903;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771040u));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4u));
L_004938f3:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004938feu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004938f9u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  goto L_00493bd3;
L_00493903:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)38u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493913u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049390eu, 0x00403ef9u); fn_00403ef9(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049391cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493917u, 0x00401ba4u); fn_00401ba4(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00493927u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493922u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  goto L_00493bd3;
L_0049392c:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493932u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049392du, 0x00405989u); fn_00405989(c); rr_check_return(c, ret); }
  goto L_004938bf;
L_00493934:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_00493bcc;
L_0049393b:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493941u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049393cu, 0x004039d6u); fn_004039d6(c); rr_check_return(c, ret); }
  goto L_004938bf;
L_00493946:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)55u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493997;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049398c;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)9u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049397f;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049397f;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493974;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00493bca;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049396fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049396au, 0x00401ba4u); fn_00401ba4(c); rr_check_return(c, ret); }
  goto L_004938bf;
L_00493974:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049397au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493975u, 0x004050abu); fn_004050ab(c); rr_check_return(c, ret); }
  goto L_004938bf;
L_0049397f:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493986u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493981u, 0x00401677u); fn_00401677(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_004938bf;
L_0049398c:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493992u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049398du, 0x00405e66u); fn_00405e66(c); rr_check_return(c, ret); }
  goto L_004938bf;
L_00493997:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049399du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493998u, 0x00403396u); fn_00403396(c); rr_check_return(c, ret); }
  goto L_004938bf;
L_004939a2:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)71u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)15u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00493bca;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)4799492u + (uint64_t)c->gpr[0])))));
  switch (c->gpr[0]) {
  case 0: goto L_004939bc;
  case 1: goto L_00493b7c;
  case 2: goto L_00493b97;
  case 3: goto L_00493baa;
  case 4: goto L_00493bca;
  case 5: goto L_00493a7e;
  case 6: goto L_00493a72;
  case 7: goto L_00493bca;
  default: rr_abort("jump table 00493be4 out of range: index %u", (unsigned)c->gpr[0]);
  }
L_004939bc:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)123u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004939ceu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004939c9u, 0x00403ef9u); fn_00403ef9(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)72u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004939df;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004939df;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_004939fc;
L_004939df:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004939e8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004939e3u, 0x00401ba4u); fn_00401ba4(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004939f2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004939edu, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)44u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004939fcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004939f7u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
L_004939fc:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)70u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493a32;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493a15;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493a4f;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493a32;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00493a62;
L_00493a15:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493a1eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493a19u, 0x00405989u); fn_00405989(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00493a28u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493a23u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)44u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00493a32u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493a2du, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
L_00493a32:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493a3bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493a36u, 0x00405989u); fn_00405989(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00493a45u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493a40u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)44u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00493a4fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493a4au, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
L_00493a4f:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493a58u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493a53u, 0x00405989u); fn_00405989(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00493a62u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493a5du, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
L_00493a62:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)125u); c->gpr[4] = sp; }
L_00493a64:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00493a6du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493a68u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  goto L_00493bd3;
L_00493a72:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_00493bd3;
L_00493a7e:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493a87u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493a82u, 0x00405989u); fn_00405989(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  rr_stos32(c, 0);
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  rr_stos32(c, 0);
  rr_stos32(c, 0);
  rr_stos32(c, 0);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493a9fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493a9au, 0x00403887u); fn_00403887(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493aa8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493aa3u, 0x00405da8u); fn_00405da8(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117048u)), b = (uint32_t)16384u; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 4)) goto L_00493aea;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117056u)));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00493aea;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4095u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00493acfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493ac9u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = (uint32_t)c->gpr[7]; uint32_t ret = 0x00493ad1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493acfu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00493aea;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493ae5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493ae0u, 0x0040460bu); fn_0040460b(c); rr_check_return(c, ret); }
  goto L_00493bd3;
L_00493aea:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4095u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5260200u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493b01u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493afcu, 0x00404d9fu); fn_00404d9f(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493b17u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493b12u, 0x00402e23u); fn_00402e23(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)82u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493b73;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a - 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493b73;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493b63;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00493bca;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771112u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)26u));
L_00493b41:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00493b4du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493b48u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00493b5cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493b57u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)39u); c->gpr[4] = sp; }
  goto L_00493a64;
L_00493b63:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771080u));
L_00493b6a:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)25u));
  goto L_00493b41;
L_00493b73:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771048u));
  goto L_00493b6a;
L_00493b7c:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493b85u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493b80u, 0x00404ccdu); fn_00404ccd(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) goto L_00493bca;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493b92u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493b8du, 0x004038afu); fn_004038af(c); rr_check_return(c, ret); }
  goto L_004938bf;
L_00493b97:;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771144u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)7u));
  goto L_004938f3;
L_00493baa:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493bb5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493bb0u, 0x004030dau); fn_004030da(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771156u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)6u));
  goto L_004938f3;
L_00493bca:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
L_00493bcc:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t ret = 0x00493bd3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493bceu, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
L_00493bd3:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00493be2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493bddu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00493be4 */
void fn_00493be4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[4] = (uint32_t)((uint32_t)2080393529u);
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { uint32_t t = (uint32_t)c->gpr[7]; c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]); c->gpr[0] = (uint32_t)((uint32_t)t); }
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  rr_stos8(c, 0);
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  { rr_trap(c, 0x00493bf4u, "retf 0x493b"); }
}

/* entry 00493c04 */
void fn_00493c04(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[0] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])), b = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->extra[0] = (uint32_t)(rd16(sp)); c->gpr[4] = sp + 2; }
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)84215046u + (uint64_t)c->gpr[0] * 1u)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { rr_trap(c, 0x00493c14u, "int3"); }
}

/* entry 00493d06 */
void fn_00493d06(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)44u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)88u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00493d4a;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771164u));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493d45u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493d40u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  goto L_00493e08;
L_00493d4a:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00493df4;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493d5cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493d57u, 0x00405989u); fn_00405989(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117048u)), b = (uint32_t)16384u; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 4)) goto L_00493dbe;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117056u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00493dbe;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  rr_stos32(c, 0);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  rr_stos32(c, 0);
  rr_stos32(c, 0);
  rr_stos32(c, 0);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493d8bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493d86u, 0x00403887u); fn_00403887(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117056u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493d9au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493d95u, 0x00405da8u); fn_00405da8(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00493da4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493d9eu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00493da6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493da4u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00493dbe;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493dbcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493db7u, 0x0040460bu); fn_0040460b(c); rr_check_return(c, ret); }
  goto L_00493e08;
L_00493dbe:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5771172u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)19u));
  { uint32_t ret = 0x00493dd8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493dd3u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00493de7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493de2u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)39u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00493df2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493dedu, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  goto L_00493e08;
L_00493df4:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00493e06u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493e01u, 0x004031cfu); fn_004031cf(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00493e08:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00493e15u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493e10u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00493e5b */
void fn_00493e5b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t ret = 0x00493e82u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00493e7du, 0x004013c0u); fn_004013c0(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00493e95 */
void fn_00493e95(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)90u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00493ea8;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
L_00493ea8:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00493ebb */
void fn_00493ebb(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00493ecb:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)95u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00493ede;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)16384u);
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
L_00493ede:;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)65u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00493eee;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)90u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00493f9a;
L_00493eee:;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494164;
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)53u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00494093;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)53u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004940db;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00494089;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)36u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_0049406b;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)80u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00493f43;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[6]));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[6]));
L_00493f43:;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)77u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00493f77;
  if (rr_cond(c->eflags, 4)) goto L_00493f6b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00494089;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)70u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493f6b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493f6b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049402a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00493fdc;
L_00493f6b:;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_00493ecb;
L_00493f77:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)78u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049402a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049402a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493f6b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)23u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00493fdc;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117060u)), b = (uint32_t)c->gpr[3]; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)6117060u), (uint32_t)(r)); }
  goto L_00493f6b;
L_00493f9a:;
  c->gpr[6] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)65u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[2]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)32768u; uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)8192u; uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)24u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_004941f8;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)2048u; uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)24u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00493fee;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00493fe6;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00493ff1;
L_00493fdc:;
  c->gpr[0] = (uint32_t)((uint32_t)65535u);
  goto L_004941fa;
L_00493fe6:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  goto L_00493ff1;
L_00493fee:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)64u; uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
L_00493ff1:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)6u; uint32_t r = a & b; c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004941f8;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049401f;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00494014;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00493fdc;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)1024u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  goto L_004941f8;
L_00494014:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)256u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  goto L_004941f8;
L_0049401f:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)512u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  goto L_004941f8;
L_0049402a:;
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)48u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_0049405d;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)57u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00494061;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)48u; c->eflags = rr_sub8(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494049u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494044u, 0x00402dbfu); fn_00402dbf(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494089;
  { uint32_t ret = 0x00494053u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049404eu, 0x00401b36u); fn_00401b36(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65536u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  goto L_004941fa;
L_0049405d:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494089;
L_00494061:;
  c->gpr[2] = (uint32_t)((uint32_t)65535u);
  goto L_00494158;
L_0049406b:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)12u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004940db;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004940db;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004940db;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004940db;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004940db;
  goto L_00493fdc;
L_00494089:;
  c->gpr[0] = (uint32_t)((uint32_t)65534u);
  goto L_004941fa;
L_00494093:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00494152;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049414a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00494143;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049413b;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00494133;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)13u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00493fdc;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)48u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 12)) goto L_00494122;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)53u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00494122;
L_004940db:;
  c->gpr[7] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)5u + (uint64_t)c->gpr[3]));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)8u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[2]; uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)34816u; uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)8192u; uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)1u; c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)6u; uint32_t r = a & b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_0049411d;
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00494115;
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a - 1u); c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[7] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00493fdc;
  goto L_00494158;
L_00494115:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)128u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  goto L_00494158;
L_0049411d:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)64u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  goto L_00494158;
L_00494122:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)65534u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  goto L_004941fa;
L_00494133:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)37376u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  goto L_00494158;
L_0049413b:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)37120u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  goto L_00494158;
L_00494143:;
  c->gpr[2] = (uint32_t)((uint32_t)31744u);
  goto L_00494158;
L_0049414a:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)38912u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
  goto L_00494158;
L_00494152:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)36864u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[2] = (uint32_t)(r); }
L_00494158:;
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[6]));
  goto L_004941f8;
L_00494164:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(((uint32_t)(c->gpr[3] & 0xffu))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)48u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)8u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004941c5;
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[3] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967248u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)8u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00493fdc;
  switch (c->gpr[0]) {
  case 0: goto L_00494189;
  case 1: goto L_00494190;
  case 2: goto L_00494197;
  case 3: goto L_0049419b;
  case 4: goto L_004941a2;
  case 5: goto L_004941a9;
  case 6: goto L_004941b0;
  case 7: goto L_004941b7;
  case 8: goto L_004941be;
  default: rr_abort("jump table 004941ff out of range: index %u", (unsigned)c->gpr[0]);
  }
L_00494189:;
  c->gpr[2] = (uint32_t)((uint32_t)2048u);
  goto L_004941f8;
L_00494190:;
  c->gpr[2] = (uint32_t)((uint32_t)4096u);
  goto L_004941f8;
L_00494197:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  goto L_004941f8;
L_0049419b:;
  c->gpr[2] = (uint32_t)((uint32_t)16384u);
  goto L_004941f8;
L_004941a2:;
  c->gpr[2] = (uint32_t)((uint32_t)8192u);
  goto L_004941f8;
L_004941a9:;
  c->gpr[2] = (uint32_t)((uint32_t)24576u);
  goto L_004941f8;
L_004941b0:;
  c->gpr[2] = (uint32_t)((uint32_t)26624u);
  goto L_004941f8;
L_004941b7:;
  c->gpr[2] = (uint32_t)((uint32_t)28672u);
  goto L_004941f8;
L_004941be:;
  c->gpr[2] = (uint32_t)((uint32_t)30720u);
  goto L_004941f8;
L_004941c5:;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)57u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004941d8;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[1] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)65533u);
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004941f8;
L_004941d8:;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = (uint32_t)59u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004941eb;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[1] = (uint32_t)(r); }
  c->gpr[2] = (uint32_t)((uint32_t)27648u);
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  goto L_004941f8;
L_004941eb:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)65534u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
L_004941f8:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[2]);
L_004941fa:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004941ff */
void fn_004941ff(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  wr32((uint32_t)((uint64_t)(uint32_t)73u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2533378369u + (uint64_t)c->gpr[0])), b = ((uint32_t)(c->gpr[2] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)2533378369u + (uint64_t)c->gpr[0]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2717927745u + (uint64_t)c->gpr[3])), b = ((uint32_t)(c->gpr[3] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)2717927745u + (uint64_t)c->gpr[3]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2952808769u + (uint64_t)c->gpr[1])), b = ((uint32_t)((c->gpr[1] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)2952808769u + (uint64_t)c->gpr[1]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)3187689793u + (uint64_t)c->gpr[7])), b = ((uint32_t)((c->gpr[2] >> 8) & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); wr8((uint32_t)((uint64_t)(uint32_t)3187689793u + (uint64_t)c->gpr[7]), (uint8_t)(r)); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)((c->gpr[0] >> 8) & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  { rr_trap(c, 0x00494224u, "int3"); }
}

/* entry 004942fd */
void fn_004942fd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049430cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494307u, 0x0040122bu); fn_0040122b(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])), b = (uint32_t)3u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 5)) goto L_0049431a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_0049441a;
L_0049431a:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])), b = (uint32_t)2u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  if (rr_cond(c->eflags, 4)) goto L_0049433e;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117048u)), b = (uint32_t)4096u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494339;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049433e;
L_00494339:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  goto L_00494355;
L_0049433e:;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)6117044u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494353u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049434eu, 0x0040525eu); fn_0040525e(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
L_00494355:;
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494393;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494364;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_00494374;
L_00494364:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00494370u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049436au, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00494374u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494372u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00494374:;
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)6117068u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t ret = 0x00494385u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494380u, 0x00405d2bu); fn_00405d2b(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494415;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  goto L_00494396;
L_00494393:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
L_00494396:;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004943e5;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004943c8;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x004943acu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004943a6u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004943b0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004943aeu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)6117068u);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x004943bfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004943bau, 0x00404b1fu); fn_00404b1f(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004943e8;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
L_004943c8:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[2])));
  c->gpr[2] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967295u + (uint64_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[1]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x004943dcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004943d6u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004943e0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004943deu, t); dispatch(c, t); rr_check_return(c, ret); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)0u));
  goto L_004943e8;
L_004943e5:;
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint8_t)((uint32_t)0u));
L_004943e8:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffu);
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494413;
L_004943f2:;
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[2]));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)32u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494406;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  goto L_004943ff;
L_004943fe:;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
L_004943ff:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)32u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004943fe;
  goto L_0049440b;
L_00494406:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_0049440b:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[3]);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004943f2;
L_00494413:;
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
L_00494415:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0049441a:;
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 00494466 */
void fn_00494466(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049447d;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_00494500;
L_0049447d:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494486u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494481u, 0x00404ccdu); fn_00404ccd(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)123u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00494494u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049448fu, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004944d4;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004944abu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004944a6u, 0x00402612u); fn_00402612(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004944b7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004944b2u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)58u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004944c1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004944bcu, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004944cau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004944c5u, 0x004038afu); fn_004038af(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004944d4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004944cfu, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
L_004944d4:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)125u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004944deu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004944d9u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004944fe;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004944fe:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
L_00494500:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x00494508u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494503u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494536 */
void fn_00494536(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494571;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)65u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  if (rr_cond(c->eflags, 4)) goto L_00494552;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  goto L_00494576;
L_00494552:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5772080u));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)6u));
  { uint32_t ret = 0x0049456fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049456au, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  goto L_0049457b;
L_00494571:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
L_00494576:;
  { uint32_t ret = 0x0049457bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494576u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
L_0049457b:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494592 */
void fn_00494592(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  rr_sse_xor(c, 0, c->xmm[0]);
  rr_sse_store64(c, 0, (uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004945d9;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
L_004945b3:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004945e4;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)65u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)15u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_004945d9;
  { uint32_t a = (uint32_t)c->gpr[6], s2 = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)((a << cnt) | (s2 >> (32u - cnt))); c->gpr[6] = (uint32_t)(r); } }
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t cnt = (uint32_t)4u & 31u; if (cnt) { uint32_t r = (uint32_t)(a << cnt); c->gpr[1] = (uint32_t)(r); } }
  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[2]; uint32_t cf = c->eflags & 1u; uint32_t r = (uint32_t)(a + b + cf); c->gpr[6] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[7]; uint32_t r = (uint32_t)(a + 1u); c->gpr[7] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004945b3;
L_004945d9:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)0u));
L_004945e0:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004945e4:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[6]));
  wr8((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0]), (uint8_t)((uint32_t)1u));
  goto L_004945e0;
}

/* entry 0049460a */
void fn_0049460a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)56u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494621;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  goto L_00494729;
L_00494621:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049462au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494625u, 0x00404ccdu); fn_00404ccd(c); rr_check_return(c, ret); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 15)) goto L_00494727;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)123u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049463fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049463au, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494727;
L_0049464d:;
  c->gpr[1] = (uint32_t)((uint32_t)(int32_t)(int8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)50u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004946c4;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004946b3;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004946a2;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00494691;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)9u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[1] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_004946e2;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494672u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049466du, 0x00404ccdu); fn_00404ccd(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049467cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494677u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)58u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00494686u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494681u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049468fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049468au, 0x004038afu); fn_004038af(c); rr_check_return(c, ret); }
  goto L_004946d3;
L_00494691:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004946a0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049469bu, 0x00403396u); fn_00403396(c); rr_check_return(c, ret); }
  goto L_004946d3;
L_004946a2:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004946b1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004946acu, 0x00402577u); fn_00402577(c); rr_check_return(c, ret); }
  goto L_004946d3;
L_004946b3:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004946c2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004946bdu, 0x00404025u); fn_00404025(c); rr_check_return(c, ret); }
  goto L_004946d3;
L_004946c4:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004946d3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004946ceu, 0x00405ec0u); fn_00405ec0(c); rr_check_return(c, ret); }
L_004946d3:;
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004946ddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004946d8u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
L_004946e2:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00494727;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494707;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494727;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)44u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004946fdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004946f8u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  goto L_0049464d;
L_00494707:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)125u); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00494717u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494712u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00494727:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
L_00494729:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x00494731u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049472cu, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494781 */
void fn_00494781(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049478fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049478au, 0x004043efu); fn_004043ef(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049479b */
void fn_0049479b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5772088u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004947cau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004947c5u, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004947d3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004947ceu, 0x004034feu); fn_004034fe(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004947dcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004947d7u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)125u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004947e5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004947e0u, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004947f7;
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
L_004947f7:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494814 */
void fn_00494814(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)c->gpr[3]; uint32_t r = a ^ b; c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + 1u); c->gpr[3] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00494962;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494942;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049484eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494849u, 0x0040159bu); fn_0040159b(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)32u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049485du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494858u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00494869u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494864u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00494962;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049493a;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5772088u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5u));
L_00494899:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004948a4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049489fu, 0x0040549du); fn_0040549d(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
L_004948a9:;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00494935;
  c->gpr[2] = (c->gpr[2] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = ((uint32_t)(c->gpr[2] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049491a;
  { uint32_t a = ((uint32_t)(c->gpr[2] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494916;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004948c8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004948c3u, 0x004034feu); fn_004034fe(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)96u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x004948d4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004948cfu, 0x00402aeau); fn_00402aea(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)39u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x004948e4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004948dfu, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x004948ecu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004948e7u, 0x00402b17u); fn_00402b17(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004948fc;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
L_004948fc:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_004948a9;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004948a9;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5772096u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)2u));
  goto L_00494899;
L_00494916:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 15)) goto L_00494935;
L_0049491a:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494927;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00494927u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494922u, 0x00405bffu); fn_00405bff(c); rr_check_return(c, ret); }
L_00494927:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)125u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t ret = 0x00494930u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049492bu, 0x004037bau); fn_004037ba(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
L_00494935:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494962;
L_0049493a:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00494962;
L_00494942:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x0049494bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494946u, 0x00401717u); fn_00401717(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00494957u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494952u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
L_00494962:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004949bd */
void fn_004949bd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)60u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[5]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]))) & 0xffu);
  c->gpr[0] = (uint32_t)((uint32_t)(int32_t)(int8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967248u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr8((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[5]), (uint8_t)(((uint32_t)(c->gpr[1] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)9u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00494a06;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117032u)));
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[6] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t ret = 0x004949ffu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004949fau, 0x00401d11u); fn_00401d11(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[3]);
  goto L_00494bc8;
L_00494a06:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494a57;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494a17u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494a12u, 0x00402969u); fn_00402969(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[3]));
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494a3b;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00494b8d;
L_00494a3b:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = ((uint32_t)(c->gpr[1] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 5) ? 1u : 0u)) & 0xffu);
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494a4cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494a47u, 0x00402aefu); fn_00402aef(c); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  goto L_00494b8d;
L_00494a57:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)19u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5770896u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494a64u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494a5fu, 0x00495003u); fn_00495003(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494a7e;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770920u));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)19u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)20u));
  goto L_00494aa7;
L_00494a7e:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)13u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5770948u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494a8bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494a86u, 0x00495003u); fn_00495003(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494b60;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770964u));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)13u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)14u));
L_00494aa7:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494ab6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494ab1u, 0x00405989u); fn_00405989(c); rr_check_return(c, ret); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117048u)), b = (uint32_t)16384u; c->eflags = rr_and32(a, b, c->eflags); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  if (rr_cond(c->eflags, 4)) goto L_00494b40;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117056u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494b40;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  rr_stos32(c, 0);
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)16u); c->gpr[4] = sp; }
  rr_stos32(c, 0);
  rr_stos32(c, 0);
  rr_stos32(c, 0);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494ae3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494adeu, 0x00403887u); fn_00403887(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117056u)));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494af2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494aedu, 0x00405da8u); fn_00405da8(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00494afcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494af6u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00494afeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494afcu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494b15;
  wr8((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint8_t)((uint32_t)0u));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494b13u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494b0eu, 0x0040460bu); fn_0040460b(c); rr_check_return(c, ret); }
  goto L_00494b88;
L_00494b15:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00494b21u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494b1cu, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00494b30u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494b2bu, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
L_00494b33:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)39u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00494b3eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494b39u, 0x00402e91u); fn_00402e91(c); rr_check_return(c, ret); }
  goto L_00494b88;
L_00494b40:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00494b4cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494b47u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00494b5bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494b56u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]));
  goto L_00494b33;
L_00494b60:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494b79;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4294967267u + (uint64_t)c->gpr[5])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494b79;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; uint32_t r = a ^ b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6]; uint32_t r = (uint32_t)(a + 1u); c->gpr[6] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[7]);
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[6]));
  goto L_00494b8d;
L_00494b79:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)64u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)6117040u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00494b88u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494b83u, 0x00405e2fu); fn_00405e2f(c); rr_check_return(c, ret); }
L_00494b88:;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
L_00494b8d:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494bbf;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117032u)));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])), b = (uint32_t)9u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494bbf;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494bbf;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)8u); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)6117068u);
  { uint32_t ret = 0x00494baeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494ba9u, 0x00404b1fu); fn_00404b1f(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494bbf;
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])); uint32_t r = (uint32_t)(a + 1u); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)(r)); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[1] * 4u), (uint32_t)((uint32_t)c->gpr[0]));
L_00494bbf:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00494bc8:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[5]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t ret = 0x00494bd4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494bcfu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494c5c */
void fn_00494c5c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x00494c66u, 0x00494c6fu); fn_00494c6f(c); return; }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[1]));
  rr_trace_call(0x00494c69u, 0x00494c6fu); fn_00494c6f(c); return;
}

/* entry 00494c6f */
void fn_00494c6f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494c82 */
void fn_00494c82(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_00494ca2;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
L_00494c91:;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494ca6;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 2)) goto L_00494c91;
L_00494ca2:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((uint32_t)1u) & 0xffu);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00494ca6:;
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_xor8(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(r) & 0xffu); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494cb4 */
void fn_00494cb4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117040u)), b = (uint32_t)c->gpr[0]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)(r)); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494ce4 */
void fn_00494ce4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 4) ? 1u : 0u)) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494d53 */
void fn_00494d53(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)1u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)((rr_cond(c->eflags, 14) ? 1u : 0u)) & 0xffu);
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494d5f */
void fn_00494d5f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494d6a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00494d6a:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00494d77u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494d71u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00494d7bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494d79u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494d85 */
void fn_00494d85(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494d89 */
void fn_00494d89(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494d8d */
void fn_00494d8d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) { rr_trace_call(0x00494d92u, 0x00403c97u); fn_00403c97(c); return; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494d9e */
void fn_00494d9e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_00494de5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00494dbeu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494db8u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00494dc2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494dc0u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[3] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00494dd6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494dd0u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00494ddau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494dd8u, t); dispatch(c, t); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
L_00494de5:;
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494df9 */
void fn_00494df9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494dfd */
void fn_00494dfd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)3u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00494e12;
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[0]) * (int64_t)(int32_t)(uint32_t)12u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)5772564u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00494e12:;
  c->gpr[0] = (uint32_t)((uint32_t)5772600u);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494e20 */
void fn_00494e20(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117044u)));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; uint32_t r = a ^ b; c->gpr[2] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494f16;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494f02;
  c->gpr[1] = (c->gpr[1] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)1u + (uint64_t)c->gpr[0]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494e98;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)2u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494e61u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494e5cu, 0x00401ba4u); fn_00401ba4(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)5770884u));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x00494e7eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494e79u, 0x004029cdu); fn_004029cd(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t ret = 0x00494e8au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494e85u, 0x00404c0au); fn_00404c0a(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  goto L_00494f16;
L_00494e98:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)36u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494ef1;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494ea7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494ea2u, 0x00402969u); fn_00402969(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = ((uint32_t)(c->gpr[0] & 0xffu)), b = (uint32_t)2u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494ecf;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)6117048u)), b = (uint32_t)4096u; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494f16;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117040u)));
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494f16;
L_00494ecf:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117044u)));
  wr32((uint32_t)((uint64_t)(uint32_t)6117040u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494ee2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494eddu, 0x00401ba4u); fn_00401ba4(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00494f16;
L_00494ef1:;
  { uint32_t a = ((uint32_t)(c->gpr[1] & 0xffu)), b = (uint32_t)63u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494f02;
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)2u + (uint64_t)c->gpr[0])), b = (uint32_t)64u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494f02;
  wr8((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint8_t)((uint32_t)2u));
  goto L_00494f16;
L_00494f02:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00494f0bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00494f06u, 0x00401ba4u); fn_00401ba4(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[1]));
L_00494f16:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494f59 */
void fn_00494f59(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494f5d */
void fn_00494f5d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494f61 */
void fn_00494f61(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494f65 */
void fn_00494f65(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494f69 */
void fn_00494f69(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1])));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494fc0 */
void fn_00494fc0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[2]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494fdf;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[6] = (uint32_t)(r); }
L_00494fd3:;
  c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[1] * 1u))) & 0xffu);
  wr8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint8_t)(((uint32_t)(c->gpr[0] & 0xffu))));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[2] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 5)) goto L_00494fd3;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_00494fdf:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00494fe9 */
void fn_00494fe9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = ((uint32_t)(c->gpr[0] & 0xffu)); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00494ffc;
L_00494ff5:;
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])), b = (uint32_t)0u; c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00494ff5;
L_00494ffc:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495003 */
void fn_00495003(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049500f;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0049500f:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
L_00495016:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)1u; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00495029;
  c->gpr[3] = (c->gpr[3] & 0xffffff00u) | ((uint32_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]))) & 0xffu);
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = ((uint32_t)(c->gpr[3] & 0xffu)); c->eflags = rr_and8(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495029;
  { uint32_t a = ((uint32_t)(c->gpr[3] & 0xffu)), b = rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); c->eflags = rr_sub8(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00495029;
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a + 1u); c->gpr[1] = (uint32_t)(r); }
  goto L_00495016;
L_00495029:;
  c->gpr[0] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])))));
  c->gpr[1] = (uint32_t)((uint32_t)((uint8_t)(rd8((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])))));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; c->eflags = rr_sub32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495040 */
void fn_00495040(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint16_t)(rd16((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5])))));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049505eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495059u, 0x00403909u); fn_00403909(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049506b */
void fn_0049506b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)100u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5815336u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495077u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495072u, 0x00401ffau); fn_00401ffa(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)c->gpr[7]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00495082;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_004950ed;
L_00495082:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049508du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495088u, 0x004018f2u); fn_004018f2(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117068u), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)6117072u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117084u), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117076u), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117080u), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004950c2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004950bdu, 0x00401267u); fn_00401267(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967180u + (uint64_t)c->gpr[5]));
  { uint32_t ret = 0x004950d0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004950cbu, 0x00403837u); fn_00403837(c); rr_check_return(c, ret); }
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[7]));
  c->gpr[1] = (uint32_t)((uint32_t)6117068u);
  { uint32_t ret = 0x004950dfu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004950dau, 0x00402c07u); fn_00402c07(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4294967294u));
  { uint32_t ret = 0x004950ebu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004950e6u, 0x00495102u); fn_00495102(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
L_004950ed:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004950fd */
void fn_004950fd(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[6] = (uint32_t)(r); }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])));
  rr_trace_call(0x004950ffu, 0x00495102u); fn_00495102(c); return;
}

/* entry 00495102 */
void fn_00495102(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495108u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495103u, 0x004015e6u); fn_004015e6(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495131 */
void fn_00495131(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495148u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495143u, 0x00405105u); fn_00405105(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495152u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049514du, 0x00401cb7u); fn_00401cb7(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967295u; uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049516a */
void fn_0049516a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049517fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049517au, 0x00401956u); fn_00401956(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049518a */
void fn_0049518a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004951a1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049519cu, 0x0040350du); fn_0040350d(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004951ad */
void fn_004951ad(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)88u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004951bc;
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004951bc:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117068u), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)6117072u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117084u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117076u), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)6117080u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x004951ebu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004951e6u, 0x00401267u); fn_00401267(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967208u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004951f9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004951f4u, 0x00404f57u); fn_00404f57(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117072u)));
  c->gpr[7] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495244;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117076u)));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)6117080u), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495244;
L_00495217:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  wr32((uint32_t)((uint64_t)(uint32_t)6117076u), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00495227u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495221u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00495229u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495227u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117076u)));
  c->gpr[2] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)6117080u), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495244;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117072u)));
  goto L_00495217;
L_00495244:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495271 */
void fn_00495271(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495287u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495282u, 0x00405105u); fn_00405105(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)2u; c->eflags = rr_or32(a, b, c->eflags); uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495295u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495290u, 0x0040344fu); fn_0040344f(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4294967295u; uint32_t r = a | b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004952b0 */
void fn_004952b0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4805321u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406980u)); uint32_t ret = 0x004952c9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004952c3u, t); dispatch(c, t); rr_check_return(c, ret); }
  rr_trace_call(0x004952c3u, 0x004952c9u); fn_004952c9(c); return;
}

/* entry 004952c9 */
void fn_004952c9(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004952e0 */
void fn_004952e0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[4])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1])), b = (uint32_t)6u; c->eflags = rr_and32(a, b, c->eflags); }
  c->gpr[0] = (uint32_t)((uint32_t)1u);
  if (rr_cond(c->eflags, 4)) { rr_trace_call(0x004952f0u, 0x00495328u); fn_00495328(c); return; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[4])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00495304u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004952ffu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[0])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[2]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495315u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495310u, 0x004013fcu); fn_004013fc(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[4])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)3u);
  rr_trace_call(0x00495323u, 0x00495328u); fn_00495328(c); return;
}

/* entry 00495328 */
void fn_00495328(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495340 */
void fn_00495340(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[4])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4294967294u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4805344u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[4]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[4]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
L_00495369:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[4])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004953c5;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[4])), b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495391;
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)44u + (uint64_t)c->gpr[4])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 6)) goto L_004953c5;
L_00495391:;
  c->gpr[6] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6] + (uint64_t)c->gpr[6] * 2u));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[6] * 4u)));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[4]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[6] * 4u)), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004953c0;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)257u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[6] * 4u)));
  { uint32_t ret = 0x004953b7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004953b2u, 0x00405664u); fn_00405664(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3] + (uint64_t)c->gpr[6] * 4u)));
  { uint32_t ret = 0x004953c0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004953bbu, 0x004036deu); fn_004036de(c); rr_check_return(c, ret); }
L_004953c0:;
  goto L_00495369;
L_004953c5:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[4])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495440 */
void fn_00495440(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)5921120u);
  goto L_0049545b;
L_0049545b:;
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[0] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00495450 */
void fn_00495450(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)((uint32_t)5921120u);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[4])));
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4]; c->gpr[0] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}

/* entry 00495480 */
void fn_00495480(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t t = (uint32_t)c->gpr[0]; uint32_t ret = 0x00495482u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495480u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495483 */
void fn_00495483(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495493 */
void fn_00495493(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004954a3 */
void fn_004954a3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004954b3 */
void fn_004954b3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004954c0 */
void fn_004954c0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495571 */
void fn_00495571(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  goto L_004955ae;
L_0049557c:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6117100u + (uint64_t)c->gpr[0] * 4u));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495593;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004955c9;
  goto L_004955ab;
L_00495593:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5772624u + (uint64_t)c->gpr[0] * 4u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049559fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049559au, 0x0049578bu); fn_0049578b(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004955ba;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
L_004955ab:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
L_004955ae:;
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049557c;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_004955b5:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004955ba:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004955c9;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406952u)); uint32_t ret = 0x004955c9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004955c3u, t); dispatch(c, t); rr_check_return(c, ret); }
L_004955c9:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  goto L_004955b5;
}

/* entry 004955e4 */
void fn_004955e4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6117112u + (uint64_t)c->gpr[0] * 4u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4294967295u; uint32_t r = a | b; c->gpr[7] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00495605;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_0049565b;
L_00495605:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049565b;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  goto L_0049564d;
L_00495610:;
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6117100u + (uint64_t)c->gpr[1] * 4u));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495629;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[7]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049566d;
  goto L_0049564a;
L_00495629:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5772624u + (uint64_t)c->gpr[1] * 4u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495635u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495630u, 0x0049578bu); fn_0049578b(c); rr_check_return(c, ret); }
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6117100u + (uint64_t)c->gpr[2] * 4u));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_0049565e;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[7]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
L_0049564a:;
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
L_0049564d:;
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00495610;
L_00495652:;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[7])); c->gpr[7] = (uint32_t)(t);; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_00495659:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_0049565b:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0049565e:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049566d;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406952u)); uint32_t ret = 0x0049566du; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495667u, t); dispatch(c, t); rr_check_return(c, ret); }
L_0049566d:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406948u)); uint32_t ret = 0x00495677u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495671u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495652;
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[2]), (uint32_t)((uint32_t)c->gpr[1])); c->gpr[1] = (uint32_t)(t);; }
  goto L_00495659;
}

/* entry 004956ac */
void fn_004956ac(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6117100u + (uint64_t)c->gpr[1] * 4u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004956cb;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) { c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]); }
  goto L_004956f8;
L_004956cb:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5772624u + (uint64_t)c->gpr[1] * 4u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004956d8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004956d3u, 0x0049578bu); fn_0049578b(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004956e8;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  goto L_004956f7;
L_004956e8:;
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004956f5;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406952u)); uint32_t ret = 0x004956f5u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004956efu, t); dispatch(c, t); rr_check_return(c, ret); }
L_004956f5:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
L_004956f7:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
L_004956f8:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049570e */
void fn_0049570e(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  goto L_0049574b;
L_00495719:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[7])));
  c->gpr[3] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)6117100u + (uint64_t)c->gpr[0] * 4u));
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495730;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00495766;
  goto L_00495748;
L_00495730:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)5772624u + (uint64_t)c->gpr[0] * 4u))); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049573cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495737u, 0x0049578bu); fn_0049578b(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00495757;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967295u; uint32_t r = a | b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
L_00495748:;
  { uint32_t a = (uint32_t)c->gpr[7], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[7] = (uint32_t)(r); }
L_0049574b:;
  { uint32_t a = (uint32_t)c->gpr[7], b = rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00495719;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_00495752:;
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00495757:;
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495766;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406952u)); uint32_t ret = 0x00495766u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495760u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00495766:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406948u)); uint32_t ret = 0x00495770u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049576au, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_00495752;
}

/* entry 0049578b */
void fn_0049578b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2048u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406944u)); uint32_t ret = 0x0049579eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495798u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004957d4;
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6407184u)); uint32_t ret = 0x004957a8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004957a2u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)87u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_004957d2;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)7u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772808u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x004957bcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004957b7u, 0x00404e03u); fn_00404e03(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)12u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004957d2;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406944u)); uint32_t ret = 0x004957d0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004957cau, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_004957d2:;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
L_004957d4:;
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004957e8 */
void fn_004957e8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772836u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772828u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772840u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495802u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004957fdu, 0x004955e4u); fn_004955e4(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_0049581b;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00495816u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495810u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00495818u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495816u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_0049581b:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406968u)); rr_trace_call(0x0049581du, t); dispatch(c, t); return; }
}

/* entry 00495831 */
void fn_00495831(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772860u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772852u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772864u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049584bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495846u, 0x004955e4u); fn_004955e4(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495863;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x0049585fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495859u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00495861u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049585fu, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_00495869;
L_00495863:;
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406956u)); uint32_t ret = 0x00495869u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495863u, t); dispatch(c, t); rr_check_return(c, ret); }
L_00495869:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049587a */
void fn_0049587a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772884u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772876u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772888u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)2u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495894u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049588fu, 0x004955e4u); fn_004955e4(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004958ac;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x004958a8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004958a2u, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004958aau; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004958a8u, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_004958b2;
L_004958ac:;
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406964u)); uint32_t ret = 0x004958b2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004958acu, t); dispatch(c, t); rr_check_return(c, ret); }
L_004958b2:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004958c3 */
void fn_004958c3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772912u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772904u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772916u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)3u); c->gpr[4] = sp; }
  { uint32_t ret = 0x004958ddu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004958d8u, 0x004955e4u); fn_004955e4(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004958f8;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x004958f4u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004958eeu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004958f6u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004958f4u, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_004958fe;
L_004958f8:;
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406960u)); uint32_t ret = 0x004958feu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004958f8u, t); dispatch(c, t); rr_check_return(c, ret); }
L_004958fe:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495910 */
void fn_00495910(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772940u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772932u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)5772944u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)4u); c->gpr[4] = sp; }
  { uint32_t ret = 0x0049592au; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495925u, 0x004955e4u); fn_004955e4(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)16u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495948;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x00495944u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049593eu, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x00495946u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495944u, t); dispatch(c, t); rr_check_return(c, ret); }
  goto L_00495954;
L_00495948:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406972u)); uint32_t ret = 0x00495954u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049594eu, t); dispatch(c, t); rr_check_return(c, ret); }
L_00495954:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495968 */
void fn_00495968(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495978 */
void fn_00495978(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495985 */
void fn_00495985(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)6117140u)));
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 0049598c */
void fn_0049598c(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495992u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049598du, 0x00404331u); fn_00404331(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[0]);
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[6]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_004959a2;
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6422528u)); uint32_t ret = 0x004959a0u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x0049599au, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t t = (uint32_t)c->gpr[6]; uint32_t ret = 0x004959a2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004959a0u, t); dispatch(c, t); rr_check_return(c, ret); }
L_004959a2:;
  { uint32_t ret = 0x004959a7u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x004959a2u, 0x00404804u); fn_00404804(c); rr_check_return(c, ret); }
  { rr_trap(c, 0x004959a7u, "int3"); }
}

/* entry 004959af */
void fn_004959af(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)((uint32_t)6117140u);
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])); wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0])); c->gpr[0] = (uint32_t)(t);; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004959c1 */
void fn_004959c1(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 004959ee */
void fn_004959ee(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 004959f8 */
void fn_004959f8(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 00495a11 */
void fn_00495a11(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5])));
  c->gpr[2] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])));
  c->gpr[6] = (uint32_t)((uint32_t)c->gpr[2]);
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[7])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 8)) goto L_00495a5a;
  { int64_t p = (int64_t)(int32_t)((uint32_t)c->gpr[2]) * (int64_t)(int32_t)(uint32_t)20u; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)((uint32_t)p); }
  { uint32_t a = (uint32_t)c->gpr[3], b = (uint32_t)8u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[3] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[3]; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
L_00495a38:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495a7a;
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)20u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a - 1u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[0])), b = (uint32_t)c->gpr[3]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 13)) goto L_00495a4a;
  { uint32_t a = (uint32_t)c->gpr[3], b = rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 14)) goto L_00495a4f;
L_00495a4a:;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)4294967295u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00495a56;
L_00495a4f:;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[1]; uint32_t r = (uint32_t)(a - 1u); c->gpr[1] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[2]));
L_00495a56:;
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[1]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 9)) goto L_00495a38;
L_00495a5a:;
  { uint32_t a = (uint32_t)c->gpr[2]; uint32_t r = (uint32_t)(a + 1u); c->gpr[2] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[7])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00495a7a;
  { uint32_t a = (uint32_t)c->gpr[2], b = (uint32_t)c->gpr[6]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 7)) goto L_00495a7a;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[6]));
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[2]));
  wr32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00495a7a:;
  { uint32_t ret = 0x00495a7fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495a7au, 0x00404804u); fn_00404804(c); rr_check_return(c, ret); }
  { rr_trap(c, 0x00495a7fu, "int3"); }
}

/* entry 00495a9b */
void fn_00495a9b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)24u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[0], b = rd32((uint32_t)((uint64_t)(uint32_t)5920960u)); c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4807904u));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[1]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495ae9u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495ae4u, 0x00403602u); fn_00403602(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)((uint32_t)c->gpr[0]);
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[1]);
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495b0f */
void fn_00495b0f(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)60u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])), b = (uint32_t)291u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00495b31;
  c->gpr[0] = (uint32_t)((uint32_t)4807635u);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  goto L_00495bfc;
L_00495b31:;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967240u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4808100u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)5920960u)));
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[1]; uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967244u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967248u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967252u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967256u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967260u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967264u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[4]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967268u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[5]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495b8fu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495b8au, 0x00405b73u); fn_00405b73(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)1u));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967280u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t ret = 0x00495badu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495ba8u, 0x004027b6u); fn_004027b6(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  { uint32_t ret = 0x00495bbbu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495bb6u, 0x00401ec9u); fn_00401ec9(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967276u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)4294967284u + (uint64_t)c->gpr[5])); uint32_t ret = 0x00495bcdu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495bcau, t); dispatch(c, t); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[1] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)(r)); }
  rr_trace_call(0x00495bcfu, 0x00495bd3u); fn_00495bd3(c); return;
L_00495bfc:;
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495bd3 */
void fn_00495bd3(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)4294967272u + (uint64_t)c->gpr[5])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495bf0;
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[0]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[3]));
  goto L_00495bf9;
L_00495bf0:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967236u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
L_00495bf9:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495c3b */
void fn_00495c3b(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)12u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[0] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[4] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[3])));
  { uint32_t t = (uint32_t)c->gpr[0]; rr_trace_call(0x00495c64u, t); dispatch(c, t); return; }
}

/* entry 00495c77 */
void fn_00495c77(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[6]));
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)4807842u));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t t = rd32((uint32_t)((uint64_t)(uint32_t)6406980u)); uint32_t ret = 0x00495ca1u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495c9bu, t); dispatch(c, t); rr_check_return(c, ret); }
  rr_trace_call(0x00495ca1u, 0x00495ca2u); fn_00495ca2(c); return;
}

/* entry 00495ca2 */
void fn_00495ca2(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)4294967293u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  c->gpr[7] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base)));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[3]), (uint32_t)((uint32_t)c->gpr[7]));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->fs_base), (uint32_t)((uint32_t)c->gpr[3]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 12u; c->eip = t; return; }
}

/* entry 00495ce0 */
void fn_00495ce0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->eflags &= ~RR_DF;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[6])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)c->gpr[6]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00495cf2u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495cedu, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495d0bu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495d06u, 0x00402897u); fn_00402897(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495d1d */
void fn_00495d1d(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t ret = 0x00495d2eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495d29u, 0x004027b6u); fn_004027b6(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0])));
  wr32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6]), (uint32_t)((uint32_t)c->gpr[1]));
  { uint32_t ret = 0x00495d39u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495d34u, 0x004027b6u); fn_004027b6(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[6]));
  c->gpr[0] = (uint32_t)((uint32_t)c->gpr[6]);
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495d4a */
void fn_00495d4a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495d53u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495d4eu, 0x004027b6u); fn_004027b6(c); rr_check_return(c, ret); }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t a = (uint32_t)c->gpr[6], b = rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0])); c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00495d69;
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  { uint32_t ret = 0x00495d63u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495d5eu, 0x004027b6u); fn_004027b6(c); rr_check_return(c, ret); }
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)c->gpr[6]));
L_00495d66:;
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
L_00495d69:;
  { uint32_t ret = 0x00495d6eu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495d69u, 0x004027b6u); fn_004027b6(c); rr_check_return(c, ret); }
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = (uint32_t)4u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[1] = (uint32_t)(r); }
  goto L_00495d7d;
L_00495d76:;
  { uint32_t a = (uint32_t)c->gpr[6], b = (uint32_t)c->gpr[0]; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495d85;
  c->gpr[1] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0]));
L_00495d7d:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_and32(a, b, c->eflags); }
  if (rr_cond(c->eflags, 4)) goto L_00495d8c;
  goto L_00495d76;
L_00495d85:;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[6])));
  wr32((uint32_t)((uint64_t)(uint32_t)0u + (uint64_t)c->gpr[1]), (uint32_t)((uint32_t)c->gpr[0]));
  goto L_00495d66;
L_00495d8c:;
  { uint32_t ret = 0x00495d91u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495d8cu, 0x00404804u); fn_00404804(c); rr_check_return(c, ret); }
  { rr_trap(c, 0x00495d91u, "int3"); }
}

/* entry 00495da4 */
void fn_00495da4(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[1]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  c->eflags &= ~RR_DF;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[1] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[1], b = rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])); c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[1] = (uint32_t)(r); }
  { uint32_t ret = 0x00495db8u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495db3u, 0x00402c98u); fn_00402c98(c); rr_check_return(c, ret); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4u + (uint64_t)c->gpr[0])));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)102u; c->eflags = rr_and32(a, b, c->eflags); uint32_t r = a & b; c->gpr[0] = (uint32_t)(r); }
  if (rr_cond(c->eflags, 4)) goto L_00495dd5;
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  wr32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0]), (uint32_t)((uint32_t)1u));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t a = (uint32_t)c->gpr[0]; uint32_t r = (uint32_t)(a + 1u); c->eflags = rr_inc32(a, c->eflags); c->gpr[0] = (uint32_t)(r); }
  goto L_00495e40;
L_00495dd5:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)1u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[0]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495dfcu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495df7u, 0x00402897u); fn_00402897(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  { uint32_t a = rd32((uint32_t)((uint64_t)(uint32_t)36u + (uint64_t)c->gpr[0])), b = (uint32_t)0u; c->eflags = rr_sub32(a, b, 0u, c->eflags); }
  if (rr_cond(c->eflags, 5)) goto L_00495e14;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495e13u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495e0eu, 0x0040532bu); fn_0040532b(c); rr_check_return(c, ret); }
L_00495e14:;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  c->gpr[0] = (uint32_t)((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)291u); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495e2cu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495e27u, 0x0040299bu); fn_0040299b(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)28u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5])));
  c->gpr[3] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5])));
  c->gpr[4] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[3])));
  c->gpr[5] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)32u + (uint64_t)c->gpr[3])));
  { uint32_t t = (uint32_t)c->gpr[0]; rr_trace_call(0x00495e3bu, t); dispatch(c, t); return; }
L_00495e40:;
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495e6a */
void fn_00495e6a(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->eflags &= ~RR_DF;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495e90u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495e8bu, 0x00402897u); fn_00402897(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495ead */
void fn_00495ead(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->eflags &= ~RR_DF;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495ed3u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495eceu, 0x00402897u); fn_00402897(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495ef0 */
void fn_00495ef0(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)8u; uint32_t r = (uint32_t)(a - b - 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[3]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[7]); c->gpr[4] = sp; }
  c->eflags &= ~RR_DF;
  wr32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t a = (uint32_t)c->gpr[0], b = (uint32_t)c->gpr[0]; c->eflags = rr_xor32(a, b, c->eflags); uint32_t r = a ^ b; c->gpr[0] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[0]); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)4294967292u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)20u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)16u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)12u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495f16u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495f11u, 0x00402897u); fn_00402897(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)32u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  wr32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5]), (uint32_t)((uint32_t)c->gpr[0]));
  { uint32_t sp = c->gpr[4]; c->gpr[7] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[3] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  c->gpr[0] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)4294967288u + (uint64_t)c->gpr[5])));
  c->gpr[4] = (uint32_t)((uint32_t)c->gpr[5]);
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 4u; c->eip = t; return; }
}

/* entry 00495f33 */
void fn_00495f33(Cpu *c) {
  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[5]); c->gpr[4] = sp; }
  c->gpr[5] = (uint32_t)((uint32_t)c->gpr[4]);
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  c->gpr[6] = (uint32_t)(rd32((uint32_t)((uint64_t)(uint32_t)8u + (uint64_t)c->gpr[5])));
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)c->gpr[6]); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495f40u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495f3bu, 0x00401186u); fn_00401186(c); rr_check_return(c, ret); }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)28u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)40u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, (uint32_t)0u); c->gpr[4] = sp; }
  { uint32_t sp = c->gpr[4] - 4; wr32(sp, rd32((uint32_t)((uint64_t)(uint32_t)24u + (uint64_t)c->gpr[6]))); c->gpr[4] = sp; }
  { uint32_t ret = 0x00495f50u; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x00495f4bu, 0x0040280bu); fn_0040280b(c); rr_check_return(c, ret); }
  { uint32_t a = (uint32_t)c->gpr[4], b = (uint32_t)20u; c->eflags = rr_add32(a, b, 0u, c->eflags); uint32_t r = (uint32_t)(a + b + 0u); c->gpr[4] = (uint32_t)(r); }
  { uint32_t sp = c->gpr[4]; c->gpr[6] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t sp = c->gpr[4]; c->gpr[5] = (uint32_t)(rd32(sp)); c->gpr[4] = sp + 4; }
  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += 8u; c->eip = t; return; }
}
