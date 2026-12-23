
uint __fastcall thunk_FUN_00428830(uint param_1)

{
  int iVar1;
  uint uStack_8;
  
  uStack_8 = param_1;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(*(int **)(param_1 + 0x24),&uStack_8);
  if (iVar1 == 0) {
    return uStack_8 & 1;
  }
  return 0xffffffff;
}

