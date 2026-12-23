
void __fastcall thunk_FUN_00478370(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x168) - *(int *)(param_1 + 0x164);
  if (iVar2 != 0) {
    iVar1 = *(int *)(param_1 + 0x174);
    if (200 < (iVar1 - *(int *)(param_1 + 0x170)) + iVar2) {
      *(undefined4 *)(param_1 + 0x170) = 0;
      *(undefined4 *)(param_1 + 0x174) = 0;
      if (200 < iVar2) {
        iVar2 = 200;
      }
      iVar1 = 0;
    }
    thunk_FUN_0048a7a0(*(int *)(param_1 + 0x16c) + iVar1,
                       *(int *)(param_1 + 0x160) + *(int *)(param_1 + 0x164),iVar2);
    *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x174) + iVar2;
    *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_1 + 0x168);
  }
  return;
}

