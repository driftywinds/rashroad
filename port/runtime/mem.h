#ifndef RR_MEM_H
#define RR_MEM_H
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "cpu.h"
#include "profile.h"
#ifdef __cplusplus
extern "C" {
#endif
/* Flat 4 GiB guest address space. g_mem is NULL until rr_mem_init has reserved it;
   host pointer = g_mem + (uint32_t)addr. Read/write helpers commit pages on demand
   and abort with a diagnostic on an access below 0x10000 or on failure. */
extern uint8_t *g_mem;
/* Variants accepting an explicit base let translated functions cache g_mem in a
   local once, instead of reloading the global pointer around every helper call. */
static inline uint8_t rr_rd8m(uint8_t *m, uint32_t a) { uint8_t v; memcpy(&v, m + a, 1); return v; }
static inline uint16_t rr_rd16m(uint8_t *m, uint32_t a) { uint16_t v; memcpy(&v, m + a, 2); return v; }
static inline uint32_t rr_rd32m(uint8_t *m, uint32_t a) { uint32_t v; memcpy(&v, m + a, 4); return v; }
static inline uint64_t rr_rd64m(uint8_t *m, uint32_t a) { uint64_t v; memcpy(&v, m + a, 8); return v; }
static inline void rr_wr8m(uint8_t *m, uint32_t a, uint8_t v) { memcpy(m + a, &v, 1); }
static inline void rr_wr16m(uint8_t *m, uint32_t a, uint16_t v) { memcpy(m + a, &v, 2); }
static inline void rr_wr32m(uint8_t *m, uint32_t a, uint32_t v) { memcpy(m + a, &v, 4); }
static inline void rr_wr64m(uint8_t *m, uint32_t a, uint64_t v) { memcpy(m + a, &v, 8); }
int rr_mem_init(void);                 /* reserve; returns 0 on success */
void rr_mem_commit(uint32_t addr, uint32_t len);
void *rr_host(uint32_t addr);
int rr_map_file(uint32_t addr, const char *path); /* kernel mapping of an existing file (game data, read-only) */
void rr_mem_shutdown(void);
#ifdef RR_PROFILE
uint8_t rr_prof_rd8(uint32_t a);
uint16_t rr_prof_rd16(uint32_t a);
uint32_t rr_prof_rd32(uint32_t a);
uint64_t rr_prof_rd64(uint32_t a);
void rr_prof_wr8(uint32_t a, uint8_t v);
void rr_prof_wr16(uint32_t a, uint16_t v);
void rr_prof_wr32(uint32_t a, uint32_t v);
void rr_prof_wr64(uint32_t a, uint64_t v);
uint8_t rr_prof_rd8m(uint8_t *m, uint32_t a);
uint16_t rr_prof_rd16m(uint8_t *m, uint32_t a);
uint32_t rr_prof_rd32m(uint8_t *m, uint32_t a);
uint64_t rr_prof_rd64m(uint8_t *m, uint32_t a);
void rr_prof_wr8m(uint8_t *m, uint32_t a, uint8_t v);
void rr_prof_wr16m(uint8_t *m, uint32_t a, uint16_t v);
void rr_prof_wr32m(uint8_t *m, uint32_t a, uint32_t v);
void rr_prof_wr64m(uint8_t *m, uint32_t a, uint64_t v);
#define rd8(a) rr_prof_rd8(a)
#define rd16(a) rr_prof_rd16(a)
#define rd32(a) rr_prof_rd32(a)
#define rd64(a) rr_prof_rd64(a)
#define wr8(a, v) rr_prof_wr8((a), (v))
#define wr16(a, v) rr_prof_wr16((a), (v))
#define wr32(a, v) rr_prof_wr32((a), (v))
#define wr64(a, v) rr_prof_wr64((a), (v))
#else
static inline uint8_t rd8(uint32_t a) { uint8_t v; memcpy(&v, g_mem + a, 1); return v; }
static inline uint16_t rd16(uint32_t a) { uint16_t v; memcpy(&v, g_mem + a, 2); return v; }
static inline uint32_t rd32(uint32_t a) { uint32_t v; memcpy(&v, g_mem + a, 4); return v; }
static inline uint64_t rd64(uint32_t a) { uint64_t v; memcpy(&v, g_mem + a, 8); return v; }
static inline void wr8(uint32_t a, uint8_t v) { memcpy(g_mem + a, &v, 1); }
static inline void wr16(uint32_t a, uint16_t v) { memcpy(g_mem + a, &v, 2); }
static inline void wr32(uint32_t a, uint32_t v) { memcpy(g_mem + a, &v, 4); }
static inline void wr64(uint32_t a, uint64_t v) { memcpy(g_mem + a, &v, 8); }
#endif
#ifdef __cplusplus
}
#endif
#endif
