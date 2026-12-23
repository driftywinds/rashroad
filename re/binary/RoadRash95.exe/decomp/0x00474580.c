
void __fastcall FUN_00474580(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0x30;
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)(param_1 + 0x14) = iVar1;
  *(int *)(param_1 + 0x18) = iVar1;
  *(int *)(param_1 + 0xc) = iVar1;
  *(int *)(param_1 + 0x10) = iVar1;
  *(int *)(param_1 + 0x58) = param_1;
  *(int *)(param_1 + 0x1bc) = param_1;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  thunk_FUN_00474490();
  thunk_FUN_00474490();
  return;
}

