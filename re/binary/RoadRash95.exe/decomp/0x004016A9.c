
int * __fastcall thunk_FUN_0044b1b0(int *param_1)

{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)thunk_FUN_0042adf0();
    if (param_1 == (int *)0x0) {
      return (int *)0x0;
    }
    param_1[8] = 0;
  }
  param_1[1] = (int)(param_1 + 5);
  piVar1 = param_1 + 2;
  *param_1 = (int)piVar1;
  *piVar1 = (int)(param_1 + 5);
  param_1[6] = (int)piVar1;
  *(undefined4 *)(*param_1 + 4) = 0;
  *(undefined4 *)param_1[1] = 0;
  return param_1;
}

