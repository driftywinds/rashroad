#include "hle.h"
#include "api.h"
#include "dispatch.h"
#include "guest.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
extern void hle_kernel32_HeapAlloc(Cpu*);
static volatile uint32_t saved_c0,saved_c4,saved_slot,saved_err;
static Cpu fake;
static int reg;
int main(void){
 if(rr_mem_init())return 1;rr_mem_commit(0x2ff000,0x3000);rr_mem_commit(0x42fff000,0x2000);
 static Cpu hold;memset(&hold,0,sizeof hold);Cpu*c=&hold;g_cpu=c;uint32_t sp=0x300000;wr32(sp,0x55555555);wr32(sp+4,0x74000100);wr32(sp+8,0);wr32(sp+12,34);c->gpr[4]=sp;c->gpr[0]=0xcdcdcdcd;
 reg=rr_register_hle(0xf0001a04u,hle_kernel32_HeapAlloc,"KERNEL32.dll");printf("before %x %x %x ptr=%p gmem=%p\n",rd32(sp+4),rd32(sp+8),rd32(sp+12),g_mem,g_mem+sp+12);fflush(stdout);printf("direct read ptr=%p\n",g_mem+sp+12);fflush(stdout);saved_err=rd32(sp+12);hle_kernel32_HeapAlloc(c);saved_slot=rd32(sp);printf("REAL c=%p fake=%p reg=%d eax=%x esp=%x slot=%x err=%x sizeofCPU=%zu\n",(void*)c,(void*)&fake,reg,c->gpr[0],c->gpr[4],saved_slot,hle_error_get(),sizeof(Cpu));return 0;}


