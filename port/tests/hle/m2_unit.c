#include "cpu.h"
#include "mem.h"
#include "hle.h"
#include <stdio.h>
#include <string.h>
extern uint32_t rr_m2_GetACP(Cpu*,const uint32_t*,unsigned),rr_m2_GetOEMCP(Cpu*,const uint32_t*,unsigned),rr_m2_GetProcessHeap(Cpu*,const uint32_t*,unsigned),rr_m2_HeapAlloc(Cpu*,const uint32_t*,unsigned),rr_m2_HeapFree(Cpu*,const uint32_t*,unsigned),rr_m2_HeapSize(Cpu*,const uint32_t*,unsigned);
int main(void){if(rr_mem_init())return 2;Cpu c;memset(&c,0,sizeof c);uint32_t a[4]={};printf("ACP %u ",rr_m2_GetACP(&c,a,0));printf("OEM %u ",rr_m2_GetOEMCP(&c,a,0));printf("heap %#x\n",rr_m2_GetProcessHeap(&c,a,0));uint32_t s=16;a[2]=s;uint32_t q=rr_m2_HeapAlloc(&c,a,3);printf("alloc %#x size %u nonzero %d\n",q,rr_m2_HeapSize(&c,(uint32_t[]){0,0,q},3),q!=0);wr32(q,0xabcdef01);printf("free %u reclaim %p\n",rr_m2_HeapFree(&c,(uint32_t[]){0,0,q},3),(void*)0);rr_mem_shutdown();return 0;}
