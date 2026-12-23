
void thunk_FUN_004566f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (DAT_00596914 != 0) {
    puVar3 = &DAT_00596914;
    iVar1 = 0;
    do {
      if (*(int *)((int)&DAT_00596918 + iVar1) != 0) {
        *puVar3 = 0;
        *(undefined4 *)((int)&DAT_00596918 + iVar1) = 0;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar2 * 0x14;
      puVar3 = &DAT_00596914 + iVar2 * 5;
    } while ((&DAT_00596914)[iVar2 * 5] != 0);
  }
  DAT_006187d4 = 0;
  DAT_006187d0 = 0;
  thunk_FUN_0045cc60();
  thunk_FUN_00429d00();
  thunk_FUN_00422c00();
  return;
}

