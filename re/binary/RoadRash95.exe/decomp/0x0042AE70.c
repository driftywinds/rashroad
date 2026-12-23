
DWORD __fastcall FUN_0042ae70(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined4 local_c;
  DWORD local_8;
  
  if (DAT_00591f9c == (HANDLE)0xffffffff) {
    return 0xffffffff;
  }
  local_8 = 0;
  BVar1 = DeviceIoControl(DAT_00591f9c,0x52534841,&local_c,4,param_2,4,&local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    *param_2 = 0;
    return DVar2;
  }
  *param_3 = *param_2;
  return 0;
}

