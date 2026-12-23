
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

void ___set_fpsr_sse2(uint param_1)

{
  void *pvStack_14;
  
  if (0 < DAT_005d55e0) {
    if (((param_1 & 0x40) == 0) || (DAT_005a5ce0 == 0)) {
      MXCSR = param_1 & 0xffffffbf;
    }
    else {
      MXCSR = param_1;
    }
  }
  ExceptionList = pvStack_14;
  return;
}

