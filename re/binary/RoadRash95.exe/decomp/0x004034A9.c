
int * __fastcall thunk_FUN_0044b3c0(undefined4 *param_1)

{
  int *piVar1;
  
  if (*(int *)*param_1 == param_1[1]) {
    return (int *)0x0;
  }
  piVar1 = *(int **)(param_1[1] + 4);
  *(int *)piVar1[1] = *piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
  return piVar1;
}

