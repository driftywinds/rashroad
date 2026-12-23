
void thunk_FUN_0043cd40(void)

{
  if (DAT_005cd47b != '\0') {
    DAT_005cd47b = DAT_005cd47b + '\x01';
    return;
  }
  if ((DAT_005cd474 != 0) && (DAT_00590e40 != '\0')) {
    joyReleaseCapture(0);
  }
  ShowCursor(1);
  DAT_005cd47b = DAT_005cd47b + '\x01';
  return;
}

