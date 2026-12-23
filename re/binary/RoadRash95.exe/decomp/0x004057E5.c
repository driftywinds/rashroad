
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

LPSTR __thiscall
thunk_FUN_00477430(LPSTR param_1,ushort param_2,int param_3,short param_4,ushort param_5,
                  ushort param_6)

{
  undefined4 uVar1;
  int iVar2;
  HANDLE pvVar3;
  BOOL BVar4;
  uint uVar5;
  _DCB _Stack_9c;
  _COMMTIMEOUTS _Stack_80;
  CHAR aCStack_6c [100];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(aCStack_6c + 0x68);
  _Stack_9c.DCBlength = 0x1c;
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
  *(short *)(param_1 + 0x144) = param_4;
  if ((param_4 != 2) && (param_4 != 1)) {
    param_1[0x144] = '\x01';
    param_1[0x145] = '\0';
  }
  *(int *)(param_1 + 0x140) = param_3;
  if (param_3 < 0x3841) {
    param_1[0x140] = '\0';
    param_1[0x141] = 'K';
    param_1[0x142] = '\0';
    param_1[0x143] = '\0';
  }
  *(ushort *)(param_1 + 0x13c) = param_2;
  if (((short)param_2 < 1) || (9 < (short)param_2)) {
    param_1[0x13c] = '\x01';
    param_1[0x13d] = '\0';
    param_2 = 1;
  }
  wsprintfA(aCStack_6c,"COM%d",(uint)param_2);
  pvVar3 = CreateFileA(aCStack_6c,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x40000080,(HANDLE)0x0);
  *(HANDLE *)(param_1 + 0x138) = pvVar3;
  SetCommMask(pvVar3,1);
  SetupComm(*(HANDLE *)(param_1 + 0x138),(uint)param_5,(uint)param_6);
  _Stack_80.ReadIntervalTimeout = 0xffffffff;
  _Stack_80.ReadTotalTimeoutMultiplier = 0;
  _Stack_80.ReadTotalTimeoutConstant = 0;
  _Stack_80.WriteTotalTimeoutMultiplier = 0;
  _Stack_80.WriteTotalTimeoutConstant = 0;
  BVar4 = SetCommTimeouts(*(HANDLE *)(param_1 + 0x138),&_Stack_80);
  if (BVar4 == 0) {
    GetLastError();
    CloseHandle(*(HANDLE *)(param_1 + 0x138));
    uVar5 = 0;
  }
  else {
    wsprintfA(aCStack_6c,"COM%d:%ld,%s",(int)*(short *)(param_1 + 0x13c),
              *(undefined4 *)(param_1 + 0x140),
              *(undefined4 *)(*(short *)(param_1 + 0x144) * 4 + 0x5a45b0));
    uVar5 = BuildCommDCBA(aCStack_6c,&_Stack_9c);
    pvVar3 = *(HANDLE *)(param_1 + 0x138);
    if (-1 < (short)uVar5) {
      _Stack_9c._8_4_ = _Stack_9c._8_4_ & 0xffff9011 | 0x1011;
      uVar5 = SetCommState(pvVar3,&_Stack_9c);
      if (-1 < (short)uVar5) {
        thunk_FUN_00478410();
        param_1[0x130] = '\x01';
        param_1[0x131] = '\0';
        param_1[0x132] = '\0';
        param_1[0x133] = '\0';
        return param_1;
      }
      pvVar3 = *(HANDLE *)(param_1 + 0x138);
    }
    uVar5 = uVar5 & 0xffff;
    CloseHandle(pvVar3);
  }
  thunk_FUN_004779d0(uVar5);
  return param_1;
}

