
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_00456ad0(void)

{
  if (DAT_00596a84 != 0xffffffff) {
    _DAT_005ca7c8 = closesocket(DAT_00596a84);
    if (_DAT_005ca7c8 == -1) {
      return 0;
    }
    DAT_00596a84 = 0xffffffff;
  }
  return 1;
}

