
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    ___set_fpsr_sse2
   
   Library: Visual Studio 2019 Release */

void ___set_fpsr_sse2(uint param_1)

{
  void *local_14;
  
  if (0 < DAT_005d55e0) {
    if (((param_1 & 0x40) == 0) || (DAT_005a5ce0 == 0)) {
      MXCSR = param_1 & 0xffffffbf;
    }
    else {
      MXCSR = param_1;
    }
  }
  ExceptionList = local_14;
  return;
}

