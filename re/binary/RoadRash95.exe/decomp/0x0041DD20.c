
void __thiscall FUN_0041dd20(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + param_3 * 4) == 0) {
    iVar1 = thunk_FUN_00465850(param_2);
    *(int *)(param_1 + param_3 * 4) = iVar1;
    if (iVar1 == 0) {
      return;
    }
  }
  iVar2 = *(int *)(param_4 + 0x1c) - *(int *)(param_4 + 4);
  iVar1 = *(int *)(param_4 + 4) - *(int *)(param_4 + 0x1c);
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  thunk_FUN_004655b0(iVar1);
  return;
}

