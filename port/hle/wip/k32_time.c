/* Portable kernel32 time primitives. Each exported hle_kernel32_X is a real generated-import
 * C entry: reads fixed WinAPI args from guest ESP, calls host-free-for-guest helpers, sets
 * EAX, pops arguments once. GetXtendedTicks not assumed; filetimes are Win32 1601 units. */
#include "k32_internal.h"
#include <time.h>
#include <errno.h>
#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#include <pthread.h>
#endif
static inline void kret(Cpu*c,uint32_t value,unsigned narg){hle_ret(c,value,narg);}
void hle_kernel32_GetLastError(Cpu*c){kret(c,kerr(),0);}
void hle_kernel32_SetLastError(Cpu*c){kerrset(karg(c,0));kret(c,0,1);}
void hle_kernel32_GetTickCount(Cpu*c){kret(c,(uint32_t)(hle_mono_ns()/1000000ull),0);}
void hle_kernel32_GetCurrentThreadId(Cpu*c){
#ifdef _WIN32
 kret(c,GetCurrentThreadId(),0);
#else
 kret(c,(uint32_t)(uintptr_t)pthread_self(),0);
#endif
}
void hle_kernel32_GetCurrentProcessId(Cpu*c){
#ifdef _WIN32
 kret(c,GetCurrentProcessId(),0);
#else
 kret(c,(uint32_t)getpid(),0);
#endif
}
void hle_kernel32_GetCurrentProcess(Cpu*c){kret(c,0xffffffffu,0);}
void hle_kernel32_GetCurrentThread(Cpu*c){kret(c,0xfffffffeu,0);}
void hle_kernel32_QueryPerformanceCounter(Cpu*c){uint32_t p=karg(c,0);if(!krange(p,8)){kerrset(87);kret(c,0,1);return;}
#ifdef _WIN32
 LARGE_INTEGER q;QueryPerformanceCounter(&q);wr64(p,(uint64_t)q.QuadPart);
#else
 wr64(p,hle_mono_ns());
#endif
 kret(c,1,1);
}
void hle_kernel32_QueryPerformanceFrequency(Cpu*c){uint32_t p=karg(c,0);if(!krange(p,8)){kerrset(87);kret(c,0,1);return;}
#ifdef _WIN32
 LARGE_INTEGER q;QueryPerformanceFrequency(&q);wr64(p,(uint64_t)q.QuadPart);
#else
 wr64(p,1000000000ull);
#endif
 kret(c,1,1);
}
void hle_kernel32_GetSystemTimeAsFileTime(Cpu*c){uint32_t p=karg(c,0);if(!krange(p,8)){kerrset(87);kret(c,0,1);return;}
#ifdef _WIN32
 FILETIME t;GetSystemTimeAsFileTime(&t);wr32(p,t.dwLowDateTime);wr32(p+4,t.dwHighDateTime);
#else
 struct timespec s;if(clock_gettime(CLOCK_REALTIME,&s)!=0){kerrset(87);kret(c,0,1);return;}uint64_t q=((uint64_t)s.tv_sec+11644473600ull)*10000000ull+(uint64_t)(s.tv_nsec/100);
 wr64(p,q);
#endif
 kret(c,0,1);
}
void hle_k32_register_time(void){(void)0;}
