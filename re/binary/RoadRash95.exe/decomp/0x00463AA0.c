
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00463aa0(uint param_1,undefined4 param_2)

{
  HANDLE hEvent;
  DWORD DVar1;
  BOOL BVar2;
  DWORD local_c;
  uint local_8;
  
  local_8 = param_1 >> 8;
  local_c = 0;
  if (((DAT_005a29d8 != (HANDLE)0xffffffff) && (DAT_005cda2c != 0)) && (DAT_005cda2c < 0x81)) {
    if (DAT_005cdb90 == (HANDLE)0x0) {
      DAT_005cdb90 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    }
    if (DAT_005cda2b != '\0') {
      DVar1 = WaitForSingleObject(DAT_005cdb90,10);
      if (DVar1 != 0) {
        CancelIoEx(DAT_005a29d8,(LPOVERLAPPED)&DAT_005cdb80);
      }
      DAT_005cda2b = '\0';
    }
    hEvent = DAT_005cdb90;
    _memset(&DAT_005cdb00,0,0x80);
    DAT_005cdb04 = (undefined1)((uint)param_2 >> 8);
    if (DAT_005cda24 == 1) {
      _DAT_005cdb00 = 0x105;
      DAT_005cdb05 = (char)local_8;
    }
    else {
      _DAT_005cdb00 = 0x302;
      DAT_005cdb03 = DAT_005cdb04;
      DAT_005cdb04 = (char)local_8;
    }
    _DAT_005cdb8c = 0;
    _DAT_005cdb88 = 0;
    ResetEvent(hEvent);
    BVar2 = WriteFile(DAT_005a29d8,&DAT_005cdb00,(uint)DAT_005cda2c,&local_c,
                      (LPOVERLAPPED)&DAT_005cdb80);
    if (BVar2 == 0) {
      DVar1 = GetLastError();
      if (DVar1 == 0x3e5) {
        DAT_005cda2b = '\x01';
      }
    }
  }
  return;
}

