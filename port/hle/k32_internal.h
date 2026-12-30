/* Private kernel32-layer helpers shared by the k32_*.c modules. */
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
static inline uint32_t karg(Cpu *c, unsigned i)
{
    return rd32(c->gpr[4] + 4u + 4u * i);
}
static inline int krange(uint32_t p, size_t n)
{
    return p >= 0x10000u && (uint64_t)p + (uint64_t)n <= 0x100000000ull;
}
static inline uint32_t kerr(void)
{
    return hle_error_get();
}
static inline uint32_t kerrset(uint32_t e)
{
    return hle_error_set(e);
}
/* Values returned by hle_handle_add: numeric opaque ids, never host pointers. */
enum {
    HLE_KIND_FILE = 0x1001,
    HLE_KIND_MAPPING = 0x1002,
    HLE_KIND_FIND = 0x1003,
    HLE_KIND_SYNC = 0x1004,
    HLE_KIND_THREAD = 0x1005,
    HLE_KIND_PROCESS = 0x1006,
    HLE_KIND_REGKEY = 0x1007
};
/* Guest allocation hook implemented in k32_heap.c. */
uint32_t k32_guest_alloc(size_t bytes);
int k32_guest_free(uint32_t ptr);
/* Virtual arena (k32_virtual.c), shared with the file-mapping layer. */
uint32_t k32_va_alloc(uint32_t wanted, uint32_t size, uint32_t protect);
int k32_va_free(uint32_t addr, uint32_t size, uint32_t type);
/* Execution threads (k32_thread.c). */
uint32_t k32_current_tid(void);
int k32_thread_wait_handle(uint32_t handle, uint32_t timeout_ms, uint32_t *result);
int k32_thread_close_handle(uint32_t handle);
/* Synchronization handles (k32_sync.c). */
int k32_sync_wait_handle(uint32_t handle, uint32_t timeout_ms, uint32_t *result);
int k32_sync_close_handle(uint32_t handle);
/* Guest string helpers (k32_util.c). */
uint32_t k32_wlen(uint32_t p, uint32_t max_chars);
int k32_wcopy_host(uint32_t p, uint32_t max_chars, uint16_t *out, size_t cap);
int k32_wput(uint32_t dst, uint32_t cap_chars, const uint16_t *src);
char *k32_wdup_u8(uint32_t p, uint32_t max_chars);
char *k32_adup_u8(uint32_t p, uint32_t max_bytes);
uint32_t k32_alen(uint32_t p, uint32_t max_bytes);
/* Code-page conversions (k32_locale.c). Return bytes/units required (excluding
 * NUL); never write a NUL terminator themselves. */
size_t k32_u8_from_cp(uint32_t cp, const uint8_t *in, size_t n, char *out, size_t cap, uint32_t *used_default);
size_t k32_u8_to_cp(uint32_t cp, const char *u8, size_t n, uint8_t *out, size_t cap, uint32_t *used_default);
uint32_t k32_acp(void);
uint32_t k32_oemcp(void);
#ifdef __cplusplus
}
#endif
/* comdlg32.c: a file opened for writing was closed (ok), or could not be written. Tells the player about saves. */
void hle_save_written(const char *path, int ok);
void hle_continue_last_save(void);
void hle_new_game(void);
#endif
