
int * __thiscall thunk_FUN_0048d7c7(int *param_1,int *param_2)

{
  int *piVar1;
  
  if (((*param_1 != 9) && (*param_2 != 0)) &&
     (piVar1 = (int *)thunk_FUN_00491536(8), piVar1 != (int *)0x0)) {
    *piVar1 = *param_2;
    piVar1[1] = param_2[1];
    *param_1 = *param_1 + 1;
    param_1[*param_1 + 1] = (int)piVar1;
  }
  return param_1;
}

