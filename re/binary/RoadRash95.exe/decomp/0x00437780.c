
undefined4 FUN_00437780(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 6;
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
    cVar1 = thunk_FUN_0045b700();
    if (cVar1 == '\0') {
      uVar3 = 0;
    }
  }
  else {
    if (DAT_005cd47b == '\0') {
      if ((DAT_005cd474 != (HWND)0x0) && (DAT_00590e40 != '\0')) {
        joyReleaseCapture(0);
      }
      ShowCursor(1);
    }
    DAT_005cd47b = DAT_005cd47b + '\x01';
    iVar2 = MessageBoxA(DAT_005cd474,*(LPCSTR *)(DAT_005cd49c + 0x3fc),
                        *(LPCSTR *)(DAT_005cd49c + 0x20),0x21);
    if (iVar2 == 1) {
      thunk_FUN_00440610();
    }
    else if (iVar2 == 2) {
      uVar3 = 0;
    }
    if ((DAT_005cd47b != '\0') && (DAT_005cd47b = DAT_005cd47b + -1, DAT_005cd47b == '\0')) {
      ShowCursor(0);
      if (DAT_005cd474 != (HWND)0x0) {
        thunk_FUN_00439950();
        return uVar3;
      }
    }
  }
  return uVar3;
}

