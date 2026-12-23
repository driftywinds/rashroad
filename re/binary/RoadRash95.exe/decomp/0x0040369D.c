
void __fastcall thunk_FUN_0045f1b0(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 4);
  param_2 = *(int *)(iVar1 + 8) - param_2;
  iVar3 = 0;
  if (-1 < param_2) {
    iVar3 = param_2;
  }
  if (iVar3 < *(int *)(iVar1 + 8)) {
    puVar2 = (undefined1 *)(iVar1 + 0x11 + iVar3 * 2);
    do {
      puVar2[-1] = param_3;
      *puVar2 = 0;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 2;
    } while (iVar3 < *(int *)(iVar1 + 8));
  }
  return;
}

