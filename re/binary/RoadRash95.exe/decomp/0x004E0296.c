
void FUN_004e0296(undefined2 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = param_2 + 2;
  *piVar1 = *piVar1 + -2;
  if (*piVar1 < 0) {
    thunk_FUN_004e24cd(param_1,param_2,param_3);
    return;
  }
  *(undefined2 *)*param_2 = param_1;
  *param_2 = *param_2 + 2;
  return;
}

