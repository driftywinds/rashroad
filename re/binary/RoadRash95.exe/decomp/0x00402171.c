
void thunk_FUN_004422f0(void)

{
  if (DAT_005c51af == '\0') {
    if (DAT_005959e4 != 0x184) {
      KillTimer(DAT_005cd474,0xb);
      DAT_005c51ae = 0;
      FUN_00440cd0();
      thunk_FUN_00456ad0();
      thunk_FUN_00456b10();
    }
    FUN_004410c0();
    DAT_005c51af = '\x01';
  }
  return;
}

