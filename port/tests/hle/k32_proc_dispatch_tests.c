/* Guest-frame stdcall test of StartupInfoW and process metadata through frozen rr_register_hle
 * and actual runtime dispatcher. Tools link with mem/cpu/dispatch/guest + services. */
#include "hle.h"
#include "api.h"
#include "dispatch.h"
#include "guest.h"
#include <stdio.h>
#include <string.h>
extern void hle_kernel32_GetStartupInfoW(Cpu*);
extern void hle_kernel32_GetCommandLineA(Cpu*),hle_kernel32_GetCommandLineW(Cpu*);
extern void hle_kernel32_GetEnvironmentStringsW(Cpu*);
extern void hle_kernel32_GetModuleFileNameW(Cpu*),hle_kernel32_GetModuleHandleW(Cpu*);
extern void hle_kernel32_GetStdHandle(Cpu*),hle_kernel32_GetProcAddress(Cpu*);
static int pass,fail;
#define CK(p) do{if(p)pass++;else{fail++;printf("FAIL %d %s\n",__LINE__,#p);}}while(0)
int main(void){
 if(rr_mem_init())return 2;rr_mem_commit(0x60000000,0x10000);uint32_t sp=0x300000;rr_mem_commit(sp-0x1000,0x3000);
 rr_register_hle(0xf0000100u,hle_kernel32_GetStartupInfoW,"KERNEL32.dll");
 rr_register_hle(0xf0000104u,hle_kernel32_GetCommandLineA,"KERNEL32.dll");
 rr_register_hle(0xf0000108u,hle_kernel32_GetCommandLineW,"KERNEL32.dll");
 rr_register_hle(0xf000010cu,hle_kernel32_GetEnvironmentStringsW,"KERNEL32.dll");
 rr_register_hle(0xf0000110u,hle_kernel32_GetModuleFileNameW,"KERNEL32.dll");
 rr_register_hle(0xf0000114u,hle_kernel32_GetModuleHandleW,"KERNEL32.dll");
 rr_register_hle(0xf0000118u,hle_kernel32_GetStdHandle,"KERNEL32.dll");
 rr_register_hle(0xf000011cu,hle_kernel32_GetProcAddress,"KERNEL32.dll");
 Cpu*c=rr_cpu_new();g_cpu=c;
 wr32(sp,0xdeadbeefu);wr32(sp+4,0x60000000u);c->gpr[4]=sp;dispatch(c,0xf0000100u);CK(c->gpr[4]==sp+8);CK(rd32(0x60000000)==68);
 wr32(sp,0xdeadbeefu);wr32(sp+4,0);wr32(sp+8,0x60001000);wr32(sp+12,32);c->gpr[4]=sp;dispatch(c,0xf0000110u);CK(c->gpr[4]==sp+16);CK(c->gpr[0]==13);CK(rd16(0x60001000)==(uint16_t)'R');CK(rd16(0x60001000+28)==0);
 {memset(g_mem+0x60001000,0,32);uint32_t base=sp+0x1000;rr_mem_commit(base,0x1000);wr32(base,0xdeadbeef);wr32(base+4,0);wr32(base+8,0x60001000);wr32(base+12,8);c->gpr[4]=base;c->gpr[0]=0xabcdef00;dispatch(c,0xf0000110u);printf("CAP8 got=%u esp=%x\n",c->gpr[0],c->gpr[4]);fflush(stdout);CK(c->gpr[4]==base+16);CK(c->gpr[0]==7);CK(rd16(0x60001000)==(uint16_t)82);CK(rd16(0x60001000+12)==(uint16_t)115);CK(rd16(0x60001000+14)==(uint16_t)0);CK(rd16(0x60001000+14)==0);}
 wr32(sp,0xdeadbeefu);wr32(sp+4,0xfffffff5);c->gpr[4]=sp;dispatch(c,0xf0000118u);CK(c->gpr[4]==sp+8);CK(c->gpr[0]==0xfffffff5);
 wr32(sp,0xdeadbeefu);c->gpr[4]=sp;dispatch(c,0xf0000104u);CK(c->gpr[4]==sp+4);CK(c->gpr[0]>=0x10000u);CK(strcmp((char*)g_mem+c->gpr[0],"\"RoadRash95.exe\"")==0);
 wr32(sp,0xdeadbeefu);c->gpr[4]=sp;dispatch(c,0xf0000108u);CK(c->gpr[4]==sp+4);CK(c->gpr[0]>=0x10000u);CK(rd16(c->gpr[0]+2)==(uint16_t)'R');
 printf("k32_proc registered dispatch %d pass %d fail\n",pass,fail);fflush(stdout);rr_mem_shutdown();return fail!=0;}




