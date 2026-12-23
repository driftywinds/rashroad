
/* Library Function - Single Match
    ___clrfp_sse2
   
   Library: Visual Studio 2019 Release */

uint __fastcall ___clrfp_sse2(undefined4 param_1)

{
  uint uVar1;
  
  if (DAT_005d55e0 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = ___get_fpsr_sse2(param_1);
    uVar1 = uVar1 & 0x3f;
    if (0 < DAT_005d55e0) {
      MXCSR = MXCSR & 0xffffffc0;
      return uVar1;
    }
  }
  return uVar1;
}

