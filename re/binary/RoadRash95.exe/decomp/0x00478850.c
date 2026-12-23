
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_00478850(HANDLE param_1)

{
  LPSTR lpString1;
  undefined4 uVar1;
  int iVar2;
  BOOL BVar3;
  uint uVar4;
  _DCB local_38;
  _COMMTIMEOUTS local_1c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (DAT_005d5184 == (LPSTR)0x0) {
    lpString1 = operator_new(0x178);
    if (lpString1 != (LPSTR)0x0) {
      *lpString1 = '\0';
      lpString1[300] = '\0';
      lpString1[0x12d] = '\0';
      lpString1[0x134] = '\0';
      lpString1[0x135] = '\0';
      lpString1[0x136] = '\0';
      lpString1[0x137] = '\0';
      lpString1[0x130] = '\0';
      lpString1[0x131] = '\0';
      lpString1[0x132] = '\0';
      lpString1[0x133] = '\0';
      lpString1[0x174] = '\0';
      lpString1[0x175] = '\0';
      lpString1[0x176] = '\0';
      lpString1[0x177] = '\0';
      lpString1[0x170] = '\0';
      lpString1[0x171] = '\0';
      lpString1[0x172] = '\0';
      lpString1[0x173] = '\0';
      uVar1 = thunk_FUN_00489053(16000);
      *(undefined4 *)(lpString1 + 0x16c) = uVar1;
      iVar2 = thunk_FUN_00489053(16000);
      *(int *)(lpString1 + 0x160) = iVar2;
      if ((*(int *)(lpString1 + 0x16c) == 0) || (iVar2 == 0)) {
        lpString1[300] = '\x10';
        lpString1[0x12d] = '\x10';
        lstrcpyA(lpString1,"Memory allocation failed!");
      }
      else {
        *(HANDLE *)(lpString1 + 0x138) = param_1;
        lpString1[0x144] = '\x01';
        lpString1[0x145] = '\0';
        lpString1[0x140] = '\0';
        lpString1[0x141] = 'K';
        lpString1[0x142] = '\0';
        lpString1[0x143] = '\0';
        lpString1[0x13c] = '\x01';
        lpString1[0x13d] = '\0';
        SetCommMask(param_1,1);
        SetupComm(*(HANDLE *)(lpString1 + 0x138),0x9c4,32000);
        local_1c.ReadIntervalTimeout = 0xffffffff;
        local_1c.ReadTotalTimeoutMultiplier = 0;
        local_1c.ReadTotalTimeoutConstant = 0;
        local_1c.WriteTotalTimeoutMultiplier = 0;
        local_1c.WriteTotalTimeoutConstant = 0;
        BVar3 = SetCommTimeouts(*(HANDLE *)(lpString1 + 0x138),&local_1c);
        if (BVar3 == 0) {
          GetLastError();
          CloseHandle(*(HANDLE *)(lpString1 + 0x138));
          thunk_FUN_004779d0(0);
        }
        else {
          uVar4 = GetCommState(*(HANDLE *)(lpString1 + 0x138),&local_38);
          if ((short)uVar4 < 0) {
            CloseHandle(*(HANDLE *)(lpString1 + 0x138));
            thunk_FUN_004779d0(uVar4 & 0xffff);
          }
          else {
            *(DWORD *)(lpString1 + 0x140) = local_38.BaudRate;
            local_38._8_4_ = local_38._8_4_ & 0xffff9011 | 0x1011;
            uVar4 = SetCommState(*(HANDLE *)(lpString1 + 0x138),&local_38);
            if ((short)uVar4 < 0) {
              CloseHandle(*(HANDLE *)(lpString1 + 0x138));
              thunk_FUN_004779d0(uVar4 & 0xffff);
            }
            else {
              thunk_FUN_00478410();
              lpString1[0x130] = '\x01';
              lpString1[0x131] = '\0';
              lpString1[0x132] = '\0';
              lpString1[0x133] = '\0';
            }
          }
        }
      }
      DAT_005d5184 = lpString1;
      thunk_FUN_00477250();
      thunk_FUN_00477340();
      return 1;
    }
    DAT_005d5184 = (LPSTR)0x0;
  }
  return 0;
}

