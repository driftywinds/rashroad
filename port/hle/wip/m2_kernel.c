/* M2 portable kernel32 implementation. Real stack -> argument entry wrappers are in the
 * generated plain-C DLL call sites; this module returns typed EAX and touches only guest
 * numeric addresses through rd/wr. Host state indexed by numeric handles, never unmarshaled.
 * Unimplemented names intentionally reach generated abort path, never fake success. */
#include "hle.h"
#include "api.h"
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <time.h>
#include <errno.h>
#include <limits.h>
#include <stdarg.h>
#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#include <pthread.h>
#endif
#define A(i) ((i)<n?a[i]:0u)
#define GP(p) ((uint32_t)(p)>=0x10000u)
static _Thread_local uint32_t hle_last_error=0;
uint32_t hle_err_get(void){return hle_last_error;}
static void hle_err(uint32_t e){hle_last_error=e;}
static int hle_win_eq(const char *a,const char *b){return strcasecmp(a,b)==0;}
uint32_t hle_mono_ms(void){return(uint32_t)(hle_mono_ns()/1000000ull);}
uint32_t hle_now_ms(void){return hle_mono_ms();}
/* Public HLE helper implementation that other runtime modules can bind by these exact names. */
uint32_t rr_m2_GetLastError(Cpu*c,const uint32_t*a,unsigned n){(void)c;(void)a;(void)n;return hle_last_error;}
uint32_t rr_m2_SetLastError(Cpu*c,const uint32_t*a,unsigned n){(void)c;hle_err(A(0));return 0;}
uint32_t rr_m2_GetCurrentProcessId(Cpu*c,const uint32_t*a,unsigned n){(void)c;(void)a;(void)n;
#ifdef _WIN32
 return GetCurrentProcessId();
#else
 return(uint32_t)getpid();
#endif
}
uint32_t rr_m2_GetCurrentThreadId(Cpu*c,const uint32_t*a,unsigned n){(void)c;(void)a;(void)n;
#ifdef _WIN32
 return GetCurrentThreadId();
#else
 static _Thread_local uint32_t id;if(!id)id=(uint32_t)(uintptr_t)pthread_self();return id;
#endif
}
uint32_t rr_m2_GetCurrentProcess(Cpu*c,const uint32_t*a,unsigned n){(void)c;(void)a;(void)n;return 0xffffffffu;}
uint32_t rr_m2_GetCurrentThread(Cpu*c,const uint32_t*a,unsigned n){(void)c;(void)a;(void)n;return 0xfffffffeu;}
uint32_t rr_m2_GetProcessHeap(Cpu*c,const uint32_t*a,unsigned n){(void)c;(void)a;(void)n;return 0x71000100u;}
uint32_t rr_m2_GetACP(Cpu*c,const uint32_t*a,unsigned n){(void)c;(void)a;(void)n;return 1252u;}
uint32_t rr_m2_GetOEMCP(Cpu*c,const uint32_t*a,unsigned n){(void)c;(void)a;(void)n;return 437u;}
uint32_t rr_m2_GetTickCount(Cpu*c,const uint32_t*a,unsigned n){(void)c;(void)a;(void)n;return hle_mono_ms();}
uint32_t rr_m2_IsDebuggerPresent(Cpu*c,const uint32_t*a,unsigned n){(void)c;(void)a;(void)n;return 0;}
/* ISA feature bits are kernel32 architectural detection; proxy only explicitly known CPU
 * properties, zero for Windows-modern-only SSE4/etc? This implementation does not yet present them. */
uint32_t rr_m2_IsProcessorFeaturePresent(Cpu*c,const uint32_t*a,unsigned n){(void)c;uint32_t x=A(0);return(x==10u||x==6u||x==9u)?0u:0u;
}
uint32_t rr_m2_QueryPerformanceFrequency(Cpu*c,const uint32_t*a,unsigned n){(void)c;if(!n||!GP(a[0])){hle_err(87);return 0;}
#ifdef _WIN32
 LARGE_INTEGER x;QueryPerformanceFrequency(&x);wr32(a[0],(uint32_t)x.QuadPart);wr32(a[0]+4,(uint32_t)((uint64_t)x.QuadPart>>32));
#else
 wr32(a[0],1000000u);wr32(a[0]+4,0);
#endif
 return 1;}
uint32_t rr_m2_QueryPerformanceCounter(Cpu*c,const uint32_t*a,unsigned n){(void)c;if(!n||!GP(a[0])){hle_err(87);return 0;}
#ifdef _WIN32
 LARGE_INTEGER x;QueryPerformanceCounter(&x);wr32(a[0],(uint32_t)x.QuadPart);wr32(a[0]+4,(uint32_t)((uint64_t)x.QuadPart>>32));
#else
 uint64_t x=hle_mono_ns()/1000ull;wr32(a[0],(uint32_t)x);wr32(a[0]+4,(uint32_t)(x>>32));
#endif
 return 1;}
uint32_t rr_m2_GetSystemTimeAsFileTime(Cpu*c,const uint32_t*a,unsigned n){(void)c;if(!n||!GP(a[0])){hle_err(87);return 0;}
#ifdef _WIN32
 FILETIME t;GetSystemTimeAsFileTime(&t);wr32(a[0],t.dwLowDateTime);wr32(a[0]+4,t.dwHighDateTime);
#else
 struct timespec t;clock_gettime(CLOCK_REALTIME,&t);uint64_t x=((uint64_t)t.tv_sec+11644473600ull)*10000000ull+(uint64_t)t.tv_nsec/100ull;wr32(a[0],(uint32_t)x);wr32(a[0]+4,(uint32_t)(x>>32));
#endif
 return 0;}
uint32_t rr_m2_Sleep(Cpu*c,const uint32_t*a,unsigned n){(void)c;uint32_t ms=A(0);if(ms>0x7ffffffeu)ms=0x7ffffffeu;hle_wait_begin();
#ifdef _WIN32
 Sleep(ms);
#else
 struct timespec x={(time_t)(ms/1000u),(long)(ms%1000u)*1000000L};nanosleep(&x,NULL);
#endif
 hle_wait_end();return 0;}
