
void FUN_00461390(void)

{
  SystemParametersInfoA(0x10,0,&DAT_005cd8f0,0);
  if (DAT_005cd8f0 != 0) {
    SystemParametersInfoA(0x11,0,(PVOID)0x0,0);
  }
  thunk_FUN_004209e0();
  thunk_FUN_00457ed0();
  thunk_FUN_00411b60();
  return;
}

