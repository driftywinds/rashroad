
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

LPSTR __thiscall FUN_00477730(LPSTR param_1,HANDLE param_2,ushort param_3,ushort param_4)

{
  undefined4 uVar1;
  int iVar2;
  BOOL BVar3;
  uint uVar4;
  HANDLE hFile;
  _DCB local_38;
  _COMMTIMEOUTS local_1c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  *param_1 = '\0';
  param_1[300] = '\0';
  param_1[0x12d] = '\0';
  param_1[0x134] = '\0';
  param_1[0x135] = '\0';
  param_1[0x136] = '\0';
  param_1[0x137] = '\0';
  param_1[0x130] = '\0';
  param_1[0x131] = '\0';
  param_1[0x132] = '\0';
  param_1[0x133] = '\0';
  param_1[0x174] = '\0';
  param_1[0x175] = '\0';
  param_1[0x176] = '\0';
  param_1[0x177] = '\0';
  param_1[0x170] = '\0';
  param_1[0x171] = '\0';
  param_1[0x172] = '\0';
  param_1[0x173] = '\0';
  uVar1 = thunk_FUN_00489053(16000);
  *(undefined4 *)(param_1 + 0x16c) = uVar1;
  iVar2 = thunk_FUN_00489053(16000);
  *(int *)(param_1 + 0x160) = iVar2;
  if ((*(int *)(param_1 + 0x16c) == 0) || (iVar2 == 0)) {
    param_1[300] = '\x10';
    param_1[0x12d] = '\x10';
    lstrcpyA(param_1,"Memory allocation failed!");
    return param_1;
  }
  *(HANDLE *)(param_1 + 0x138) = param_2;
  param_1[0x144] = '\x01';
  param_1[0x145] = '\0';
  param_1[0x140] = '\0';
  param_1[0x141] = 'K';
  param_1[0x142] = '\0';
  param_1[0x143] = '\0';
  param_1[0x13c] = '\x01';
  param_1[0x13d] = '\0';
  SetCommMask(param_2,1);
  SetupComm(*(HANDLE *)(param_1 + 0x138),(uint)param_3,(uint)param_4);
  local_1c.ReadIntervalTimeout = 0xffffffff;
  local_1c.ReadTotalTimeoutMultiplier = 0;
  local_1c.ReadTotalTimeoutConstant = 0;
  local_1c.WriteTotalTimeoutMultiplier = 0;
  local_1c.WriteTotalTimeoutConstant = 0;
  BVar3 = SetCommTimeouts(*(HANDLE *)(param_1 + 0x138),&local_1c);
  if (BVar3 == 0) {
    GetLastError();
    CloseHandle(*(HANDLE *)(param_1 + 0x138));
    thunk_FUN_004779d0(0);
    return param_1;
  }
  uVar4 = GetCommState(*(HANDLE *)(param_1 + 0x138),&local_38);
  hFile = *(HANDLE *)(param_1 + 0x138);
  if (-1 < (short)uVar4) {
    *(DWORD *)(param_1 + 0x140) = local_38.BaudRate;
    local_38._8_4_ = local_38._8_4_ & 0xffff9011 | 0x1011;
    uVar4 = SetCommState(hFile,&local_38);
    if (-1 < (short)uVar4) {
      thunk_FUN_00478410();
      param_1[0x130] = '\x01';
      param_1[0x131] = '\0';
      param_1[0x132] = '\0';
      param_1[0x133] = '\0';
      return param_1;
    }
    hFile = *(HANDLE *)(param_1 + 0x138);
  }
  CloseHandle(hFile);
  thunk_FUN_004779d0(uVar4 & 0xffff);
  return param_1;
}

