/* Linked unit calls via actual pure C API (no claim these are Win32 stack import calls):
 * explicit guest buffers, real g_mem. Test only stable HLE-defined semantics. */
#include "hle.h"
#include "api.h"
#include <stdio.h>
#include <string.h>
extern void hle_kernel32_GetStartupInfoW(Cpu*);
extern void hle_kernel32_GetCommandLineA(Cpu*),hle_kernel32_GetCommandLineW(Cpu*);
extern void hle_kernel32_GetEnvironmentStringsW(Cpu*);
extern void hle_kernel32_GetModuleFileNameW(Cpu*),hle_kernel32_GetModuleHandleW(Cpu*);
extern void hle_kernel32_GetStdHandle(Cpu*),hle_kernel32_GetProcAddress(Cpu*);
static int pass,fail;
#define C(k) do{if(k)pass++;else{fail++;printf("FAIL line %d %s\n",__LINE__,#k);}}while(0)
static void put32(Cpu*c,uint32_t sp,unsigned i,uint32_t x){(void)c;wr32(sp+4+4*i,x);}
static void call_ret(Cpu*c,uint32_t sp){/* setup frame actual ESP progress caller only */wr32(sp,0xffffffffu);c->gpr[4]=sp;c->gpr[0]=0;}
int main(void){if(rr_mem_init())return 2;
Cpu *c=rr_cpu_new();uint32_t sp=0x210000;rr_mem_commit(0x60000000,0x10000);rr_mem_commit(sp-0x1000,0x2000);uint32_t a=sp;
 call_ret(c,a);put32(c,a,0,0x60000000);hle_kernel32_GetStartupInfoW(c);printf("STARTUP eax=%x esp=%x a=%x\n",c->gpr[0],c->gpr[4],a);C(c->gpr[0]==0);printf("AFTER_START esp=%x retword=%x gpr4=%x\n",c->gpr[4],rd32(a),c->gpr[4]);C(c->gpr[4]==a+4);C(rd32(0x60000000)==68);uint32_t all=0;for(int i=4;i<64;i++)all|=g_mem[0x60000000u+(uint32_t)i];C(all==0);
 rr_mem_commit(0x51000000u,0x4000u);
 call_ret(c,a);hle_kernel32_GetCommandLineA(c);uint32_t cmda=c->gpr[0];printf("CMDA eax=%x esp=%x a=%x\n",cmda,c->gpr[4],a);fflush(stdout);C(cmda>=0x10000&&strcmp((char*)g_mem+cmda,"\"RoadRash95.exe\"")==0);C((c->gpr[4]==a+4)||(printf("THUNK/ESP %x want %x\n",c->gpr[4],a+4),0));
 call_ret(c,a);hle_kernel32_GetCommandLineW(c);uint32_t cmdw=c->gpr[0];C(c->gpr[4]==a+4&&cmdw>=0x10000&&rd16(cmdw+2)==(uint16_t)'R');
 call_ret(c,a);hle_kernel32_GetEnvironmentStringsW(c);uint32_t en=c->gpr[0];C(c->gpr[4]==a+4&&en>=0x10000&&rd16(en)==0);
 call_ret(c,a);put32(c,a,0,0);put32(c,a,1,0x60001000);put32(c,a,2,30);hle_kernel32_GetModuleFileNameW(c);C(c->gpr[4]==a+16);C(c->gpr[0]==14);C(rd16(0x60001000)==(uint16_t)'R');C(rd16(0x60001000+28)==0);
 call_ret(c,a);put32(c,a,0,0);put32(c,a,1,0x60001000);put32(c,a,2,8);hle_kernel32_GetModuleFileNameW(c);C(c->gpr[0]==8);printf("AFTER_NAME %x %x %x\n",rd16(0x60001000+12),rd16(0x60001000+14),rd16(0x60001000+16));C(rd16(0x60001000+16)==0);C(c->gpr[4]==a+16);
 call_ret(c,a);put32(c,a,0,0);hle_kernel32_GetModuleHandleW(c);C(c->gpr[0]==0x400000&&c->gpr[4]==a+8);
 call_ret(c,a);put32(c,a,0,0xfffffff5);hle_kernel32_GetStdHandle(c);C(c->gpr[0]==0xfffffff5&&c->gpr[4]==a+8);
 call_ret(c,a);put32(c,a,0,7);hle_kernel32_GetStdHandle(c);C(c->gpr[0]==0xffffffff&&hle_error_get()==6);
 call_ret(c,a);put32(c,a,0,0x400000);put32(c,a,1,0x60002000);hle_kernel32_GetProcAddress(c);C(c->gpr[0]==0&&hle_error_get()==127&&c->gpr[4]==a+12);
 printf("proc helpers direct-frame %d pass %d fail\n",pass,fail);rr_mem_shutdown();return fail!=0;}
