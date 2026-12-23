
void __fastcall thunk_FUN_00474970(int param_1)

{
  uint uVar1;
  bool bVar2;
  
  if (param_1 == 0) {
    return;
  }
  uVar1 = DAT_005f3a7c + param_1;
  DAT_005f3a78 = DAT_005f3a78 + param_1;
  DAT_005f3234 = DAT_005f3234 + param_1;
  if (((uVar1 ^ DAT_005f3a7c) & 0xffffff00) == 0) {
    DAT_005f3a7c = uVar1;
    if (param_1 < 1) goto LAB_00474a4a;
  }
  else {
    if (param_1 < 1) {
      DAT_005f3a7c = uVar1;
      thunk_FUN_00471160();
      thunk_FUN_0046f230();
      thunk_FUN_00475190();
      thunk_FUN_0046f230();
      thunk_FUN_00471160();
LAB_00474a4a:
      bVar2 = *(int *)((&DAT_005f3a80)[DAT_005f3234 >> 8 & 0x7f] + 0x2c) == 3;
      goto LAB_00474a5b;
    }
    DAT_005f3a7c = uVar1;
    thunk_FUN_00471160();
    thunk_FUN_0046f230();
    thunk_FUN_00475190();
    thunk_FUN_0046f230();
    thunk_FUN_00471160();
  }
  bVar2 = *(int *)((&DAT_005f3a80)[DAT_005f3234 >> 8 & 0x7f] + 0x2c) == 1;
LAB_00474a5b:
  if (bVar2) {
    DAT_005ce8bc = 0;
  }
  return;
}

