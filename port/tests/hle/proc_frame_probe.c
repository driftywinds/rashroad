/* Minimal first-argument proof check: duplicate 3arg names with explicit integral wrappers. */
#include "hle.h"
#include "api.h"
#include "dispatch.h"
#include "guest.h"
#include <stdio.h>
#include <string.h>
#include "k32_internal.h"
extern void hle_kernel32_GetModuleFileNameW(Cpu*);
int main(void){
 if(rr_mem_init())return 2;rr_mem_commit(0x60000000,0x2000);rr_mem_commit(0x2ff000,0x3000);rr_register_hle(0xf0000110u,hle_kernel32_GetModuleFileNameW,"K");
 Cpu*c=rr_cpu_new();g_cpu=c;uint32_t sp=0x300000;wr32(sp,0xdeadbeefu);wr32(sp+4,0);wr32(sp+8,0x60001000);wr32(sp+12,32);c->gpr[4]=sp;dispatch(c,0xf0000110u);printf("call1 eax=%u esp=%x NUL=%u\n",c->gpr[0],c->gpr[4],rd16(0x60001000+28));printf("RAW call1 bytes ");for(int j=0;j<28;j++)printf("%02x",g_mem[0x60001000+j]);putchar('\n');
 memset(g_mem+0x60001000,0,64);wr32(sp,0xdeadbeefu);wr32(sp+4,0);wr32(sp+8,0x60001000);wr32(sp+12,8);c->gpr[4]=sp;fflush(stdout);dispatch(c,0xf0000110u);printf("call2 eax=%u esp=%x first=%x last=%x garbage=%x sp0=%x sp4=%x sp8=%x sp12=%x\n",c->gpr[0],c->gpr[4],rd16(0x60001000),rd16(0x60001000+14),rd16(0x60001000+16),rd32(sp),rd32(sp+4),rd32(sp+8),rd32(sp+12));return 0;}

