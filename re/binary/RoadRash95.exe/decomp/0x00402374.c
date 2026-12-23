
void __fastcall thunk_FUN_00440610(int param_1)

{
  char cVar1;
  HCURSOR pHVar2;
  int iVar3;
  
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') goto LAB_0044075e;
  if (DAT_005959e4 == 0x184) {
    pHVar2 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f02);
    SetCursor(pHVar2);
    thunk_FUN_00425f50();
  }
  else {
    FUN_00441f00();
    DAT_005c51af = 0;
    KillTimer(DAT_005cd474,0xb);
    DAT_005c51ae = 0;
    if (DAT_0061805a == '\0') {
      thunk_FUN_00456b10();
      thunk_FUN_00456ad0();
      if ((DAT_005c51bf != '\0') && (iVar3 = thunk_FUN_00477310(), iVar3 == 0)) {
        DAT_005c5310 = 1;
        goto LAB_004406c8;
      }
      DAT_005c5310 = 0;
    }
    else {
      FUN_00440cd0();
      thunk_FUN_00456b10();
      thunk_FUN_00456ad0();
      if (DAT_005c5310 != 0) {
LAB_004406c8:
        thunk_FUN_00458980(0,*(undefined4 *)(DAT_005cd49c + 0x68c));
        goto LAB_0044070d;
      }
    }
    if (DAT_005cd4d6 != '\0') {
      DAT_005cd4d6 = '\0';
      thunk_FUN_00456f80();
      thunk_FUN_004772d0();
      thunk_FUN_00458440();
    }
  }
LAB_0044070d:
  pHVar2 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
  SetCursor(pHVar2);
  DAT_0061805a = '\0';
  DAT_00618059 = '\0';
  if (param_1 != 0) {
    DAT_00618060 = 0;
    DAT_005c51b4 = 0;
  }
  DAT_00618260 = 0;
  cVar1 = thunk_FUN_0043a100();
  if (cVar1 == '\0') {
    thunk_FUN_0043b890();
  }
LAB_0044075e:
  thunk_FUN_00442c90();
  return;
}

