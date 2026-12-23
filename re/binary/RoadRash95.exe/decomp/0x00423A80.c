
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00423a80(HWND param_1,HKEY param_2)

{
  byte bVar1;
  byte bVar2;
  HKEY__ HVar3;
  HWND pHVar4;
  uint uVar5;
  WPARAM wParam;
  LRESULT LVar6;
  LSTATUS LVar7;
  HKEY pHVar8;
  HKEY__ lpSubKey;
  bool bVar9;
  BOOL BVar10;
  HKEY__ local_50;
  HKEY local_4c;
  CHAR local_48 [64];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_48 + 0x44);
  local_50.unused = 0;
  local_4c = param_2;
  pHVar4 = GetDlgItem(param_1,0xfa1);
  HVar3.unused = DAT_005ab798.unused;
  if ((HKEY)DAT_005ab798.unused == (HKEY)0x0) {
    return;
  }
  do {
    lpSubKey.unused = HVar3.unused;
    pHVar8 = (HKEY)(lpSubKey.unused + 0x10);
    do {
      bVar1 = (byte)param_2->unused;
      bVar2 = (byte)pHVar8->unused;
      bVar9 = bVar1 < bVar2;
      if (bVar1 != bVar2) {
LAB_00423ae6:
        uVar5 = -(uint)bVar9 | 1;
        goto LAB_00423aeb;
      }
      if (bVar1 == 0) break;
      bVar1 = *(byte *)((int)&param_2->unused + 1);
      bVar2 = *(byte *)((int)&pHVar8->unused + 1);
      bVar9 = bVar1 < bVar2;
      if (bVar1 != bVar2) goto LAB_00423ae6;
      param_2 = (HKEY)((int)&param_2->unused + 2);
      pHVar8 = (HKEY)((int)&pHVar8->unused + 2);
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00423aeb:
    if (uVar5 == 0) {
      wParam = SendMessageA(pHVar4,0x14c,0xffffffff,(LPARAM)local_4c);
      HVar3.unused = ((HKEY)(lpSubKey.unused + 0x1d0))->unused;
      if ((HKEY)local_50.unused == (HKEY)0x0) {
        DAT_005ab798.unused = HVar3.unused;
      }
      else {
        ((HKEY)(local_50.unused + 0x1d0))->unused = HVar3.unused;
      }
      if (wParam != 0xffffffff) {
        LVar6 = SendMessageA(pHVar4,0x144,wParam,0);
        if ((int)wParam < LVar6) {
          SendMessageA(pHVar4,0x14e,wParam,0);
        }
        else if (wParam == 0) {
          SendMessageA(pHVar4,0x14b,0,0);
          BVar10 = 0;
          pHVar4 = GetDlgItem(param_1,0xfa1);
          EnableWindow(pHVar4,BVar10);
          BVar10 = 0;
          pHVar4 = GetDlgItem(param_1,0xfa6);
          EnableWindow(pHVar4,BVar10);
          BVar10 = 0;
          pHVar4 = GetDlgItem(param_1,0xfa7);
          EnableWindow(pHVar4,BVar10);
        }
        else {
          SendMessageA(pHVar4,0x14e,wParam - 1,0);
        }
        GetDlgItemTextA(param_1,0xfa1,local_48,0x3f);
        FUN_00425c50();
        FUN_004266f0();
        LVar7 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,
                                (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_4c,
                                (LPDWORD)0x0);
        if (LVar7 == 0) {
          LVar7 = RegOpenKeyExA(local_4c,"Phonebook",0,0xf003f,(PHKEY)&local_50);
          if (LVar7 == 0) {
            RegDeleteKeyA((HKEY)local_50.unused,(LPCSTR)lpSubKey.unused);
            RegCloseKey((HKEY)local_50.unused);
          }
          RegCloseKey(local_4c);
        }
      }
      thunk_FUN_004dd020(lpSubKey.unused);
      return;
    }
    HVar3.unused = ((HKEY)(lpSubKey.unused + 0x1d0))->unused;
    param_2 = local_4c;
    local_50.unused = lpSubKey.unused;
    if ((HKEY)HVar3.unused == (HKEY)0x0) {
      return;
    }
  } while( true );
}

