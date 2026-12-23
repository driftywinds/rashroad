
/* Library Function - Single Match
    ___ctrlfp_sse2
   
   Library: Visual Studio 2019 Release */

uint ___ctrlfp_sse2(uint param_1,uint param_2)

{
  uint uVar1;
  
  if (DAT_005d55e0 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = ___get_fpsr_sse2();
    ___set_fpsr_sse2((~param_2 | 0xffff807f) & uVar1 | param_1 & param_2);
  }
  return uVar1;
}

