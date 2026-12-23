#include "k32_test.h"
extern void hle_kernel32_GetProcessHeap(Cpu*);
extern void hle_kernel32_HeapAlloc(Cpu*);
int main(void){ T_begin(); uint32_t h=T0(hle_kernel32_GetProcessHeap); fprintf(stderr,"heap=%08x\n",h); uint32_t p=T3(hle_kernel32_HeapAlloc,h,8,100); fprintf(stderr,"p=%08x err=%u\n",p,(unsigned)hle_error_get()); T_end(); return T_report("mini"); }
