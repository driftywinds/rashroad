/* Host-side boundary used by portable M2 implementation. Portable low-level time is
 * clock_gettime/QueryPerformanceCounter for guest-visible Win32 timing; these are not
 * implementations of Win32 APIs and never return host errors/pointers into guest memory. */
#include "hle.h"
#include "api.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdarg.h>
#include <time.h>
#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif
uint64_t hle_mono_ns(void){
#ifdef _WIN32
 LARGE_INTEGER q,f;QueryPerformanceFrequency(&f);QueryPerformanceCounter(&q);return(uint64_t)q.QuadPart*1000000000ull/(uint64_t)f.QuadPart;
#else
 struct timespec t;clock_gettime(CLOCK_MONOTONIC,&t);return(uint64_t)t.tv_sec*1000000000ull+(uint64_t)t.tv_nsec;
#endif
}
/* These calls occur while the caller holds the global guest lock. Release it while blocking. */
void hle_wait_begin(void){rr_enter_blocking();} void hle_wait_end(void){rr_leave_blocking();}
void hle_abort_reason(const char *s){fputs("HLE abort: ",stderr);fputs(s==NULL?"null":s,stderr);fputc('\n',stderr);fflush(stderr);abort();}
void hle_shutdown_resources(void){hle_handle_reset();}
