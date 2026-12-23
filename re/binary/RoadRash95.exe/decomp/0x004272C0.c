
int __fastcall FUN_004272c0(int param_1)

{
  BOOL BVar1;
  tagMSG local_20;
  
  DAT_005ab97c = 0;
  if (param_1 < 1) {
    DAT_005ab97c = 1;
    return param_1;
  }
  DAT_005ab79c = 0;
  DAT_005ab974 = -0x7fffffb8;
  DAT_005ab970 = param_1;
  GetTickCount();
  do {
    if (DAT_005ab79c != 0) {
      DAT_005ab97c = 1;
      return DAT_005ab974;
    }
    BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
    if (BVar1 != 0) {
      TranslateMessage(&local_20);
      DispatchMessageA(&local_20);
    }
  } while ((DAT_005aaa70 != 0) && (DAT_005ab97c == 0));
  DAT_005ab97c = 1;
  return 1;
}

