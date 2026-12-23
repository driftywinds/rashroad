/* Linkage-only implementations of portable helper symbols (the frozen runtime's dispatch
 * supplies actual memory/cpu/dispatch/guest). No registered HLE or dispatch stubs. */
#include "hle.h"
#include "api.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <time.h>
#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif
static _Thread_local uint32_t errtg;
uint32_t hle_error_set(uint32_t e){errtg=e;return e;}
uint32_t hle_error_get(void){return errtg;}
void rr_enter_blocking(void){}
void rr_leave_blocking(void){}
void hle_wait_begin(void){}
void hle_wait_end(void){}
void hle_sleep_blocking(uint32_t ms){(void)ms;}
uint64_t hle_mono_ns(void){
#ifdef _WIN32
 LARGE_INTEGER q,f;QueryPerformanceCounter(&q);QueryPerformanceFrequency(&f);return(uint64_t)q.QuadPart*1000000000ull/(uint64_t)f.QuadPart;
#else
 struct timespec ts;clock_gettime(CLOCK_MONOTONIC,&ts);return(uint64_t)ts.tv_sec*1000000000ull+(uint64_t)ts.tv_nsec;
#endif
}
uint32_t hle_mono_ms(void){return(uint32_t)(hle_mono_ns()/1000000ull);}
uint32_t hle_now_ms(void){return hle_mono_ms();}
uint32_t hle_handle_add(int kind,void*obj){(void)kind;(void)obj;return 0;}
void *hle_handle_get(uint32_t id,int kind){(void)id;(void)kind;return NULL;}
void hle_handle_remove(uint32_t id,int kind){(void)id;(void)kind;}
void hle_handle_reset(void){}
uint32_t hle_guest_alloc(size_t n){(void)n;return 0;}void hle_guest_free(uint32_t a){(void)a;}
void hle_log(const char *fmt,...){va_list a;va_start(a,fmt);vfprintf(stderr,fmt,a);va_end(a);fputc('\n',stderr);}
_Noreturn void hle_abort(const char *fmt,...){va_list a;va_start(a,fmt);vfprintf(stdout,fmt,a);va_end(a);fputc('\n',stdout);fflush(stdout);abort();}
_Noreturn void hle_missing(const char*d,const char*n,const uint32_t*a,unsigned k){(void)d;(void)n;(void)a;(void)k;hle_abort("unimplemented");}
