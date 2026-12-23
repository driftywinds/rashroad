
void __fastcall thunk_FUN_00471d50(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_2 - *param_1;
  if ((int)uVar1 < 1) {
    if (-1 < (int)uVar1) {
      return;
    }
    if ((int)uVar1 < -0xff) {
      iVar2 = (-uVar1 - 0x100 >> 8) + 1;
      do {
        thunk_FUN_00471160();
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      thunk_FUN_00471160();
      return;
    }
  }
  else if (0xff < (int)uVar1) {
    uVar1 = uVar1 >> 8;
    do {
      thunk_FUN_00471160();
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  thunk_FUN_00471160();
  return;
}

