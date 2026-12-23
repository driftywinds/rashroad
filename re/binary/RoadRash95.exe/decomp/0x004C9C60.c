
/* Library Function - Single Match
    unsigned int __cdecl __crt_strtox::bit_scan_reverse(unsigned __int64)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

uint __cdecl __crt_strtox::bit_scan_reverse(__uint64 param_1)

{
  int iVar1;
  
  if (param_1._4_4_ != 0) {
    iVar1 = 0x1f;
    if (param_1._4_4_ != 0) {
      for (; param_1._4_4_ >> iVar1 == 0; iVar1 = iVar1 + -1) {
      }
    }
    if (param_1._4_4_ != 0) {
      return iVar1 + 0x21;
    }
    return 0x20;
  }
  iVar1 = 0x1f;
  if ((uint)param_1 != 0) {
    for (; (uint)param_1 >> iVar1 == 0; iVar1 = iVar1 + -1) {
    }
  }
  if ((uint)param_1 != 0) {
    return iVar1 + 1;
  }
  return 0;
}

