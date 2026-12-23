
undefined4 __fastcall FUN_004271c0(int param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  DWORD DVar3;
  tagMSG local_20;
  
  DAT_005ab980 = 0;
  DVar1 = GetTickCount();
  DAT_005ab978 = 0;
  while( true ) {
    if ((param_1 != 0) && (DAT_005aaa84 == param_1)) {
      DAT_005ab980 = 1;
      return 0;
    }
    BVar2 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
    if (BVar2 != 0) {
      TranslateMessage(&local_20);
      DispatchMessageA(&local_20);
    }
    if ((param_1 == 0) && (DAT_005ab978 != 0)) break;
    if ((DAT_005aaa70 == 0) || (DAT_005ab980 != 0)) {
      DAT_005ab980 = 1;
      return 1;
    }
    DVar3 = GetTickCount();
    if (30000 < DVar3 - DVar1) {
      DAT_005ab980 = 1;
      return 2;
    }
  }
  DAT_005ab980 = 1;
  return 0;
}

