#include <stdio.h>
#include <fenv.h>
#include <stdint.h>
#include <string.h>
int main(void){
 volatile double d = 1e-300; // positive tiny -> upward should 1.401298e-45
 int modes[4]={FE_TONEAREST,FE_DOWNWARD,FE_UPWARD,FE_TOWARDZERO};
 for(int i=0;i<4;i++){
  int r=fesetround(modes[i]); volatile float f=(float)d; uint32_t u; memcpy(&u,(const void*)&f,4);
  printf("mode%d r=%d f=%08x getround=%d\n",i,r,u,fegetround());
 }
 fesetround(FE_TONEAREST); return 0;
}
