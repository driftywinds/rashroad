
undefined4 __thiscall FUN_0049a43e(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(int **)(param_1 + 0x10) = piVar1 + 1;
  iVar2 = *piVar1;
  *param_2 = iVar2;
  param_2[1] = iVar2 >> 0x1f;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

