
void __fastcall thunk_FUN_0044b550(int *param_1)

{
  int iVar1;
  
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  iVar1 = *(int *)(param_1[2] + 4);
  **(undefined4 **)(iVar1 + 4) = param_1;
  param_1[1] = *(int *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = param_1;
  *param_1 = iVar1;
  return;
}

