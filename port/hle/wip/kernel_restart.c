/* Portable kernel32 API implementation, Windows x64 development and future Android.
 * No Win32 calls are implemented by these routines. The fixed guest import wrapper reads
 * arguments & pops; exported hle_k32_* here take concrete 32-bit values and return EAX.
 * The common guest-memory allocator, guest ranges, locks, handles are numeric, never host
 * C addresses. Host objects are bookkeeping in opaque runtime tables, no host pointers
 * are exposed in guest memory. Calling these C routines directly does not pop guest ESP. */
#include "hle.h"
#include "api.h"
#include "kernel_port.hpp"
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <time.h>
#include <errno.h>
#include <limits.h>
#include <string.h>
#include <sys/types.h>
#include <sys/stat.h>
#ifdef _WIN32
#include <windows.h>
#define K_EXPORT __declspec(dllexport)
#else
#include <unistd.h>
#include <sys/mman.h>
#include <pthread.h>
#endif
/* guest offsets outside low 64k and inside IAT 32-bit address space. No unallocated pages
 * are dereferenced unless caller intentionally has a guest buffer; range validation occurs
 * at public entry before rd/wr and errors returned, avoiding host fault. */
static int gvalid(uint32_t p,size_t n){return p>=0x10000u && (uint64_t)p+(uint64_t)n<=0x100000000ull;}
static int gin(uint32_t p,size_t n){return gvalid(p,n)&&p+n>p;}
static int gcopyin(void*b,uint32_t p,size_t n){if(n&&!gvalid(p,n))return 0;if(n)memcpy(b,g_mem+(uint32_t)p,n);return 1;}
static int gcopyout(uint32_t p,const void*b,size_t n){if(n&&!gvalid(p,n))return 0;if(n)memcpy(g_mem+(uint32_t)p,b,n);return 1;}
static HpU64 pack64(uint64_t x){uint32_t lo=(uint32_t)x,hi=(uint32_t)(x>>32);return HpU64{lo,hi};}
static uint64_t unpack64(HpU64 x){return(uint64_t)x.low|((uint64_t)x.high<<32);}
static int32_t f32(uint32_t x){return(int32_t)x;}
typedef struct HostFile {int type;uint64_t pos;int canread,canwrite,append,async;uint32_t flags;void *obj;} HostFile;
/* k_obj_store (next file) owns the opaque ids, with kind-scoped handles and native objects.
 * Include it into the portable build as a unity translation unit (no host ABI assumptions). */
#include "kernel_store.inc"
