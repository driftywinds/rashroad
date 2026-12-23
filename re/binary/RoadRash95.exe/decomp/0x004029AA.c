
void __thiscall thunk_FUN_0045f200(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 4);
  if (0 < *(int *)(iVar1 + 8)) {
    puVar2 = (undefined1 *)(iVar1 + 0x11);
    do {
      puVar2[-1] = param_2;
      *puVar2 = 0;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 2;
    } while (iVar3 < *(int *)(iVar1 + 8));
  }
  return;
}

