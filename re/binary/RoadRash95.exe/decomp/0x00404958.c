
LPVOID FUN_00404958(uint param_1,uint param_2)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  SIZE_T dwBytes;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffe0 / param_1)) {
    dwBytes = param_1 * param_2;
    if (dwBytes == 0) {
      dwBytes = 1;
    }
    do {
      pvVar2 = HeapAlloc(DAT_005d67ec,8,dwBytes);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      iVar1 = thunk_FUN_004d7840();
    } while ((iVar1 != 0) && (iVar1 = thunk_FUN_004d31a0(dwBytes), iVar1 != 0));
  }
  puVar3 = (undefined4 *)thunk_FUN_004dc155();
  *puVar3 = 0xc;
  return (LPVOID)0x0;
}

