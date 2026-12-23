
undefined4 __thiscall FUN_0049952e(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = *(char **)(param_1 + 0x10);
  *(char **)(param_1 + 0x10) = pcVar1 + 4;
  iVar2 = (int)*pcVar1;
  *param_2 = iVar2;
  param_2[1] = iVar2 >> 0x1f;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

