
void __fastcall thunk_FUN_0044b100(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *(int **)(*piVar1 + 4) = param_2;
  *param_2 = *piVar1;
  *piVar1 = (int)param_2;
  param_2[1] = (int)piVar1;
  return;
}

