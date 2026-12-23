#include <stdio.h>
#include <string.h>
#include "hle.h"
#include "api.h"
static int p,n;
#define CK(x) do{if(x)p++;else{n++;printf("FAIL %d %s\n",__LINE__,#x);}}while(0)
int main(void){if(rr_mem_init()!=0)return 2;Cpu c;memset(&c,0,sizeof c);
 uint32_t a[16]={0};
 CK(hle_kernel32_GetACP(&c)==1252);CK(hle_kernel32_GetLastError(&c)==0);
 c.gpr[4]=0x101000;rr_mem_commit(0x101000,0x1000);wr32(c.gpr[4],0x41414141);wr32(c.gpr[4]+4,123);hle_kernel32_SetLastError(&c);CK(c.gpr[4]==0x101008);CK(c.gpr[0]==0);CK(c.gpr[1]==0);
 printf("M2 bound tests %d passed %d failed\n",p,n);fflush(stdout);rr_mem_shutdown();return n;}
