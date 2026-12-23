
void __thiscall FUN_00424b00(HCALL param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  HANDLE hObject;
  uint uVar1;
  LONG LVar2;
  uint uBytes;
  int iVar3;
  LPVARSTRING lpDeviceID;
  
  if (param_1 != DAT_005aaa74) {
    if (param_3 == 1) {
      DAT_006185a8 = 1;
      thunk_FUN_00440df0();
      return;
    }
    return;
  }
  DAT_005ab978 = 1;
  DAT_005aaa84 = param_3;
  if (param_5 != 0) {
    if ((param_5 == 2) || (param_5 != 4)) goto LAB_00424b68;
    thunk_FUN_00425f50();
  }
  if (param_3 < 0x81) {
    if (((param_3 != 0x80) && (param_3 != 1)) && (param_3 != 0x40)) {
      return;
    }
LAB_00424b68:
    thunk_FUN_00425f50();
    return;
  }
  if (param_3 == 0x100) {
    lpDeviceID = (LPVARSTRING)0x0;
    if (DAT_005ab688 != 0) {
      return;
    }
    DAT_005ab688 = 1;
    uVar1 = 0x418;
    do {
      uBytes = uVar1;
      if (lpDeviceID == (LPVARSTRING)0x0) {
        lpDeviceID = LocalAlloc(0x40,uBytes);
        uVar1 = uBytes;
        if (lpDeviceID == (LPVARSTRING)0x0) {
          GetLastError();
          thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x788));
          thunk_FUN_00425f50();
          return;
        }
LAB_00424d17:
        lpDeviceID->dwTotalSize = uVar1;
      }
      else {
        uVar1 = LocalSize(lpDeviceID);
        if (uVar1 == 0) {
          GetLastError();
          thunk_FUN_00425f50();
          return;
        }
        if (uBytes <= uVar1) {
          _memset(lpDeviceID,0,uVar1);
          goto LAB_00424d17;
        }
        LocalFree(lpDeviceID);
        lpDeviceID = (LPVARSTRING)FUN_004239e0("lineGetID: ");
        if (lpDeviceID == (LPVARSTRING)0x0) goto LAB_00424cf0;
      }
      LVar2 = lineGetIDA(0,0,DAT_005aaa74,4,lpDeviceID,"comm/datamodem");
      iVar3 = FUN_00425cc0();
      if (iVar3 == 0) goto LAB_00424cf0;
      uVar1 = lpDeviceID->dwNeededSize;
    } while ((lpDeviceID->dwTotalSize < lpDeviceID->dwNeededSize) || (uVar1 = uBytes, LVar2 != 0));
    hObject = *(HANDLE *)((int)&lpDeviceID->dwTotalSize + lpDeviceID->dwStringOffset);
    iVar3 = thunk_FUN_00478850();
    if (iVar3 != 0) {
      LocalFree(lpDeviceID);
      DAT_005cd4d6 = 1;
      thunk_FUN_00458440();
      return;
    }
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
      thunk_FUN_00425f50();
      LocalFree(lpDeviceID);
      return;
    }
LAB_00424cf0:
    thunk_FUN_00425f50();
    if (lpDeviceID == (LPVARSTRING)0x0) {
      return;
    }
    LocalFree(lpDeviceID);
    return;
  }
  if (param_3 != 0x4000) {
    return;
  }
  if (param_4 < 0x41) {
    if (param_4 == 0x40) {
      iVar3 = 0x75c;
      goto LAB_00424c31;
    }
    switch(param_4) {
    case 1:
      iVar3 = 0x688;
      break;
    default:
      goto switchD_00424ba5_caseD_2;
    case 4:
      iVar3 = 0x74c;
      break;
    case 8:
      iVar3 = 0x750;
      break;
    case 0x10:
      iVar3 = 0x754;
      break;
    case 0x20:
      iVar3 = 0x758;
    }
  }
  else {
    if (param_4 < 0x401) {
      if (param_4 == 0x400) {
        iVar3 = 0x76c;
        goto LAB_00424c31;
      }
      if (param_4 == 0x80) {
        iVar3 = 0x760;
        goto LAB_00424c31;
      }
      if (param_4 == 0x100) {
        iVar3 = 0x764;
        goto LAB_00424c31;
      }
      if (param_4 == 0x200) {
        iVar3 = 0x768;
        goto LAB_00424c31;
      }
    }
    else {
      if (param_4 == 0x800) {
        iVar3 = 0x770;
        goto LAB_00424c31;
      }
      if (param_4 == 0x1000) {
        iVar3 = 0x774;
        goto LAB_00424c31;
      }
    }
switchD_00424ba5_caseD_2:
    iVar3 = 0x748;
  }
LAB_00424c31:
  thunk_FUN_00425f50();
  thunk_FUN_00458a30(*(undefined4 *)(DAT_005cd49c + 0x778),*(undefined4 *)(iVar3 + DAT_005cd49c));
  thunk_FUN_00458440();
  return;
}

