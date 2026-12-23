
void __fastcall thunk_FUN_0046feb0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2;
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0x52445744) {
    if (iVar1 == 0x5248494c) {
      thunk_FUN_0046fef0();
      return;
    }
    if (iVar1 != 0x524d544e) {
      return;
    }
  }
  thunk_FUN_004701b0();
  return;
}

