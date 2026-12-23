
void __fastcall thunk_FUN_004351c0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
  if (iVar1 != 0) {
    if (((param_1 == DAT_005cd494) || (param_1 == DAT_005cd4a0)) || (param_1 == DAT_005cd4a4)) {
      (**(code **)(*DAT_005cd494 + 0x6c))(DAT_005cd494);
      (**(code **)(*DAT_005cd4a0 + 0x6c))(DAT_005cd4a0);
      (**(code **)(*DAT_005cd4a4 + 0x6c))(DAT_005cd4a4);
      iVar1 = 1;
    }
    else {
      if (((param_1 != DAT_005cd4c0) && (param_1 != DAT_005cd4d0)) &&
         ((param_1 != DAT_005cd4c4 && (param_1 != DAT_005cd4c8)))) {
        (**(code **)(*param_1 + 0x6c))(param_1);
        return;
      }
      (**(code **)(*DAT_005cd4c0 + 0x6c))(DAT_005cd4c0);
      (**(code **)(*DAT_005cd4d0 + 0x6c))(DAT_005cd4d0);
      (**(code **)(*DAT_005cd4c4 + 0x6c))(DAT_005cd4c4);
      (**(code **)(*DAT_005cd4c8 + 0x6c))(DAT_005cd4c8);
      iVar1 = -1;
    }
    iVar2 = (**(code **)(*param_1 + 0x60))(param_1);
    if (iVar2 == 0) {
      if (iVar1 == 1) {
        thunk_FUN_004361f0();
        thunk_FUN_0043a630();
        thunk_FUN_0043abf0();
        return;
      }
      thunk_FUN_0042bb00();
      return;
    }
  }
  return;
}

