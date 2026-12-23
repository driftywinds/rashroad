
void FUN_00462ed0(void)

{
  undefined4 local_8;
  
  local_8 = 0;
  XInputSetState(0,&local_8);
  if (DAT_005a29d8 != -1) {
    FUN_00463aa0();
    FUN_00463420();
  }
  if (DAT_005cda40 != (HANDLE)0x0) {
    CloseHandle(DAT_005cda40);
    DAT_005cda40 = (HANDLE)0x0;
  }
  if (DAT_005cdb90 != (HANDLE)0x0) {
    CloseHandle(DAT_005cdb90);
    DAT_005cdb90 = (HANDLE)0x0;
  }
  return;
}

