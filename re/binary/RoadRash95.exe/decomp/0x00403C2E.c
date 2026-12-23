
void thunk_FUN_0045d250(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if ('\0' < (char)DAT_005cd300) {
    uVar2 = (uint)DAT_005cd300;
    puVar1 = &DAT_005cd308;
    do {
      puVar1[1] = 0;
      *puVar1 = 0;
      uVar2 = uVar2 - 1;
      puVar1 = puVar1 + 2;
    } while (uVar2 != 0);
  }
  thunk_FUN_00429d00();
  return;
}

