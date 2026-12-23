/* Small ancillary portable services for kernel unit tests. Real runtime owns rr_* lock and
 * guest dispatch; this file contains only HLE helper symbols and portable timing/clocks. */
#include "hle.h"
#include "api.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdarg.h>
#include <time.h>
#include <limits.h>
#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif
static _Thread_local int tls_err;
uint32_t hle_error_set(uint32_t e){tls_err=(int)(uint32_t)e;return e;}
uint32_t hle_error_get(void){return(uint32_t)tls_err;}
void hle_wait_begin(void){rr_enter_blocking();}
void hle_wait_end(void){rr_leave_blocking();}
void hle_sleep_blocking(uint32_t ms){rr_enter_blocking();
#ifdef _WIN32
 Sleep(ms>0x7ffffffeu?0x7ffffffeu:ms);
#else
 struct timespec t={(time_t)(ms/1000u),(long)(ms%1000u)*1000000L};nanosleep(&t,NULL);
#endif
 rr_leave_blocking();}
uint64_t hle_mono_ns(void){
#ifdef _WIN32
 LARGE_INTEGER q,f;QueryPerformanceFrequency(&f);QueryPerformanceCounter(&q);return(uint64_t)q.QuadPart*1000000000ull/(uint64_t)f.QuadPart;
#else
 struct timespec t;clock_gettime(CLOCK_MONOTONIC,&t);return(uint64_t)t.tv_sec*1000000000ull+(uint64_t)t.tv_nsec;
#endif
}
uint32_t hle_mono_ms(void){return(uint32_t)(hle_mono_ns()/1000000ull);}uint32_t hle_now_ms(void){return hle_mono_ms();}
void hle_handle_reset(void){}
uint32_t hle_guest_alloc(size_t n){(void)n;return 0;}void hle_guest_free(uint32_t a){(void)a;}
uint32_t hle_callback(Cpu*c,uint32_t fn,int argc,const uint32_t*argv){(void)c;(void)fn;(void)argc;(void)argv;return 0;}
void hle_log(const char*fmt,...){va_list a;va_start(a,fmt);vfprintf(stderr,fmt,a);va_end(a);fputc('\n',stderr);fflush(stderr);}
_Noreturn void hle_abort(const char*fmt,...){va_list a;va_start(a,fmt);vfprintf(stdout,fmt,a);va_end(a);fputc('\n',stdout);fflush(stdout);abort();}
_Noreturn void hle_missing(const char*d,const char*n,const uint32_t*a,unsigned k){(void)d;(void)n;(void)a;(void)k;hle_abort("unimplemented kernel test function");}
