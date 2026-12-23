
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_00456b10(void)

{
  if (DAT_00596a80 != 0xffffffff) {
    _DAT_005ca7c8 = closesocket(DAT_00596a80);
    if (_DAT_005ca7c8 == -1) {
      return 0;
    }
    DAT_00596a80 = 0xffffffff;
  }
  return 1;
}

