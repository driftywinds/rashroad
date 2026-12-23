
bool __fastcall FUN_00425cc0(int param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    if (param_1 < -0x7fffffbc) {
      if (param_1 == -0x7fffffbd) {
        thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x780));
        return false;
      }
      if (((param_1 == -0x7ffffff2) || (param_1 == -0x7fffffe2)) || (param_1 == -0x7fffffd3)) {
        iVar1 = MessageBoxA(DAT_005cd474,*(LPCSTR *)(DAT_005cd49c + 0x7b4),
                            *(LPCSTR *)(DAT_005cd49c + 0x5cc),1);
        if (iVar1 != 2) {
          lineTranslateDialogA(DAT_005aaa68,0,0x10004,DAT_005cd474,(LPCSTR)0x0);
          return true;
        }
      }
    }
    else if (param_1 < -0x7fffffad) {
      if (param_1 == -0x7fffffae) {
        thunk_FUN_00426a30();
        return false;
      }
      if (param_1 == -0x7fffffbc) {
        thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x788));
        return false;
      }
      if (param_1 == -0x7fffffb8) {
        thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x78c));
        return false;
      }
      if (param_1 == -0x7fffffb5) {
        iVar1 = MessageBoxA(DAT_005cd474,*(LPCSTR *)(DAT_005cd49c + 0x7b8),
                            *(LPCSTR *)(DAT_005cd49c + 0x5cc),5);
        return iVar1 == 4;
      }
    }
    else {
      if (param_1 != -0x7fffffaa) {
        return param_1 == 0;
      }
      thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x784));
    }
  }
  return false;
}

