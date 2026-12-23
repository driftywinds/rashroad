/* HLE shared runtime: logging, times, blocking lock helpers, handle table and guest allocation.
 * No native Win32 function is exported by HLE. Clock and SLEEP are host facilities only. */
#include "hle.h"
#include "api.h"
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#ifdef _WIN32
#include <windows.h>
#else
#include <time.h>
#endif
void hle_log(const char*fmt,...){va_list a;va_start(a,fmt);vfprintf(stderr,fmt,a);putc('\n',stderr);va_end(a);fflush(stderr);}
_Noreturn void hle_abort(const char*fmt,...){va_list a;va_start(a,fmt);vfprintf(stderr,fmt,a);fputc('\n',stderr);va_end(a);fflush(stderr);abort();}
_Noreturn void hle_missing(const char*dll,const char*name,const uint32_t*a,unsigned n){fprintf(stderr,"HLE UNIMPLEMENTED %s!%s\n",dll,name);if(a)for(unsigned i=0;i<n;i++)fprintf(stderr,"  arg[%u]=%08x\n",i,a[i]);fflush(stderr);abort();}
/* hle_ret is inline in hle.h */
void hle_wait_begin(void){rr_enter_blocking();} void hle_wait_end(void){rr_leave_blocking();}
void hle_block_enter(void){hle_wait_begin();} void hle_block_leave(void){hle_wait_end();}
uint64_t hle_mono_ns(void){
#ifdef _WIN32
    LARGE_INTEGER t,f;QueryPerformanceCounter(&t);QueryPerformanceFrequency(&f);return f.QuadPart?(uint64_t)t.QuadPart*1000000000ull/(uint64_t)f.QuadPart:0;
#else
    struct timespec t;clock_gettime(CLOCK_MONOTONIC,&t);return(uint64_t)t.tv_sec*1000000000ull+(uint64_t)t.tv_nsec;
#endif
}
uint32_t hle_mono_ms(void){return(uint32_t)(hle_mono_ns()/1000000ull);}uint32_t hle_now_ms(void){return hle_mono_ms();}
#ifndef RR_HLE_NO_HOST_WAIT
void hle_sleep_blocking(uint32_t ms){/* timed blocking helper, not used by nonblocking tests */ hle_wait_begin();
#ifdef _WIN32
    Sleep(ms);
#else
    struct timespec t={ms/1000u,(long)(ms%1000u)*1000000L};nanosleep(&t,NULL);
#endif
    hle_wait_end();}
#endif
uint32_t hle_callback(Cpu*c,uint32_t fn,int argc,const uint32_t*args){return guest_call(c,fn,argc,args);}
/* Fixed resource registry. Values are numeric, not guest-pointers; callers compare kind. */
typedef struct HleEntry {uint32_t kind,gen;int alive;uintptr_t data;} HleEntry;
static HleEntry table[16384]; static uint32_t next_gen=1;
uint32_t hle_handle_add(int kind,void*p){if(!p||kind<=0)return 0;for(unsigned i=0;i<16384;i++)if(!table[i].alive){table[i].alive=1;table[i].kind=(uint32_t)kind;table[i].gen=++next_gen;table[i].data=(uintptr_t)p;return 0x3000u+i*4u;}return 0;}
void *hle_handle_get(uint32_t id,int kind){if(id<0x3000u||(id-0x3000u)%4u)return NULL;unsigned i=(id-0x3000u)/4u;if(i>=16384||!table[i].alive||table[i].kind!=(uint32_t)kind)return NULL;return(void*)table[i].data;}
void hle_handle_remove(uint32_t id,int kind){if(id<0x3000u||(id-0x3000u)%4u)return;unsigned i=(id-0x3000u)/4u;if(i<16384&&table[i].alive&&table[i].kind==(uint32_t)kind)table[i].alive=0;}
void hle_handle_reset(void){memset(table,0,sizeof table);}
/* Guest allocations are committed within the 32-bit window and never use host addresses. */
static uint32_t guest_top=0x20000000u;
uint32_t hle_guest_alloc(size_t n){if(!n||n>0x10000000u)return 0;uint32_t a=(guest_top+0xfffu)&~0xfffu;if(a+n>0x4fffffff)return 0;rr_mem_commit(a,(uint32_t)((n+0xfffu)&~0xfffu));memset(g_mem+a,0,n);guest_top=a+(uint32_t)((n+0xfffu)&~0xfffu);return a;}
void hle_guest_free(uint32_t guest){(void)guest;}
/* slot allocation uses HLE_METHOD_ENTRY(base,slot) from hle.h */
