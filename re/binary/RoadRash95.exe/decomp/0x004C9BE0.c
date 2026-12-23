
/* Library Function - Single Match
    unsigned int __cdecl __crt_strtox::bit_scan_reverse(struct __crt_strtox::big_integer const &)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

uint __cdecl __crt_strtox::bit_scan_reverse(big_integer *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)param_1;
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + iVar1 * 4);
  iVar3 = 0x1f;
  if (uVar2 != 0) {
    for (; uVar2 >> iVar3 == 0; iVar3 = iVar3 + -1) {
    }
  }
  if (uVar2 != 0) {
    return iVar3 + iVar1 * 0x20 + -0x1f;
  }
  return iVar1 * 0x20 - 0x20;
}

