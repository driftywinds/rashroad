
void FUN_00461340(void)

{
  thunk_FUN_00411d00();
  CloseHandle(DAT_00603750);
  thunk_FUN_00435940();
  thunk_FUN_004581d0();
  if (DAT_005cd8f0 != 0) {
    SystemParametersInfoA(0x11,DAT_005cd8f0,(PVOID)0x0,0);
  }
  return;
}

