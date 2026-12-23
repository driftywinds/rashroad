
void thunk_FUN_00456690(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (DAT_005968d8 != 0) {
    puVar3 = &DAT_005968d8;
    iVar1 = 0;
    do {
      if (*(int *)((int)&DAT_005968dc + iVar1) != 0) {
        *puVar3 = 0;
        *(undefined4 *)((int)&DAT_005968dc + iVar1) = 0;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar2 * 0x14;
      puVar3 = &DAT_005968d8 + iVar2 * 5;
    } while ((&DAT_005968d8)[iVar2 * 5] != 0);
  }
  thunk_FUN_00429d00();
  return;
}

