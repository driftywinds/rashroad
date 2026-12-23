
LPLINECALLSTATUS __fastcall FUN_00426260(LPLINECALLSTATUS param_1,HCALL param_2)

{
  LPLINECALLSTATUS lpCallStatus;
  uint _Size;
  LONG LVar1;
  int iVar2;
  uint local_8;
  
  local_8 = 0x438;
  do {
    if (param_1 == (LPLINECALLSTATUS)0x0) {
      lpCallStatus = LocalAlloc(0x40,local_8);
      _Size = local_8;
      if (lpCallStatus == (LPLINECALLSTATUS)0x0) {
        GetLastError();
        thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x788));
        return (LPLINECALLSTATUS)0x0;
      }
LAB_004262ed:
      lpCallStatus->dwTotalSize = _Size;
      param_1 = lpCallStatus;
    }
    else {
      _Size = LocalSize(param_1);
      if (_Size == 0) {
        GetLastError();
        return (LPLINECALLSTATUS)0x0;
      }
      if (local_8 <= _Size) {
        _memset(param_1,0,_Size);
        lpCallStatus = param_1;
        goto LAB_004262ed;
      }
      LocalFree(param_1);
      lpCallStatus = (LPLINECALLSTATUS)FUN_004239e0("lineGetCallStatus");
      param_1 = lpCallStatus;
      if (lpCallStatus == (LPLINECALLSTATUS)0x0) {
        return (LPLINECALLSTATUS)0x0;
      }
    }
    do {
      LVar1 = lineGetCallStatus(param_2,lpCallStatus);
      iVar2 = FUN_00425cc0();
      if (iVar2 == 0) {
        LocalFree(lpCallStatus);
        return (LPLINECALLSTATUS)0x0;
      }
    } while (LVar1 != 0);
    local_8 = lpCallStatus->dwNeededSize;
    if (local_8 <= lpCallStatus->dwTotalSize) {
      return lpCallStatus;
    }
  } while( true );
}

