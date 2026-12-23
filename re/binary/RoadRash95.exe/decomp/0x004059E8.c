
void __fastcall thunk_FUN_004cfa2b(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 2) {
    *(undefined1 *)(param_1 + 0x24) = 0;
    return;
  }
  if (((iVar1 == 3) || (iVar1 == 4)) || (iVar1 == 8)) {
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return;
}

