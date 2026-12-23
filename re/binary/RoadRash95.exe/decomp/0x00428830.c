
uint __fastcall FUN_00428830(uint param_1)

{
  int iVar1;
  uint local_8;
  
  local_8 = param_1;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(*(int **)(param_1 + 0x24),&local_8);
  if (iVar1 == 0) {
    return local_8 & 1;
  }
  return 0xffffffff;
}

