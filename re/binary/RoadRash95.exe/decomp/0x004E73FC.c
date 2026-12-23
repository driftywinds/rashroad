
/* Library Function - Single Match
    ___get_fpsr_sse2
   
   Library: Visual Studio 2019 Release */

undefined4 ___get_fpsr_sse2(void)

{
  if (DAT_005d55e0 < 1) {
    return 0;
  }
  return MXCSR;
}

