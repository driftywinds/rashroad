
/* Library Function - Single Match
    ___libm_setusermatherr
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void ___libm_setusermatherr(PVOID param_1)

{
  if (param_1 != (PVOID)0x0) {
    DAT_0061b0c0 = EncodePointer(param_1);
  }
  DAT_005d680c = (uint)(param_1 != (PVOID)0x0);
  return;
}

