
LPLINEDEVCAPS __fastcall FUN_00426380(LPLINEDEVCAPS param_1,DWORD param_2,DWORD param_3)

{
  LPLINEDEVCAPS lpLineDevCaps;
  uint _Size;
  LONG LVar1;
  int iVar2;
  uint local_8;
  
  local_8 = 0x50c;
  do {
    if (param_1 == (LPLINEDEVCAPS)0x0) {
      lpLineDevCaps = LocalAlloc(0x40,local_8);
      _Size = local_8;
      if (lpLineDevCaps == (LPLINEDEVCAPS)0x0) {
        GetLastError();
        thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x788));
        return (LPLINEDEVCAPS)0x0;
      }
LAB_00426413:
      lpLineDevCaps->dwTotalSize = _Size;
      param_1 = lpLineDevCaps;
    }
    else {
      _Size = LocalSize(param_1);
      if (_Size == 0) {
        GetLastError();
        return (LPLINEDEVCAPS)0x0;
      }
      if (local_8 <= _Size) {
        _memset(param_1,0,_Size);
        lpLineDevCaps = param_1;
        goto LAB_00426413;
      }
      LocalFree(param_1);
      lpLineDevCaps = (LPLINEDEVCAPS)FUN_004239e0("lineGetDevCaps");
      param_1 = lpLineDevCaps;
      if (lpLineDevCaps == (LPLINEDEVCAPS)0x0) {
        return (LPLINEDEVCAPS)0x0;
      }
    }
    do {
      LVar1 = lineGetDevCapsA(DAT_005aaa68,param_2,param_3,0,lpLineDevCaps);
      iVar2 = FUN_00425cc0();
      if (iVar2 == 0) {
        LocalFree(lpLineDevCaps);
        return (LPLINEDEVCAPS)0x0;
      }
    } while (LVar1 != 0);
    local_8 = lpLineDevCaps->dwNeededSize;
    if (local_8 <= lpLineDevCaps->dwTotalSize) {
      return lpLineDevCaps;
    }
  } while( true );
}

