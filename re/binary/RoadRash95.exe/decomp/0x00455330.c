
void __fastcall FUN_00455330(int param_1)

{
  int iVar1;
  
  thunk_FUN_0044de90();
  iVar1 = *(int *)(param_1 + 0x1c8) - *(int *)(param_1 + 0x1c);
  if (iVar1 < 1) {
    iVar1 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x1c8);
  }
  if (0x1ff < iVar1) {
    thunk_FUN_0044cc90(1);
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  return;
}

