/* minimal same-ABI host task; verify data-only struct mutation independent of runtime */
#include "hle.h"
#include <stdio.h>
#include <stdlib.h>
uint8_t *g_mem; void save(Cpu*c){wr32(c->gpr[4],c->gpr[0]);hle_ret(c,c->gpr[0],1);}
void inf(Cpu*c){wr32(c->gpr[4],68);hle_ret(c,0,1);}
int main(void){Cpu*c=calloc(1,sizeof(Cpu));g_mem=calloc(1,0x70000000);c->gpr[0]=5;c->gpr[4]=0x60000000;save(c);printf("save EAX=%u ESP=%x stored=%u\n",c->gpr[0],c->gpr[4],rd32(0x60000000));c->gpr[0]=0xffffffff;c->gpr[4]=0x61000000;inf(c);printf("inf EAX=%u ESP=%x stored=%u\n",c->gpr[0],c->gpr[4],rd32(0x61000000));return 0;}
