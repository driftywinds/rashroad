
void thunk_FUN_00445560(void)

{
  int *hMem;
  HGLOBAL pvVar1;
  
  if ((DAT_006163d3 != '\0') && (DAT_005c53f0 != (undefined4 *)0x0)) {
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
  return;
}

