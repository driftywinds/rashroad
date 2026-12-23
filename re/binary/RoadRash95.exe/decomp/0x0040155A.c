
void __thiscall thunk_FUN_0041dda0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    iVar1 = thunk_FUN_00465850(param_2);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return;
    }
  }
  iVar2 = *(int *)(param_3 + 0x1c) - *(int *)(param_3 + 4);
  iVar1 = *(int *)(param_3 + 4) - *(int *)(param_3 + 0x1c);
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  thunk_FUN_004655b0(iVar1);
  return;
}

