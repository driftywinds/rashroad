
LPVOID FUN_00403a76(SIZE_T param_1)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      pvVar2 = HeapAlloc(DAT_005d67ec,0,param_1);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      iVar1 = thunk_FUN_004d7840();
    } while ((iVar1 != 0) && (iVar1 = thunk_FUN_004d31a0(param_1), iVar1 != 0));
  }
  puVar3 = (undefined4 *)thunk_FUN_004dc155();
  *puVar3 = 0xc;
  return (LPVOID)0x0;
}

