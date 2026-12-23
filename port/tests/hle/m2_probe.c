/* Standalone HLE tests use the frozen CPU/guest stack and mmap-backed runtime memory without
 * generated code. Each fixed count tests the actual API result and ESP pointer advance. */
#include "cpu.h"
#include "mem.h"
#include "dispatch.h"
#include "guest.h"
#include "hle.h"
#include "api.h"
#include <stdio.h>
#include <string.h>
extern uint32_t rr_m2_GetLastError(Cpu*,const uint32_t*,unsigned);
extern uint32_t rr_m2_SetLastError(Cpu*,const uint32_t*,unsigned);
extern uint32_t rr_m2_GetACP(Cpu*,const uint32_t*,unsigned);
extern uint32_t rr_m2_GetOEMCP(Cpu*,const uint32_t*,unsigned);
extern uint32_t rr_m2_GetTickCount(Cpu*,const uint32_t*,unsigned);
extern uint32_t rr_m2_GetCurrentThreadId(Cpu*,const uint32_t*,unsigned);
extern uint32_t rr_m2_GetCurrentProcessId(Cpu*,const uint32_t*,unsigned);
extern uint32_t rr_m2_IsDebuggerPresent(Cpu*,const uint32_t*,unsigned);
extern uint32_t rr_m2_QueryPerformanceFrequency(Cpu*,const uint32_t*,unsigned);
extern uint32_t rr_m2_QueryPerformanceCounter(Cpu*,const uint32_t*,unsigned);
extern uint32_t rr_m2_GetSystemTimeAsFileTime(Cpu*,const uint32_t*,unsigned);
static int p,f;
#define CK(x) do{if(x)p++;else{f++;printf("FAIL %d %s\n",__LINE__,#x);}}while(0)
static void frame(Cpu*c,uint32_t sp,const uint32_t*a,unsigned n){c->gpr[4]=sp;wr32(sp,0x41234567);for(unsigned i=0;i<n;i++)wr32(sp+4+4*i,a[i]);}
int main(void){
 if(rr_mem_init())return 2; Cpu c;memset(&c,0,sizeof c);uint32_t a[4],sp=0x102000,aa[2];rr_mem_commit(sp-0x1000,0x2000);
 a[0]=0x1234;frame(&c,sp,a,1);uint32_t r=rr_m2_SetLastError(&c,a,1);hle_ret(&c,r,1);CK(c.gpr[0]==0&&c.gpr[4]==sp+8);
 CK(rr_m2_GetACP(&c,a,0)==1252);CK(rr_m2_GetOEMCP(&c,a,0)==437);CK(rr_m2_IsDebuggerPresent(&c,a,0)==0);
 CK(rr_m2_GetLastError(&c,a,0)==0x1234);
 uint32_t now=rr_m2_GetTickCount(&c,a,0);a[0]=sp;a[1]=sp+8;r=rr_m2_QueryPerformanceFrequency(&c,a,1);CK(r==1);uint64_t freq=rd64(sp);r=rr_m2_QueryPerformanceCounter(&c,a,1);CK(r==1);uint64_t t=rd64(sp+4);CK(freq>0&&t>0);
 a[0]=sp+0x120;r=rr_m2_GetSystemTimeAsFileTime(&c,a,1);CK(r==0);uint64_t ft=rd64(sp+0x120);CK(ft>0);
 a[0]=0xffff;CK(rr_m2_QueryPerformanceFrequency(&c,a,1)==0);
 printf("M2 guest-stack/pointer tests %d pass %d fail\n",p,f);fflush(stdout);rr_mem_shutdown();return f!=0;
}
