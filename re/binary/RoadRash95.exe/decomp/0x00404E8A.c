
undefined4 thunk_FUN_00479a00(void)

{
  int iVar1;
  HRESULT HVar2;
  bool bVar3;
  
  LOCK();
  iVar1 = DAT_005d5218 + 1;
  UNLOCK();
  bVar3 = DAT_005d5218 == 0;
  DAT_005d5218 = iVar1;
  if (bVar3) {
    CoInitializeEx((LPVOID)0x0,2);
    HVar2 = MFStartup(0x20070,1);
    if (HVar2 < 0) {
      CoUninitialize();
      LOCK();
      DAT_005d5218 = DAT_005d5218 + -1;
      UNLOCK();
      return 0;
    }
  }
  return 1;
}

