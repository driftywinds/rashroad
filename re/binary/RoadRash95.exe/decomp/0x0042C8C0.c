
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0042c8c0(HWND param_1,int param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  uint bEnable;
  HWND pHVar2;
  int iVar3;
  INT_PTR IVar4;
  LPCSTR lpSubKey;
  LSTATUS LVar5;
  WPARAM wParam;
  char *pcVar6;
  undefined4 *puVar7;
  LPCSTR pCVar8;
  UINT Msg;
  LPARAM lParam;
  HKEY local_140;
  HKEY local_13c;
  HKEY local_138;
  CHAR local_134 [256];
  undefined1 local_34 [44];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_34 + 0x30);
  if (0xfa1 < param_2) {
    if (param_2 == 0xfa5) {
      IVar4 = DialogBoxParamA((HINSTANCE)0x0,&DAT_00000192,param_1,FUN_0042d860,0);
      if (IVar4 != 1) {
        return 1;
      }
      lParam = 0;
      wParam = FUN_0042bec0(1);
      Msg = 0x14e;
      pHVar2 = GetDlgItem(param_1,0xfa1);
      SendMessageA(pHVar2,Msg,wParam,lParam);
    }
    else {
      if (param_2 != 0xfa6) {
        if (param_2 != 0xfa7) {
          return 1;
        }
        SendDlgItemMessageA(param_1,0xfa1,0xd,0x28,(LPARAM)local_34);
        thunk_FUN_00411350(local_134,*(undefined4 *)(DAT_005cd49c + 0x4c8),local_34);
        iVar3 = MessageBoxA(DAT_005cd474,local_134,*(LPCSTR *)(DAT_005cd49c + 0x6a4),1);
        if (iVar3 == 1) {
          FUN_0042c290();
          return 1;
        }
        return 1;
      }
      IVar4 = DialogBoxParamA((HINSTANCE)0x0,&DAT_00000192,param_1,FUN_0042d860,1);
      if (IVar4 != 1) {
        return 1;
      }
      lpSubKey = (LPCSTR)FUN_0042c850();
      if (lpSubKey != (LPCSTR)0x0) {
        puVar7 = (undefined4 *)&DAT_005ac6c8;
        pCVar8 = lpSubKey;
        for (iVar3 = 0x1a; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pCVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          pCVar8 = pCVar8 + 4;
        }
        LVar5 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,
                                (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_140,
                                (LPDWORD)0x0);
        if (LVar5 == 0) {
          LVar5 = RegOpenKeyExA(local_140,"IPX Hosts",0,0xf003f,&local_13c);
          if (LVar5 == 0) {
            LVar5 = RegOpenKeyExA(local_13c,lpSubKey,0,0xf003f,&local_138);
            if (LVar5 == 0) {
              pcVar1 = &DAT_005ac6d8;
              do {
                pcVar6 = pcVar1;
                pcVar1 = pcVar6 + 1;
              } while (*pcVar6 != '\0');
              RegSetValueExA(local_138,"Name",0,1,&DAT_005ac6d8,(DWORD)(pcVar6 + -0x5ac6d7));
              pcVar1 = &DAT_005ac718;
              do {
                pcVar6 = pcVar1;
                pcVar1 = pcVar6 + 1;
              } while (*pcVar6 != '\0');
              RegSetValueExA(local_138,"Net",0,1,&DAT_005ac718,(DWORD)(pcVar6 + -0x5ac717));
              pcVar1 = &DAT_005ac722;
              do {
                pcVar6 = pcVar1;
                pcVar1 = pcVar6 + 1;
              } while (*pcVar6 != '\0');
              RegSetValueExA(local_138,"Node",0,1,&DAT_005ac722,(DWORD)(pcVar6 + -0x5ac721));
              RegCloseKey(local_138);
            }
            RegCloseKey(local_13c);
          }
          RegCloseKey(local_140);
        }
      }
    }
    FUN_0042d410();
    return 1;
  }
  if (param_2 == 0xfa1) {
    if (param_4 != 9) {
      return 1;
    }
    SendDlgItemMessageA(param_1,0xfa1,0xd,0x28,(LPARAM)local_34);
    FUN_0042c850();
    FUN_0042d410();
    bEnable = 1;
  }
  else if (param_2 < 0x3eb) {
    if (param_2 != 0x3ea) {
      if (param_2 == 1) {
        if ((DAT_005959e4 == 0x186) && (DAT_005ac6c4 == 0x3eb)) {
          if (DAT_005ac6c0 != 0) {
            thunk_FUN_00456780(4);
            thunk_FUN_00456780(6);
            iVar3 = 0;
            do {
              pcVar1 = &DAT_005ac6d8 + iVar3;
              (&DAT_00618045)[iVar3] = *pcVar1;
              iVar3 = iVar3 + 1;
            } while (*pcVar1 != '\0');
            uRam00618034 = uRam00618034 & 0xff;
            ram0x00618038 = 0;
            ram0x0061803c = 0;
            ram0x00618040 = 0;
            ram0x00618044 = ram0x00618044 & 0xffffff00;
            thunk_FUN_00457960(_DAT_00618020,uRam00618024,uRam00618028,uRam0061802c);
            goto LAB_0042c9f8;
          }
        }
        else if (DAT_005ac73c != (undefined4 *)0x0) {
          if (*(char *)((int)DAT_005ac73c + 0x12) != '\0') {
            thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x684));
            return 1;
          }
          _DAT_00618020 = *DAT_005ac73c;
          uRam00618024 = DAT_005ac73c[1];
          uRam00618028 = DAT_005ac73c[2];
          uRam0061802c = DAT_005ac73c[3];
          _DAT_00618030 = DAT_005ac73c[4];
          uRam00618034 = DAT_005ac73c[5];
          unique0x10000380 = DAT_005ac73c[6];
          unique0x10000388 = DAT_005ac73c[7];
          unique0x10000390 = DAT_005ac73c[8];
          unique0x10000394 = DAT_005ac73c[9];
          uRam00618048 = DAT_005ac73c[10];
          uRam0061804c = DAT_005ac73c[0xb];
          _DAT_00618050 = *(undefined8 *)(DAT_005ac73c + 0xc);
          DAT_00618058 = *(undefined1 *)(DAT_005ac73c + 0xe);
          goto LAB_0042c9f8;
        }
        param_2 = 2;
      }
      else if (param_2 != 2) {
        return 1;
      }
LAB_0042c9f8:
      KillTimer(DAT_005ac738,0);
      thunk_FUN_00456ad0();
      EndDialog(param_1,(uint)(param_2 == 1));
      return 1;
    }
    if (DAT_005ac6c4 != 0x3ea) {
      FUN_0042c130();
    }
    bEnable = (uint)(DAT_005ac73c != (undefined4 *)0x0);
  }
  else {
    if (param_2 != 0x3eb) {
      return 1;
    }
    if (DAT_005ac6c4 != 0x3eb) {
      FUN_0042c130();
    }
    bEnable = (uint)DAT_005ac6c0;
  }
  pHVar2 = GetDlgItem(param_1,1);
  EnableWindow(pHVar2,bEnable);
  return 1;
}

