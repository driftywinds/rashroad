/* Portable kernel32 time/error/process APIs. Direct concrete values match Win32 ABI;
 * generated guest entry wrappers will pop their fixed explicit argument stack separately.
 * No APIs are accepted as done merely because compiling; unit tests compare observable
 * times/errors with native Windows and frozen guest memory.
 */
#include "hle.h"
#include "api.h"
#include "kernel_port.hpp"
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <time.h>
#include <errno.h>
#include <limits.h>
#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#include <pthread.h>
#endif
#define KK_EXPORT
static _Thread_local uint32_t kp_err;
uint32_t hle_errnum(void){return kp_err;}
uint32_t hle_errset(uint32_t e){kp_err=e;return e;}
#define ERR(e) do{kp_err=(uint32_t)(e);return 0;}while(0)
#define TEP(p,n) do{if(!(p))ERR(87);}while(0)
static int ptr_ok(uint32_t p,uint32_t n){return p>=0x10000u && (uint64_t)p+(uint64_t)n<=0x100000000ull;}
/* hle_k32_* take concrete values; this source does not pop synthetic stack. */
uint32_t hle_k32_GetLastError(void){return kp_err;}
uint32_t hle_k32_SetLastError(uint32_t e){kp_err=e;return 0;}
uint32_t hle_k32_GetCurrentThreadId(void){
#ifdef _WIN32
 return GetCurrentThreadId();
#else
 return (uint32_t)(uintptr_t)pthread_self();
#endif
}
uint32_t hle_k32_GetCurrentProcessId(void){
#ifdef _WIN32
 return GetCurrentProcessId();
#else
 return (uint32_t)getpid();
#endif
}
uint32_t hle_k32_GetCurrentProcess(void){return 0xffffffffu;}
uint32_t hle_k32_GetCurrentThread(void){return 0xfffffffeu;}
uint32_t hle_k32_GetACP(void){return 1252u;}
uint32_t hle_k32_GetOEMCP(void){return 437u;}
uint32_t hle_k32_GetTickCount(void){return (uint32_t)(hle_mono_ns()/1000000ull);}
static void half_now(int32_t &out,int which){
#ifdef _WIN32
 SYSTEMTIME t;if(which)GetLocalTime(&t);else GetSystemTime(&t);out=10000000*t.wYear+100000*t.wMonth+10000*t.wDay+1000*t.wHour+100*t.wMinute+10*t.wSecond+t.wMilliseconds/100;
#else
 (void)which;out=0;/* no timezone locale claimed on this development host */
#endif
}
static uint32_t clock_filetime(uint64_t &q){
#ifdef _WIN32
 FILETIME t;GetSystemTimeAsFileTime(&t);q=(uint64_t)t.dwHighDateTime<<32|t.dwLowDateTime;
#else
 struct timespec t;if(clock_gettime(CLOCK_REALTIME,&t)!=0)return 0;q=((uint64_t)t.tv_sec+11644473600ull)*10000000ull+(uint64_t)t.tv_nsec/100ull;
#endif
 return 1;
}
uint32_t hle_k32_GetSystemTimeAsFileTime(uint32_t out){uint64_t q;if(!ptr_ok(out,8))ERR(87);if(!clock_filetime(q))ERR(50);wr64(out,q);return 0;}
uint32_t hle_k32_QueryPerformanceFrequency(uint32_t out){
 if(!ptr_ok(out,8))ERR(87);
#ifdef _WIN32
 LARGE_INTEGER q;QueryPerformanceFrequency(&q);wr64(out,(uint64_t)q.QuadPart);
#else
 wr64(out,1000000000ull);
#endif
 return 1;
}
uint32_t hle_k32_QueryPerformanceCounter(uint32_t out){if(!ptr_ok(out,8))ERR(87);
#ifdef _WIN32
 LARGE_INTEGER q;QueryPerformanceCounter(&q);wr64(out,(uint64_t)q.QuadPart);
#else
 wr64(out,hle_mono_ns());
#endif
 return 1;
}
static uint32_t time_values(uint32_t out,int local){
 if(!ptr_ok(out,16))ERR(87);int32_t*blk=(int32_t*)g_mem+out/4;/* outneed not aligned: guest may pass 4-aligned on i386, unaligned absolute is supported here */
 uint16_t v[8]={0};
#ifdef _WIN32
 SYSTEMTIME s;if(local)GetLocalTime(&s);else GetSystemTime(&s);v[0]=s.wYear;v[1]=s.wMonth;v[2]=s.wDayOfWeek;v[3]=s.wDay;v[4]=s.wHour;v[5]=s.wMinute;v[6]=s.wSecond;v[7]=s.wMilliseconds;
#else
 struct tm s;time_t now=time(NULL);if(local)localtime_r(&now,&s);else gmtime_r(&now,&s);v[0]=(uint16_t)(s.tm_year+1900);v[1]=(uint16_t)(s.tm_mon+1);v[2]=(uint16_t)s.tm_wday;v[3]=(uint16_t)s.tm_mday;v[4]=(uint16_t)s.tm_hour;v[5]=(uint16_t)s.tm_min;v[6]=(uint16_t)s.tm_sec;v[7]=0;
#endif
 for(int i=0;i<8;i++)wr16(out+(uint32_t)(i*2),v[i]);(void)blk;return 0;
}
uint32_t hle_k32_GetSystemTime(uint32_t out){return time_values(out,0);}
uint32_t hle_k32_GetLocalTime(uint32_t out){return time_values(out,1);}
uint32_t hle_k32_Sleep(uint32_t ms){if(ms>0x7ffffffeu)ms=0x7ffffffeu;hle_wait_begin();
#ifdef _WIN32
 Sleep(ms);
#elif _POSIX_TIMERS
 struct timespec t={(time_t)(ms/1000u),(long)(ms%1000u)*1000000L};while(nanosleep(&t,&t)&&errno==EINTR){}
#else
 (void)ms;
#endif
 hle_wait_end();return 0;}
int32_t hle_k32_SleepEx(uint32_t ms,uint32_t alert){hle_k32_Sleep(ms);return alert?0:0;}
