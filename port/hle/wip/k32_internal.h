/* Private portable Win32 kernel adapter. Guest callers arrive through generated imports;
 * tests register entry functions at rr_register_hle(...). Host objects never become guest
 * pointers. get_error is TLS, handles are numeric indices with kind/liveness checks. */
#ifndef RR_K32_INTERNAL_H
#define RR_K32_INTERNAL_H
#include "hle.h"
#include "api.h"
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <limits.h>
#ifdef __cplusplus
extern "C" {
#endif
static inline uint32_t karg(Cpu*c,unsigned i){return rd32(c->gpr[4]+4u+4u*i);}
static inline int krange(uint32_t p,size_t n){return p>=0x10000u&&(uint64_t)p+n<=0x100000000ull;}
static inline uint32_t kerr(void){return hle_error_get();}static inline uint32_t kerrset(uint32_t e){return hle_error_set(e);}
uint64_t hle_mono_ns(void);void rr_enter_blocking(void);void rr_leave_blocking(void);void rr_mem_commit(uint32_t a,uint32_t n);
void hle_wait_begin(void);void hle_wait_end(void);
void hle_k32__register_time(void);
#ifdef __cplusplus
}
#endif
#endif
