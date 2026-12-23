
/* Library Function - Single Match
    ___set_statfp_sse2
   
   Library: Visual Studio 2019 Release */

void ___set_statfp_sse2(uint param_1)

{
  uint uVar1;
  
  uVar1 = ___get_fpsr_sse2();
  ___set_fpsr_sse2(uVar1 | param_1 & 0x3f);
  return;
}

