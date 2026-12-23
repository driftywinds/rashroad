
void FUN_00411f80(void)

{
  DAT_005a6950 = 1;
  if (DAT_005a695c != 0) {
    DAT_005a695c = 0;
    timeKillEvent(DAT_005a696c);
  }
  if (((DAT_005a6960 == 0) && (DAT_005a6909 != '\0')) && (DAT_005a690c != (int *)0x0)) {
    (**(code **)(*DAT_005a690c + 0x48))(DAT_005a690c);
    if (DAT_0061b030 != (int *)0x0) {
      (**(code **)(*DAT_0061b030 + 0x48))(DAT_0061b030);
    }
    thunk_FUN_00428d20();
    if (DAT_005a690c != (int *)0x0) {
      (**(code **)(*DAT_005a690c + 8))(DAT_005a690c);
    }
  }
  return;
}

