
undefined4 __fastcall FUN_00463c30(int param_1)

{
  int iVar1;
  
  if (0x10 < param_1) {
    return 3;
  }
  iVar1 = thunk_FUN_00462c40();
  if (iVar1 == 2) {
    return 1;
  }
  if (iVar1 == 3) {
    return 2;
  }
  return 0;
}

