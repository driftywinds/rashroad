
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042d860(HWND param_1,int param_2,short param_3,int param_4)

{
  ushort *puVar1;
  char cVar2;
  LPCSTR lpString;
  char *pcVar3;
  LRESULT LVar4;
  int iVar5;
  HWND pHVar6;
  HWND hWnd;
  byte bVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  byte *pbVar11;
  ushort *puVar12;
  code *pcVar13;
  byte *pbVar14;
  byte abStackY_5ac73a [5949102];
  WPARAM wParam;
  LPARAM lParam;
  UINT Msg;
  WPARAM wParam_00;
  LPARAM lParam_00;
  char local_64 [64];
  char local_24 [8];
  char local_1c [4];
  char local_18;
  char local_14 [8];
  byte local_c [4];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_c + 8);
  if (param_2 == 0x110) {
    puVar12 = &DAT_0059240c;
    do {
      puVar1 = puVar12 + 2;
      iVar5 = *(int *)puVar1;
      if (iVar5 == 0) {
        pHVar6 = param_1;
      }
      else {
        pHVar6 = GetDlgItem(param_1,iVar5);
      }
      thunk_FUN_00439b00();
      if (*puVar12 == 0) {
        iVar5 = 0;
      }
      else {
        if (*(int *)(puVar12 + 4) != 0) {
          lpString = *(LPCSTR *)(DAT_005cd49c + *(int *)(puVar12 + 4) * 4);
          if (*lpString == '+') {
            SetWindowTextA(pHVar6,lpString + 1);
            MoveWindow(pHVar6,(uint)puVar12[-2],puVar12[-1] - 8,(uint)*puVar12,puVar12[1] + 8,0);
            iVar5 = 1;
            goto LAB_0042db1b;
          }
          SetWindowTextA(pHVar6,lpString);
        }
        if (pHVar6 == param_1) {
          thunk_FUN_00438ca0();
          iVar5 = 1;
        }
        else {
          MoveWindow(pHVar6,(uint)puVar12[-2],(uint)puVar12[-1],(uint)*puVar12,(uint)puVar12[1],0);
          iVar5 = 1;
        }
      }
LAB_0042db1b:
      ShowWindow(pHVar6,iVar5);
      puVar12 = puVar12 + 8;
    } while (*(int *)puVar1 != 0);
    if (param_4 == 0) {
      SetWindowTextA(param_1,*(LPCSTR *)(DAT_005cd49c + 0x6a0));
      pHVar6 = GetDlgItem(param_1,0xfa1);
      EnableWindow(pHVar6,1);
      SendMessageA(pHVar6,0xc5,0x3f,0);
      pcVar13 = GetDlgItem_exref;
    }
    else {
      GetDlgItem(param_1,0xfa4);
      SendDlgItemMessageA(param_1,0xfa1,0xc,0,0x5ac6d8);
      SendDlgItemMessageA(param_1,0xfa2,0xc,0,0x5ac718);
      SendDlgItemMessageA(param_1,0xfa3,0xc,0,0x5ac722);
      SetWindowTextA(param_1,*(LPCSTR *)(DAT_005cd49c + 0x69c));
      pcVar13 = GetDlgItem_exref;
      pHVar6 = GetDlgItem(param_1,0xfa1);
      EnableWindow(pHVar6,0);
    }
    lParam_00 = 0;
    wParam_00 = 8;
    lParam = 0xc5;
    wParam = 0xfa2;
    pHVar6 = param_1;
    hWnd = (HWND)(*pcVar13)();
    SendMessageA(hWnd,(UINT)pHVar6,wParam,lParam);
    Msg = 0;
    pHVar6 = (HWND)(*pcVar13)();
    SendMessageA(pHVar6,Msg,wParam_00,lParam_00);
    DAT_00606200 = param_1;
  }
  else {
    if (param_2 != 0x111) {
      return 0;
    }
    if (param_3 == 1) {
      LVar4 = SendDlgItemMessageA(param_1,0xfa1,0xd,0x3f,(LPARAM)local_64);
      if (LVar4 == 0) {
        thunk_FUN_00458a30();
      }
      else {
        iVar5 = 0;
        do {
          cVar2 = local_64[iVar5];
          (&DAT_005ac6d8)[iVar5] = cVar2;
          iVar5 = iVar5 + 1;
        } while (cVar2 != '\0');
        SendDlgItemMessageA(param_1,0xfa2,0xd,9,0x5ac718);
        SendDlgItemMessageA(param_1,0xfa3,0xd,0xd,0x5ac722);
        pcVar3 = &DAT_005ac718;
        do {
          pcVar9 = pcVar3;
          pcVar3 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        pbVar14 = local_c + -(int)(pcVar9 + -0x5ac718);
        pbVar11 = &DAT_005ac718;
        bVar7 = (byte)_DAT_005ac718;
        local_c[0] = s_00000000_005050f8[8];
        local_18 = s_000000000000_00505104[0xc];
        local_14 = (char  [8])s_00000000_005050f8._0_8_;
        local_1c = (char  [4])s_000000000000_00505104._8_4_;
        local_24 = (char  [8])s_000000000000_00505104._0_8_;
        uVar8 = _DAT_005ac718;
        uVar10 = _DAT_005ac722;
        while (_DAT_005ac722 = uVar10, bVar7 != 0) {
          iVar5 = _isxdigit((int)(char)uVar8);
          if (iVar5 == 0) goto LAB_0042da32;
          bVar7 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          *pbVar14 = bVar7;
          pbVar14 = pbVar14 + 1;
          bVar7 = *pbVar11;
          uVar8 = (uint)bVar7;
          uVar10 = _DAT_005ac722;
        }
        pcVar3 = &DAT_005ac722;
        do {
          pcVar9 = pcVar3;
          pcVar3 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        pbVar14 = &DAT_005ac722;
        if ((char)uVar10 != '\0') {
          do {
            iVar5 = _isxdigit((int)(char)uVar10);
            if (iVar5 == 0) goto LAB_0042da32;
            pbVar14[(int)(abStackY_5ac73a + -(int)(pcVar9 + -0x5ac722))] = *pbVar14;
            pbVar14 = pbVar14 + 1;
            uVar10 = (uint)*pbVar14;
          } while (*pbVar14 != 0);
        }
        iVar5 = thunk_FUN_004bf49a();
        if ((iVar5 == 0) || (iVar5 = thunk_FUN_004bf49a(), iVar5 == 0)) {
LAB_0042da32:
          thunk_FUN_00458a30();
        }
        else {
          iVar5 = 0;
          do {
            cVar2 = local_14[iVar5];
            (&DAT_005ac718)[iVar5] = cVar2;
            iVar5 = iVar5 + 1;
          } while (cVar2 != '\0');
          iVar5 = 0;
          do {
            cVar2 = local_24[iVar5];
            (&DAT_005ac722)[iVar5] = cVar2;
            iVar5 = iVar5 + 1;
          } while (cVar2 != '\0');
          EndDialog(param_1,1);
        }
      }
    }
    else {
      if (param_3 != 2) {
        return 0;
      }
      EndDialog(param_1,2);
    }
  }
  return 1;
}

