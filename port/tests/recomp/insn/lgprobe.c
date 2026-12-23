#include <stdio.h>
#include <math.h>
#include <stdint.h>
#include <string.h>
int main(void){
 volatile double d3=3.0; volatile long double l3=3.0L;
 double a=log2(d3); long double b=log2l(l3); double c=(double)b; float f=log2f(3.0f);
 uint64_t ua,uc; uint32_t uf; memcpy(&ua,&a,8); memcpy(&uc,&c,8); memcpy(&uf,&f,4);
 printf("log2 bits %llx log2l-asdouble %llx lowmantl %llx log2f %x\n",(unsigned long long)ua,(unsigned long long)uc,(unsigned long long)(*(uint64_t*)&b),uf);
 return 0;
}
