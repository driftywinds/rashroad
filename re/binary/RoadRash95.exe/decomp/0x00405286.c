
void __thiscall thunk_FUN_00462980(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = thunk_FUN_0046bb10();
  iVar1 = iVar1 * 0x10000;
  iVar2 = iVar1 + -0x1000000;
  if (iVar1 < 0x800000) {
    iVar2 = iVar1;
  }
  if (0x7fffff < iVar2) {
    iVar2 = iVar2 + -0x1000000;
  }
  *(int *)(param_1 + 0x128) = iVar2;
  *(int *)(param_1 + 0x5c) = iVar2;
  iVar2 = *(int *)(param_1 + 0xec) + *(int *)(param_1 + 0x18) * param_3;
  *(int *)(param_1 + 0xec) = iVar2;
  if (param_2 < iVar2) {
    *(int *)(param_1 + 0xec) = param_2;
  }
  return;
}

