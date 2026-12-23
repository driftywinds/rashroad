
int __thiscall thunk_FUN_00478590(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170);
  if (iVar1 < param_3) {
    iVar1 = thunk_FUN_004784e0();
  }
  if (param_3 < iVar1) {
    iVar1 = param_3;
  }
  thunk_FUN_0048a7a0(param_2,*(int *)(param_1 + 0x16c) + *(int *)(param_1 + 0x170),iVar1);
  *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + iVar1;
  if (*(int *)(param_1 + 0x170) == *(int *)(param_1 + 0x174)) {
    *(undefined4 *)(param_1 + 0x174) = 0;
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  return iVar1;
}

