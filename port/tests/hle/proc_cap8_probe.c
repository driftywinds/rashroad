#include "hle.h"
#include "api.h"
#include "dispatch.h"
#include "guest.h"
#include <stdio.h>
extern void hle_kernel32_GetModuleFileNameW(Cpu*);
int main(void){if(rr_mem_init())return 2;rr_mem_commit(0x60000000,0x1000);rr_mem_commit(0x2ff000,0x3000);rr_register_hle(0xf0000110u,hle_kernel32_GetModuleFileNameW,"K");Cpu*c=rr_cpu_new();g_cpu=c;uint32_t sp=0x300000;
 {wr32(sp,0xdeadbeefu);wr32(sp+4,0);wr32(sp+8,0x60001000);wr32(sp+12,32);c->gpr[4]=sp;dispatch(c,0xf0000110u);printf("CALL1 eax=%u esp=%x\n",c->gpr[0],c->gpr[4]);fflush(stdout);}
 wr32(sp,0xdeadbeefu);wr32(sp+4,0);wr32(sp+8,0x60001000);wr32(sp+12,8);c->gpr[4]=sp;printf("BEFORE2 eax=%u esp=%x\n",c->gpr[0],c->gpr[4]);fflush(stdout);dispatch(c,0xf0000110u);printf("CALL2 eax=%u esp=%x\n",c->gpr[0],c->gpr[4]);for(int j=0;j<24;j++)printf("%02x",g_mem[0x60001000+j]);printf("\n");return 0;}
