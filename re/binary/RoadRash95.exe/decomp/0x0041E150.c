
void __fastcall FUN_0041e150(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x40) + -1;
  *(int *)(param_1 + 0x40) = iVar2;
  if (iVar2 < 0) {
    uVar1 = thunk_FUN_0046d380();
    *(undefined4 *)(param_1 + 8) = uVar1;
    return;
  }
  uVar1 = thunk_FUN_0046d380();
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}

