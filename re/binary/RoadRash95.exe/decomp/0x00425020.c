
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00425020(HWND param_1,int param_2)

{
  LONG LVar1;
  int iVar2;
  WPARAM wParam;
  uint uBytes;
  uint uVar3;
  LPLINECOUNTRYLIST lpLineCountryList;
  int *piVar4;
  CHAR local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_108 + 0x104);
  lpLineCountryList = (LPLINECOUNTRYLIST)0x0;
  uVar3 = 0x18;
  do {
    uBytes = uVar3;
    if (lpLineCountryList == (LPLINECOUNTRYLIST)0x0) {
      lpLineCountryList = LocalAlloc(0x40,uBytes);
      uVar3 = uBytes;
      if (lpLineCountryList == (LPLINECOUNTRYLIST)0x0) {
        GetLastError();
        thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x788));
        return;
      }
LAB_004250da:
      lpLineCountryList->dwTotalSize = uVar3;
    }
    else {
      uVar3 = LocalSize(lpLineCountryList);
      if (uVar3 == 0) {
        GetLastError();
        return;
      }
      if (uBytes <= uVar3) {
        _memset(lpLineCountryList,0,uVar3);
        goto LAB_004250da;
      }
      LocalFree(lpLineCountryList);
      lpLineCountryList = (LPLINECOUNTRYLIST)FUN_004239e0("FillCountryCodeList");
      if (lpLineCountryList == (LPLINECOUNTRYLIST)0x0) {
        return;
      }
    }
    LVar1 = lineGetCountryA(0,0x10004,lpLineCountryList);
    iVar2 = FUN_00425cc0();
    if (iVar2 == 0) goto LAB_00425199;
    uVar3 = lpLineCountryList->dwNeededSize;
  } while ((lpLineCountryList->dwTotalSize < lpLineCountryList->dwNeededSize) ||
          (uVar3 = uBytes, LVar1 != 0));
  uVar3 = 0;
  if (lpLineCountryList->dwNumCountries != 0) {
    piVar4 = (int *)((int)&lpLineCountryList->dwCountryListSize +
                    lpLineCountryList->dwCountryListOffset);
    do {
      wsprintfA(local_108,"%s (%lu)",(int)&lpLineCountryList->dwTotalSize + *piVar4,piVar4[-3]);
      wParam = SendDlgItemMessageA(param_1,0xfa4,0x143,0,(LPARAM)local_108);
      if (piVar4[-4] == param_2) {
        SendDlgItemMessageA(param_1,0xfa4,0x14e,wParam,0);
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 0xb;
    } while (uVar3 < lpLineCountryList->dwNumCountries);
  }
LAB_00425199:
  LocalFree(lpLineCountryList);
  return;
}

