
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall thunk_FUN_00410b20(char *param_1,int param_2,uint param_3)

{
  char cVar1;
  char extraout_AL;
  ATOM AVar2;
  HMODULE pHVar3;
  int iVar4;
  HWND hWndParent;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  DWORD dwExStyle;
  bool bVar8;
  undefined *puVar9;
  tagMSG tStack_15c;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [4];
  WNDCLASSA WStack_134;
  char acStack_10c [260];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_10c + 0x108);
  if (DAT_005a2930 == 0) {
    pcVar5 = (char *)0x0;
  }
  else {
    if (param_2 == 0) {
      pcVar5 = param_1;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar5[(int)(acStack_10c + (-1 - (int)param_1))] = cVar1;
      } while (cVar1 != '\0');
    }
    else {
      iVar4 = thunk_FUN_004975d1();
      thunk_FUN_00411350(acStack_10c,&DAT_00503eb8,param_1,iVar4 % param_2 + 1);
    }
    if (DAT_005a2930 == 3) {
      pcVar5 = (char *)thunk_FUN_00458540(&DAT_00503ec0);
      if (((pcVar5 == (char *)0x0) &&
          (pcVar5 = (char *)thunk_FUN_00458540(&DAT_00503ed4), pcVar5 == (char *)0x0)) &&
         (pcVar5 = (char *)thunk_FUN_00458540(&DAT_00503ec0), pcVar5 == (char *)0x0)) {
        puVar9 = &DAT_00503ed4;
        goto LAB_00410c33;
      }
    }
    else if (DAT_005a2930 == 2) {
      pcVar5 = (char *)thunk_FUN_00458540(&DAT_00503ec0);
      if (pcVar5 == (char *)0x0) {
        puVar9 = &DAT_00503ed4;
        goto LAB_00410c33;
      }
    }
    else {
      pcVar5 = (char *)thunk_FUN_00458540(&DAT_00503ed4);
      if (pcVar5 == (char *)0x0) {
        puVar9 = &DAT_00503ec0;
LAB_00410c33:
        pcVar5 = (char *)thunk_FUN_00458540(puVar9);
      }
    }
  }
  if ((param_3 & 0x20) == 0) {
    if ((param_3 & 1) == 0) {
      thunk_FUN_00411d00();
    }
    else {
      PostThreadMessageA(DAT_005cd48c,DAT_0061afa0,0,0);
    }
  }
  if (pcVar5 == (char *)0x0) goto LAB_004110f0;
  dwExStyle = 8;
  hWndParent = (HWND)0x0;
  if (DAT_005cd47a != '\0') {
    dwExStyle = 0;
    hWndParent = DAT_005cd474;
  }
  bVar8 = DAT_005cd47a != '\0';
  FUN_00410720();
  pcVar6 = pcVar5;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar6[(int)(acStack_10c + (-1 - (int)pcVar5))] = cVar1;
  } while (cVar1 != '\0');
  ShowCursor(0);
  pHVar3 = GetModuleHandleA((LPCSTR)0x0);
  DAT_005a68ec = pHVar3;
  if (DAT_005a68e9 == '\0') {
    WStack_134.hCursor = (HCURSOR)0x0;
    WStack_134.hIcon = (HICON)0x0;
    WStack_134.lpszMenuName = (LPCSTR)0x0;
    WStack_134.lpszClassName = PTR_s_AVI_Window_0058e478;
    WStack_134.hbrBackground = GetStockObject(4);
    WStack_134.style = 3;
    WStack_134.lpfnWndProc = FUN_00411290;
    WStack_134.cbClsExtra = 0;
    WStack_134.cbWndExtra = 0;
    WStack_134.hInstance = pHVar3;
    AVar2 = RegisterClassA(&WStack_134);
    extraout_AL = (char)AVar2;
    DAT_005a68e9 = extraout_AL;
    if (extraout_AL != '\0') goto LAB_00410d69;
  }
  else {
LAB_00410d69:
    DAT_005a68e4 = CreateWindowExA(dwExStyle,PTR_s_AVI_Window_0058e478,"DigitalVideo",0x80000000,
                                   tStack_15c.lParam,tStack_15c.time,
                                   tStack_15c.pt.x - tStack_15c.lParam,
                                   tStack_15c.pt.y - tStack_15c.time,hWndParent,(HMENU)0x0,
                                   DAT_005a68ec,(LPVOID)0x0);
    if (DAT_005a68e4 != (HWND)0x0) {
      ShowWindow(DAT_005a68e4,1);
      UpdateWindow(DAT_005a68e4);
      thunk_FUN_00460e60();
      FUN_00410720();
      SetWindowPos(DAT_005a68e4,(HWND)(bVar8 - 1),tStack_15c.lParam,tStack_15c.time,
                   tStack_15c.pt.x - tStack_15c.lParam,tStack_15c.pt.y - tStack_15c.time,0x40);
      UpdateWindow(DAT_005a68e4);
      SetForegroundWindow(DAT_005a68e4);
      SetFocus(DAT_005a68e4);
      if ((DAT_0058e014 == '\0') && (DAT_0058e02c == '\0')) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      pcVar5 = acStack_10c;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (((uint)((int)pcVar5 - (int)(acStack_10c + 1)) < 4) ||
         (DAT_005a68f8 = thunk_FUN_004974a3(acStack_10c +
                                            (((int)pcVar5 - (int)(acStack_10c + 1)) - 4),
                                            &DAT_00503ea4), DAT_005a68f8 != 0)) {
        DAT_005a68f8 = 1;
        iVar4 = FUN_00410800();
        if (iVar4 == 0) {
          _DAT_005a68f4 = 1;
          bVar8 = false;
          goto LAB_00410ecf;
        }
LAB_00410ec0:
        _DAT_005a68f4 = 0;
      }
      else {
        iVar4 = thunk_FUN_00479a00();
        if (iVar4 != 0) {
          DAT_005a68f0 = thunk_FUN_004795c0(acStack_10c,uVar7);
          if (DAT_005a68f0 != 0) {
            _DAT_005a68f4 = 1;
            bVar8 = false;
            goto LAB_00410ecf;
          }
          thunk_FUN_004799d0();
          goto LAB_00410ec0;
        }
      }
      bVar8 = true;
LAB_00410ecf:
      if (!bVar8) {
        DAT_005a68e8 = '\0';
        iVar4 = GetMessageA(&tStack_15c,(HWND)0x0,0,0);
        while (iVar4 != 0) {
          uStack_140 = 0x34;
          uStack_13c = 0x80;
          _memset(auStack_138,0,0x2c);
          if ((DAT_00590e40 == '\0') || (iVar4 = thunk_FUN_00462b00(), iVar4 != 0)) {
LAB_00410f89:
            if (tStack_15c.message < 0x205) {
              if (tStack_15c.message != 0x204) {
                if ((tStack_15c.message == 0x100) || (tStack_15c.message == 0x104)) {
                  if ((tStack_15c.lParam & 0x40000000U) != 0) goto LAB_00411051;
                }
                else if (tStack_15c.message != 0x201) goto LAB_00411051;
              }
              goto LAB_00410fb3;
            }
            if (tStack_15c.message == 0x207) goto LAB_00410fb3;
            if ((tStack_15c.message == 0x3b9) || (tStack_15c.message == 0x8064)) {
              if (DAT_005a68ea == '\0') goto LAB_00410fb3;
              DAT_005a68ea = '\0';
            }
LAB_00411051:
            TranslateMessage(&tStack_15c);
            if (tStack_15c.hwnd == DAT_005a68e4) {
              DispatchMessageA(&tStack_15c);
            }
          }
          else {
            if (WStack_134.hIcon == (HICON)0x0) {
              DAT_005a68e8 = '\x01';
              goto LAB_00410f89;
            }
            if (DAT_005a68e8 == '\0') goto LAB_00410f89;
LAB_00410fb3:
            PostQuitMessage(0);
          }
          iVar4 = GetMessageA(&tStack_15c,(HWND)0x0,0,0);
        }
      }
      if (DAT_005a68f8 == 0) {
        if (DAT_005a68f0 != 0) {
          thunk_FUN_00479510();
          DAT_005a68f0 = 0;
          thunk_FUN_004799d0();
        }
      }
      else if (DAT_005a68fc != 0) {
        mciSendCommandA(DAT_005a68fc,0x808,2,0);
        mciSendCommandA(DAT_005a68fc,0x804,0,0);
        DAT_005a68fc = 0;
      }
      _DAT_005a68f4 = 0;
      thunk_FUN_00460ae0();
      DestroyWindow(DAT_005a68e4);
      DAT_005a68e4 = (HWND)0x0;
      FUN_00410660();
      ShowCursor(1);
      return 0;
    }
  }
  ShowCursor(1);
LAB_004110f0:
  FUN_00410660();
  return 1;
}

