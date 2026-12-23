
void FUN_00463420(void)

{
  if (DAT_005cd9e7 != '\0') {
    if (DAT_005a29d8 == (HANDLE)0xffffffff) {
      DAT_005a29d8 = (HANDLE)0xffffffff;
      DAT_005cd9e7 = 0;
      DAT_005cda24 = 0;
      DAT_005cda28 = 0;
      DAT_005cda2a = 0;
      DAT_005cda2b = 0;
      DAT_005cda2c = 0;
      return;
    }
    CancelIo(DAT_005a29d8);
  }
  if (DAT_005a29d8 != (HANDLE)0xffffffff) {
    CloseHandle(DAT_005a29d8);
  }
  DAT_005a29d8 = (HANDLE)0xffffffff;
  DAT_005cda24 = 0;
  DAT_005cda28 = 0;
  DAT_005cda2c = 0;
  DAT_005cd9e7 = 0;
  DAT_005cda2a = 0;
  DAT_005cda2b = 0;
  return;
}

