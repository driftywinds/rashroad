
undefined4 __fastcall FUN_00426ee0(DWORD param_1)

{
  DWORD dwAPIVersion;
  HLOCAL hMem;
  LONG LVar1;
  int iVar2;
  SIZE_T _Size;
  undefined4 uVar3;
  HLOCAL hMem_00;
  LPVARSTRING lpDeviceID;
  HLINE local_8;
  
  lpDeviceID = (LPVARSTRING)0x0;
  local_8 = 0;
  dwAPIVersion = FUN_004264c0();
  if ((dwAPIVersion == 0) || (hMem = (HLOCAL)FUN_00426380(dwAPIVersion), hMem == (HLOCAL)0x0)) {
    return 1;
  }
  if ((*(byte *)((int)hMem + 0x34) & 1) == 0) {
    iVar2 = *(int *)((int)hMem + 0x24);
    DAT_00591c20 = 0;
    FUN_00426bb0();
    FUN_00426ae0();
    iVar2 = __strnicmp((char *)((int)hMem + *(int *)((int)hMem + 0x20) + -5 + iVar2),"lpt",3);
    if (iVar2 == 0) {
      return 1;
    }
  }
  else {
    if ((&DAT_005ab698)[param_1] != '\0') {
      return 8;
    }
    FUN_00426830();
  }
  if ((*(byte *)((int)hMem + 0x3c) & 0x10) == 0) {
    uVar3 = 3;
    hMem_00 = (HLOCAL)0x0;
  }
  else if ((*(byte *)((int)hMem + 0xec) & 8) == 0) {
    uVar3 = 4;
    hMem_00 = (HLOCAL)0x0;
  }
  else {
    do {
      LVar1 = lineOpenA(DAT_005aaa68,param_1,&local_8,dwAPIVersion,0,0,1,0x10,(LPLINECALLPARAMS)0x0)
      ;
      if (LVar1 == -0x7fffffff) {
        uVar3 = 5;
        hMem_00 = (HLOCAL)0x0;
        goto LAB_004270b7;
      }
      iVar2 = FUN_00425cc0();
      if (iVar2 == 0) {
        uVar3 = 1;
        hMem_00 = (HLOCAL)0x0;
        goto LAB_004270b7;
      }
    } while (LVar1 != 0);
    hMem_00 = (HLOCAL)FUN_00426130(0);
    if (hMem_00 == (HLOCAL)0x0) {
      uVar3 = 1;
    }
    else if ((*(byte *)((int)hMem_00 + 0x1c) & 2) == 0) {
      uVar3 = 6;
    }
    else {
      do {
        if (lpDeviceID == (LPVARSTRING)0x0) {
          _Size = 0x18;
          lpDeviceID = LocalAlloc(0x40,0x18);
          if (lpDeviceID == (LPVARSTRING)0x0) {
            GetLastError();
            thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x788));
            uVar3 = 1;
            goto LAB_004270b7;
          }
LAB_00427085:
          lpDeviceID->dwTotalSize = _Size;
        }
        else {
          _Size = LocalSize(lpDeviceID);
          if (_Size == 0) {
            GetLastError();
            lpDeviceID = (LPVARSTRING)0x0;
LAB_004270e2:
            uVar3 = 1;
            goto LAB_004270b7;
          }
          if (0x17 < _Size) {
            _memset(lpDeviceID,0,_Size);
            goto LAB_00427085;
          }
          LocalFree(lpDeviceID);
          lpDeviceID = (LPVARSTRING)FUN_004239e0("VerifyUsableLine:lineGetID: ");
          if (lpDeviceID == (LPVARSTRING)0x0) goto LAB_004270e2;
        }
        LVar1 = lineGetIDA(local_8,0,0,1,lpDeviceID,"comm/datamodem");
        iVar2 = FUN_00425cc0();
        if (iVar2 == 0) {
          uVar3 = 7;
          goto LAB_004270b7;
        }
      } while (LVar1 != 0);
      uVar3 = 0;
    }
  }
LAB_004270b7:
  if (local_8 != 0) {
    lineClose(local_8);
  }
  if (hMem_00 != (HLOCAL)0x0) {
    LocalFree(hMem_00);
  }
  LocalFree(hMem);
  if (lpDeviceID != (LPVARSTRING)0x0) {
    LocalFree(lpDeviceID);
  }
  return uVar3;
}

