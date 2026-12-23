
undefined4 thunk_FUN_00440c90(void)

{
  uint uVar1;
  
  if (DAT_0061805a != '\0') {
    uVar1 = 0x20;
    do {
      if (((&DAT_005c51bf)[uVar1] != '\0') && ((&DAT_005c51be)[uVar1] == '\0')) {
        return 0;
      }
      uVar1 = uVar1 + 0x20;
    } while (uVar1 < 0x100);
  }
  return 1;
}

