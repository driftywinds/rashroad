
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0042c290(HWND param_1,HKEY param_2)

{
  byte bVar1;
  byte bVar2;
  HKEY__ HVar3;
  HWND hWnd;
  uint uVar4;
  WPARAM wParam;
  LRESULT LVar5;
  LSTATUS LVar6;
  HKEY pHVar7;
  HKEY__ lpSubKey;
  bool bVar8;
  HKEY__ local_50;
  HKEY local_4c;
  undefined1 local_48 [64];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_48 + 0x44);
  local_50.unused = 0;
  local_4c = param_2;
  hWnd = GetDlgItem(param_1,0xfa1);
  HVar3.unused = DAT_005ac730.unused;
  if ((HKEY)DAT_005ac730.unused == (HKEY)0x0) {
    return;
  }
  do {
    lpSubKey.unused = HVar3.unused;
    pHVar7 = (HKEY)(lpSubKey.unused + 0x10);
    do {
      bVar1 = (byte)param_2->unused;
      bVar2 = (byte)pHVar7->unused;
      bVar8 = bVar1 < bVar2;
      if (bVar1 != bVar2) {
LAB_0042c2f6:
        uVar4 = -(uint)bVar8 | 1;
        goto LAB_0042c2fb;
      }
      if (bVar1 == 0) break;
      bVar1 = *(byte *)((int)&param_2->unused + 1);
      bVar2 = *(byte *)((int)&pHVar7->unused + 1);
      bVar8 = bVar1 < bVar2;
      if (bVar1 != bVar2) goto LAB_0042c2f6;
      param_2 = (HKEY)((int)&param_2->unused + 2);
      pHVar7 = (HKEY)((int)&pHVar7->unused + 2);
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_0042c2fb:
    if (uVar4 == 0) {
      wParam = SendMessageA(hWnd,0x14c,0xffffffff,(LPARAM)local_4c);
      HVar3.unused = ((HKEY)(lpSubKey.unused + 0x68))->unused;
      if ((HKEY)local_50.unused == (HKEY)0x0) {
        DAT_005ac730.unused = HVar3.unused;
      }
      else {
        ((HKEY)(local_50.unused + 0x68))->unused = HVar3.unused;
      }
      if (wParam != 0xffffffff) {
        LVar5 = SendMessageA(hWnd,0x144,wParam,0);
        if ((int)wParam < LVar5) {
          SendMessageA(hWnd,0x14e,wParam,0);
        }
        else if (wParam == 0) {
          SendMessageA(hWnd,0x14b,0,0);
          DAT_005ac6c0 = 0;
          FUN_0042c4c0();
        }
        else {
          SendMessageA(hWnd,0x14e,wParam - 1,0);
        }
        SendDlgItemMessageA(param_1,0xfa1,0xd,0x3f,(LPARAM)local_48);
        FUN_0042c850();
        FUN_0042d410();
        LVar6 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,
                                (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_4c,
                                (LPDWORD)0x0);
        if (LVar6 == 0) {
          LVar6 = RegOpenKeyExA(local_4c,"IPX Hosts",0,0xf003f,(PHKEY)&local_50);
          if (LVar6 == 0) {
            RegDeleteKeyA((HKEY)local_50.unused,(LPCSTR)lpSubKey.unused);
            RegCloseKey((HKEY)local_50.unused);
          }
          RegCloseKey(local_4c);
        }
      }
      thunk_FUN_004dd020(lpSubKey.unused);
      return;
    }
    HVar3.unused = ((HKEY)(lpSubKey.unused + 0x68))->unused;
    param_2 = local_4c;
    local_50.unused = lpSubKey.unused;
    if ((HKEY)HVar3.unused == (HKEY)0x0) {
      return;
    }
  } while( true );
}

