
char __fastcall thunk_FUN_00457af0(int param_1)

{
  char cVar1;
  int iVar2;
  tagMSG tStack_20;
  
  DAT_0061836b = 0;
  if ((0 < DAT_005cd4e4) && (cVar1 = thunk_FUN_00440c90(), cVar1 != '\0')) {
    DAT_005cd4e4 = DAT_005cd4e4 - param_1;
    DAT_0061836c = 0;
    if (DAT_005cd4e4 < 1) {
      DAT_005cd47f = '\x01';
    }
  }
  iVar2 = PeekMessageA(&tStack_20,(HWND)0x0,0,0,1);
  while (iVar2 != 0) {
    if (tStack_20.message == 0x12) {
      DAT_005cd47f = '\x01';
    }
    else {
      TranslateMessage(&tStack_20);
      DispatchMessageA(&tStack_20);
    }
    iVar2 = PeekMessageA(&tStack_20,(HWND)0x0,0,0,1);
  }
  if (((DAT_005cd479 != '\0') && (DAT_005a2928 == '\0')) && (DAT_005cd47f == '\0')) {
    thunk_FUN_00458460();
  }
  DAT_006036ec = thunk_FUN_0046bf40();
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    thunk_FUN_004520f0();
  }
  thunk_FUN_004469f0();
  if (DAT_005cd47f == '\0') {
    if (((DAT_0061805a != '\0') && (iVar2 = thunk_FUN_00442800(), iVar2 == 1)) &&
       (DAT_006036e8 < 300)) {
      DAT_005cd47f = 1;
      return '\x01';
    }
    if (DAT_005cd4e0 < 1) {
      thunk_FUN_00466270();
    }
    else {
      DAT_005cd4e0 = DAT_005cd4e0 - param_1;
      if (DAT_005cd4e0 < 1) {
        (**(code **)(*DAT_005cd4dc + 0x18))(DAT_005cd4dc,0,0,0x100,&DAT_00603da0);
        DAT_005cd4e0 = 0;
        return DAT_005cd47f;
      }
    }
  }
  return DAT_005cd47f;
}

