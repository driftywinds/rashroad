
undefined4 thunk_FUN_00494c82(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    do {
      if (*DAT_005d56b0 == '\0') {
        return 0;
      }
      DAT_005d56b0 = DAT_005d56b0 + 1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_1);
  }
  return 1;
}

