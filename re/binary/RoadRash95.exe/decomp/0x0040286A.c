
int * __fastcall thunk_FUN_0044b3f0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)thunk_FUN_0042adf0();
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_3 == (int *)0x0) {
    param_3 = (int *)thunk_FUN_0042adf0();
    if (param_3 == (int *)0x0) {
      return (int *)0x0;
    }
    param_3[8] = 0;
  }
  param_3[1] = (int)(param_3 + 5);
  piVar1 = param_3 + 2;
  *param_3 = (int)piVar1;
  *piVar1 = (int)(param_3 + 5);
  param_3[6] = (int)piVar1;
  *(undefined4 *)(*param_3 + 4) = 0;
  *(undefined4 *)param_3[1] = 0;
  param_3[8] = (int)piVar3;
  if (0 < param_2) {
    do {
      iVar2 = param_3[1];
      **(undefined4 **)(iVar2 + 4) = piVar3;
      piVar3[1] = *(int *)(iVar2 + 4);
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      piVar3[2] = (int)param_3;
      piVar3 = (int *)((int)piVar3 + param_1);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return param_3;
}

