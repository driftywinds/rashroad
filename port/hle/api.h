/* HLE helpers. Plain C11; read guest inputs from immutable a[] loaded by the
 * generated fixed-arity wrapper. Writes via mem.h wr helpers. A handler calls
 * hle_ret ONCE. Host allocation/objects stay inside host module tables; they
 * are never put in guest fields. All helpers are pure C infrastructure and
 * Linux/macOS/Android can implement them without Win32. */
#ifndef RR_HLE_API_H
#define RR_HLE_API_H
#include "hle.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <stdint.h>
/* All guest-range safety helpers assume g_mem already reserved; low page invalid. */
#define HLE_GUEST_OK(p,n) ((uint32_t)(p)>=0x10000u && ((uint64_t)(uint32_t)(p)+(uint64_t)(n)<=0xffffffffull))
#define HLE_PLACE(addr,buf,len) do{if(!HLE_GUEST_OK(addr,len))hle_abort("HLE bad guest write: %08x + %u",(unsigned)(addr),(unsigned)(len));if(len)memcpy(g_mem+(uint32_t)(addr),(buf),(size_t)(len));}while(0)
#define HLE_PEEK(addr,buf,len) do{if(!HLE_GUEST_OK(addr,len))hle_abort("HLE bad guest read: %08x + %u",(unsigned)(addr),(unsigned)(len));if(len)memcpy((buf),g_mem+(uint32_t)(addr),(size_t)(len));}while(0)
/* For generated fixed-entry wrappers; these calls are not to be used for COM thiscall. */
#define HLE_STDCALL_ARGS(nargs) ((nargs)<=32)
#define HLE_CALL_WINAPI(c,name,a,n) ((uint32_t)(name)((c),(a),(n)))
/* Shared state helpers definitions live once in common.c. */
uint32_t hle_guest_reserve(size_t size); /* newly committed guest region, zeroed; 0 failure */
void hle_guest_release(uint32_t addr,size_t size); /* only module resources not runtime-owned */
/* Path resolution: guest UTF-8 relative path -> host path. for_write==0 searches
 * the game folder (read-only), for_write!=0 maps into the per-user save folder.
 * Rejects absolute paths, drive letters, "..", and the original executable. */
int hle_path_resolve(const char *guest_utf8, int for_write, char *out, size_t cap);
const char *hle_path_file(const char *filename,char *out,size_t cap); /* NULL unavailable */
const char *hle_path_private(const char *relative,char *out,size_t cap);
uint8_t *hle_file_read_all(const char *guest_utf8, size_t *len_out); /* malloc'd; caller frees */
/* UTF-8 / UTF-16 codecs (host buffers; malformed input yields U+FFFD). */
uint32_t hle_utf8_to_utf16(const char*,uint16_t*,size_t); uint32_t hle_utf16_to_utf8(const uint16_t*,size_t,char*,size_t);
uint32_t hle_error_set(uint32_t err); uint32_t hle_error_get(void);
/* Current nesting depth of hle_wait_begin(): 0 means the global guest lock is held. */
int hle_block_depth(void);
/* Game folder selection (called by runtime/main or a test). */
void hle_runtime_start(const char *game_dir);
const char *hle_game_dir(void);
/* Static allocated guest area for objects. LastError is TLS on each host thread. */
#endif
