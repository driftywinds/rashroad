
undefined1 thunk_FUN_0045b700(void)

{
  int iVar1;
  BOOL BVar2;
  HCURSOR hCursor;
  undefined1 uVar3;
  
  uVar3 = 1;
  if (((DAT_005cd4cc == 2) && (DAT_005cd47e != '\0')) && (DAT_006041a1 != '\0')) {
    thunk_FUN_0043cd40();
    iVar1 = MessageBoxA(DAT_005cd474,*(LPCSTR *)(DAT_005cd49c + 0x30),
                        *(LPCSTR *)(DAT_005cd49c + 0x20),0x23);
    if (iVar1 == 2) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
      if (iVar1 == 6) {
        if (DAT_00604320 != '\0') {
          thunk_FUN_0043f7c0();
          thunk_FUN_004398f0();
          return 1;
        }
        FUN_0045b5c0();
        thunk_FUN_0043cd40();
        BVar2 = GetSaveFileNameA((LPOPENFILENAMEA)&DAT_005cd1c8);
        if ((BVar2 != 0) && (DAT_00604320 != '\0')) {
          DAT_005cd220 = 1;
          thunk_FUN_0043f7c0();
          thunk_FUN_0045bad0();
        }
        hCursor = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
        SetCursor(hCursor);
        thunk_FUN_004398f0();
        thunk_FUN_004398f0();
        return 1;
      }
    }
    thunk_FUN_004398f0();
  }
  return uVar3;
}

