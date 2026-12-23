
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004246d0(HWND param_1)

{
  char cVar1;
  LRESULT bEnable;
  HWND pHVar2;
  UINT UVar3;
  int iVar4;
  DWORD dwDeviceID;
  LONG LVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  LPLINETRANSLATEOUTPUT hMem;
  int iVar11;
  LPLINETRANSLATEOUTPUT lpTranslateOutput;
  BOOL BVar12;
  uint local_610;
  undefined4 local_60c;
  CHAR local_608;
  char local_607 [1022];
  char cStack_209;
  CHAR local_208 [512];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_208 + 0x204);
  local_608 = '\0';
  local_60c = param_1;
  _memset(local_607,0,0x3ff);
  iVar11 = 0;
  bEnable = SendDlgItemMessageA(param_1,0xfa3,0xe,0,0);
  if (bEnable == 0) {
    pHVar2 = GetDlgItem(param_1,1);
    EnableWindow(pHVar2,bEnable);
    return;
  }
  UVar3 = IsDlgButtonChecked(param_1,0xfa8);
  if (UVar3 != 0) {
    local_608 = '+';
    iVar11 = 1;
    GetDlgItemTextA(param_1,0xfa4,local_208,0x1ff);
    pcVar6 = local_208;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = (int)pcVar6 - (int)(local_208 + 1);
    do {
      iVar7 = iVar4;
      iVar4 = iVar7 + -1;
    } while (local_607[iVar7 + 0x3fe] != '(');
    pcVar6 = local_208 + iVar7;
    cVar1 = local_208[iVar7];
    while (cVar1 != ')') {
      local_607[iVar11 + -1] = cVar1;
      pcVar6 = pcVar6 + 1;
      iVar11 = iVar11 + 1;
      cVar1 = *pcVar6;
    }
    UVar3 = GetDlgItemTextA(param_1,0xfa2,local_208,0x1ff);
    if (UVar3 != 0) {
      iVar4 = wsprintfA(local_607 + iVar11 + -1," (%s)",local_208);
      iVar11 = iVar11 + iVar4;
    }
    local_607[iVar11 + -1] = ' ';
    iVar11 = iVar11 + 1;
  }
  GetDlgItemTextA(param_1,0xfa3,local_208,0x1ff);
  pcVar6 = local_208;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar9 = (int)pcVar6 - (int)local_208;
  pcVar6 = local_607 + iVar11 + -2;
  do {
    pcVar10 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
  } while (*pcVar10 != '\0');
  pcVar10 = local_208;
  for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar6 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar6 = pcVar6 + 1;
  }
  dwDeviceID = SendDlgItemMessageA(local_60c,0xfab,0x147,0,0);
  hMem = (LPLINETRANSLATEOUTPUT)0x0;
  local_610 = 0x428;
  do {
    if (hMem == (LPLINETRANSLATEOUTPUT)0x0) {
      hMem = LocalAlloc(0x40,local_610);
      uVar9 = local_610;
      if (hMem == (LPLINETRANSLATEOUTPUT)0x0) {
        GetLastError();
        thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x788));
LAB_004249fd:
        BVar12 = 0;
        pHVar2 = GetDlgItem(local_60c,1);
        EnableWindow(pHVar2,BVar12);
        return;
      }
LAB_004248f5:
      hMem->dwTotalSize = uVar9;
      lpTranslateOutput = hMem;
    }
    else {
      uVar9 = LocalSize(hMem);
      if (uVar9 == 0) {
        GetLastError();
        goto LAB_004249fd;
      }
      if (local_610 <= uVar9) {
        _memset(hMem,0,uVar9);
        goto LAB_004248f5;
      }
      LocalFree(hMem);
      hMem = (LPLINETRANSLATEOUTPUT)FUN_004239e0("lineTranslateOutput");
      lpTranslateOutput = hMem;
      if (hMem == (LPLINETRANSLATEOUTPUT)0x0) goto LAB_004249fd;
    }
    do {
      LVar5 = lineTranslateAddressA
                        (DAT_005aaa68,dwDeviceID,0x10004,&local_608,0,2,lpTranslateOutput);
      if (LVar5 == -0x7ffffff0) {
        thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x77c));
      }
      iVar11 = FUN_00425cc0();
      if (iVar11 == 0) {
        LocalFree(lpTranslateOutput);
        goto LAB_004249fd;
      }
    } while (LVar5 != 0);
    local_610 = lpTranslateOutput->dwNeededSize;
    if (local_610 <= lpTranslateOutput->dwTotalSize) {
      if (DAT_005aaa7c != -1) {
        BVar12 = 1;
        pHVar2 = GetDlgItem(local_60c,1);
        EnableWindow(pHVar2,BVar12);
      }
      iVar11 = 0;
      do {
        cVar1 = local_607[iVar11 + -1];
        (&DAT_005aaa88)[iVar11] = cVar1;
        iVar11 = iVar11 + 1;
      } while (cVar1 != '\0');
      pcVar10 = &DAT_005ab288;
      pcVar6 = (char *)((int)&lpTranslateOutput->dwTotalSize +
                       lpTranslateOutput->dwDialableStringOffset);
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar10 = cVar1;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      pcVar10 = &DAT_005aae88;
      pcVar6 = (char *)((int)&lpTranslateOutput->dwTotalSize +
                       lpTranslateOutput->dwDisplayableStringOffset);
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar10 = cVar1;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      LocalFree(lpTranslateOutput);
      return;
    }
  } while( true );
}

