/* Fresh dispatch tests: real runtime memory/cpu/guest/dispatch, no translation needed.
 * Entry registered as HLE >=F0000000 is a plain-C x86 stdcall-style import. Initial ESP:
 * [return sentinel][arg0][arg1]...; handler uses hle_ret so EAX and ESP advance are measured. */
#include "rr.h"
#include "cpu.h"
#include "mem.h"
#include "dispatch.h"
#include "guest.h"
#include "hle.h"
#include "api.h"
#include <stdio.h>
#include <string.h>
#include <stdarg.h>
/* Portable service adapters in k32_runtime_bridge.c; dispatch/memory/cpu/guest are real. */
int g_rr_nimports_count=0;
void rr_import_stub(int idx){(void)idx;rr_abort("test: generated import stub should not run");}
void rr_dispatch_register_all(void){(void)0;}
typedef struct T {uint32_t at,n;int got;} T;
static T tests[]={
 {0xf0000000u,0,0},{0xf0000004u,1,0}, /* LastError0, SetLastError */
 {0xf0000008u,0,0},{0xf000000cu,0,0}, /* GetTickCount, GetCurrentThreadId */
 {0xf0000010u,0,0},{0xf0000014u,0,0}, /* processId, current process */
 {0xf0000018u,0,0},{0xf000001cu,1,0}, /* thread, QPC(out) */
 {0xf0000020u,1,0},{0xf0000024u,1,0}, /* QPF(out), GetSystemTimeAsFileTime */
};
extern void hle_kernel32_GetLastError(Cpu*),hle_kernel32_SetLastError(Cpu*),hle_kernel32_GetTickCount(Cpu*);
extern void hle_kernel32_GetCurrentThreadId(Cpu*),hle_kernel32_GetCurrentProcessId(Cpu*);
extern void hle_kernel32_GetCurrentProcess(Cpu*),hle_kernel32_GetCurrentThread(Cpu*);
extern void hle_kernel32_QueryPerformanceCounter(Cpu*),hle_kernel32_QueryPerformanceFrequency(Cpu*);
extern void hle_kernel32_GetSystemTimeAsFileTime(Cpu*);
int main(void){
 if(rr_mem_init())return 2;
 rr_register_hle(tests[0].at,hle_kernel32_GetLastError,"KERNEL32.dll");
 rr_register_hle(tests[1].at,hle_kernel32_SetLastError,"KERNEL32.dll");
 rr_register_hle(tests[2].at,hle_kernel32_GetTickCount,"KERNEL32.dll");
 rr_register_hle(tests[3].at,hle_kernel32_GetCurrentThreadId,"KERNEL32.dll");
 rr_register_hle(tests[4].at,hle_kernel32_GetCurrentProcessId,"KERNEL32.dll");
 rr_register_hle(tests[5].at,hle_kernel32_GetCurrentProcess,"KERNEL32.dll");
 rr_register_hle(tests[6].at,hle_kernel32_GetCurrentThread,"KERNEL32.dll");
 rr_register_hle(tests[7].at,hle_kernel32_QueryPerformanceCounter,"KERNEL32.dll");
 rr_register_hle(tests[8].at,hle_kernel32_QueryPerformanceFrequency,"KERNEL32.dll");
 rr_register_hle(tests[9].at,hle_kernel32_GetSystemTimeAsFileTime,"KERNEL32.dll");
 int pass=0,fail=0;uint32_t last=0;
 uint32_t sp=0x102000u;rr_mem_commit(sp-0x1000,0x12000);
 Cpu*c=rr_cpu_new();g_cpu=c;
 for(size_t i=0;i<sizeof tests/sizeof *tests;i++){
  uint32_t at=sp;uint32_t out=sp+0x180;wr32(out,0xeeeeeeeeu);wr32(out+4,0xeeeeeeeeu);wr32(at,0x41414141);wr32(at+4,i==1?0x43123456u:out);
  c->gpr[4]=at;c->gpr[0]=0xacacacac;dispatch(c,tests[i].at);
  int ok=(c->gpr[4]==at+4+4*tests[i].n)&&((i!=7&&i!=8)||c->gpr[0]==1);
  /* Guest-time-contract: reserves address in caller-owned buffer; do not assume g_mem is
     committed there. Read the time result only through real guest memory after ensuring read.
     Windows clock can be zero under a specialty runtime; here verify ordinary nonzero output. */
  CK_NO_ZERO: if(i==2)ok&=c->gpr[0]!=0;
  if(i==7||i==8)ok&=(rd64(out)!=0);
  if(i==9)ok&=(rd64(out)>0);
  if(i==0)ok&=c->gpr[0]==last;
  if(ok)pass++;else{fail++;printf("FAIL %zu addr=%08x eax=%08x esp=%08x\n",i,tests[i].at,c->gpr[0],c->gpr[4]);}
  if(i==1)last=c->gpr[0];
  /* EAX on void GetSystemTimeAsFileTime is not specified; require the [out] time write only. */
 }
 printf("k32_time dispatch %d cases passed %d failed\n",pass,fail);fflush(stdout);rr_mem_shutdown();return fail!=0;
}
