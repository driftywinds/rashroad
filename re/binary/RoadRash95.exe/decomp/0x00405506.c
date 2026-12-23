
void thunk_FUN_00411900(void)

{
  if (DAT_005a6908 != '\0') {
    if (DAT_0061aff8 != (HANDLE)0x0) {
      PostThreadMessageA(DAT_005cd48c,DAT_0061af80,0,0);
      PostThreadMessageA(DAT_005cd48c,DAT_0061af94,0,0);
      WaitForSingleObject(DAT_00603750,0xffffffff);
      CloseHandle(DAT_0061aff8);
      DAT_0061aff8 = (HANDLE)0x0;
    }
    DAT_005cd498 = DAT_005a6970;
    DAT_005a6908 = '\0';
  }
  return;
}

