
void __fastcall thunk_FUN_0041e2d0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(*(int *)(param_1 + 0xfc) + 4 + (param_2 + param_4 * 2) * 4) == 0) {
    return;
  }
  if (param_4 != 0) {
    iVar3 = *(int *)(param_3 + 0x1c) - *(int *)(param_3 + 4);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    thunk_FUN_004655b0(iVar3);
    return;
  }
  iVar1 = *(int *)(param_3 + 8) - *(int *)(param_3 + 0x10);
  iVar3 = *(int *)(param_3 + 0x10) - *(int *)(param_3 + 8);
  if (-1 < iVar1) {
    iVar3 = iVar1;
  }
  iVar2 = *(int *)(param_3 + 0xc) - *(int *)(param_3 + 0x14);
  iVar1 = *(int *)(param_3 + 0x14) - *(int *)(param_3 + 0xc);
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar2 = iVar1;
  if (iVar3 < iVar1) {
    iVar2 = iVar3;
  }
  thunk_FUN_004655b0((iVar1 - (iVar2 >> 1)) + iVar3);
  return;
}

