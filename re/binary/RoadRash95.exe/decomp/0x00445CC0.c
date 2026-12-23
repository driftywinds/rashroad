
undefined4 * FUN_00445cc0(void)

{
  int *hMem;
  HGLOBAL pvVar1;
  undefined4 *puVar2;
  undefined4 *hMem_00;
  int iVar3;
  DWORD DVar4;
  undefined4 local_c;
  HANDLE local_8;
  
  if (DAT_005c53f0 != (undefined4 *)0x0) {
    if (DAT_006163d3 != '\0') {
      FUN_00445c20();
      hMem = (int *)*DAT_005c53f0;
      if (*hMem == 0x4953444d) {
        if (hMem[5] != 0) {
          FUN_00445c20();
        }
        if ((LPCVOID)hMem[4] != (LPCVOID)0x0) {
          pvVar1 = GlobalHandle((LPCVOID)hMem[4]);
          GlobalUnlock(pvVar1);
          pvVar1 = GlobalHandle((LPCVOID)hMem[4]);
          GlobalFree(pvVar1);
        }
        *hMem = 0x61746164;
        LocalFree(hMem);
      }
      thunk_FUN_004dd020(DAT_005c53f0);
      DAT_005c53f0 = (undefined4 *)0x0;
    }
    if (DAT_005c53ec != 0) {
      Ordinal_2(DAT_005c53e8,0xcd,1,0);
      Ordinal_2(DAT_005c53e8,0xcd,2,0);
      Ordinal_2(DAT_005c53e8,0x66,0,0);
    }
  }
  puVar2 = (undefined4 *)thunk_FUN_004bba30(8);
  DAT_005c53f0 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x2;
  }
  local_8 = (HANDLE)0xffffffff;
  local_c = 0;
  hMem_00 = LocalAlloc(0x40,0x24);
  if (hMem_00 != (undefined4 *)0x0) {
    *hMem_00 = 0x4953444d;
    hMem_00[5] = 0;
    hMem_00[8] = 0;
    iVar3 = thunk_FUN_00429830(&local_c);
    if (iVar3 == 0) {
      iVar3 = 2;
    }
    else {
      DVar4 = GetFileSize(local_8,(LPDWORD)0x0);
      iVar3 = FUN_00445660(DVar4);
    }
    if (iVar3 == 0) {
      *puVar2 = hMem_00;
    }
    else {
      LocalFree(hMem_00);
    }
    thunk_FUN_004298d0(local_c);
    if (iVar3 == 0) {
      DAT_005c53f0[1] = 0;
      iVar3 = FUN_00445a20();
      if (iVar3 == 0) {
        DAT_005c53f0[1] = 1;
        return (undefined4 *)0x0;
      }
      return puVar2;
    }
  }
  thunk_FUN_004dd020(DAT_005c53f0);
  DAT_005c53f0 = (undefined4 *)0x0;
  return (undefined4 *)0x1;
}

