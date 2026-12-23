
void __fastcall thunk_FUN_00411d00(char param_1)

{
  if (DAT_0061aff8 != (HANDLE)0x0) {
    PostThreadMessageA(DAT_005cd48c,DAT_0061af80,0,0);
    PostThreadMessageA(DAT_005cd48c,DAT_0061af94,0,0);
    WaitForSingleObject(DAT_00603750,0xffffffff);
    CloseHandle(DAT_0061aff8);
    DAT_0061aff8 = (HANDLE)0x0;
  }
  if (param_1 == '\0') {
    return;
  }
  FUN_00428ae0();
  return;
}

