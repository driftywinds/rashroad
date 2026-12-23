
LPLINEADDRESSSTATUS __fastcall FUN_00426130(LPLINEADDRESSSTATUS param_1,HLINE param_2,DWORD param_3)

{
  LPLINEADDRESSSTATUS lpAddressStatus;
  uint _Size;
  LONG LVar1;
  int iVar2;
  uint local_8;
  
  local_8 = 0x440;
  do {
    if (param_1 == (LPLINEADDRESSSTATUS)0x0) {
      lpAddressStatus = LocalAlloc(0x40,local_8);
      _Size = local_8;
      if (lpAddressStatus == (LPLINEADDRESSSTATUS)0x0) {
        GetLastError();
        thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x788));
        return (LPLINEADDRESSSTATUS)0x0;
      }
LAB_004261bf:
      lpAddressStatus->dwTotalSize = _Size;
      param_1 = lpAddressStatus;
    }
    else {
      _Size = LocalSize(param_1);
      if (_Size == 0) {
        GetLastError();
        return (LPLINEADDRESSSTATUS)0x0;
      }
      if (local_8 <= _Size) {
        _memset(param_1,0,_Size);
        lpAddressStatus = param_1;
        goto LAB_004261bf;
      }
      LocalFree(param_1);
      lpAddressStatus = (LPLINEADDRESSSTATUS)FUN_004239e0("lineGetAddressStatus");
      param_1 = lpAddressStatus;
      if (lpAddressStatus == (LPLINEADDRESSSTATUS)0x0) {
        return (LPLINEADDRESSSTATUS)0x0;
      }
    }
    do {
      LVar1 = lineGetAddressStatusA(param_2,param_3,lpAddressStatus);
      iVar2 = FUN_00425cc0();
      if (iVar2 == 0) {
        LocalFree(lpAddressStatus);
        return (LPLINEADDRESSSTATUS)0x0;
      }
    } while (LVar1 != 0);
    local_8 = lpAddressStatus->dwNeededSize;
    if (local_8 <= lpAddressStatus->dwTotalSize) {
      return lpAddressStatus;
    }
  } while( true );
}

