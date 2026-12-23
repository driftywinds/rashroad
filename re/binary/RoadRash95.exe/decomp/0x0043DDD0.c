
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_0043ddd0(HWND param_1,uint param_2,WPARAM param_3,HKEY param_4)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  DWORD DVar4;
  int iVar5;
  HWND pHVar6;
  LRESULT LVar7;
  LSTATUS LVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  undefined1 uVar13;
  byte bVar14;
  int iVar15;
  HMENU hMenu;
  WPARAM WVar16;
  WPARAM WVar17;
  HKEY local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined1 local_188 [24];
  byte local_170;
  undefined4 local_15c;
  undefined4 local_158;
  uint local_154;
  uint local_150;
  uint local_13c;
  int local_134;
  tagRECT local_128;
  tagRECT local_118;
  undefined1 local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_108 + 0x104);
  local_194 = param_4;
  if ((param_2 == 0x1c) && (DAT_005a2928 = param_3 != 0, DAT_005cd479 != '\0')) {
    if (param_3 != 0) {
      ShowWindow(param_1,9);
      SetWindowPos(param_1,(HWND)0x0,0,0,0,0,3);
      if (DAT_005cd47a == '\0') {
        thunk_FUN_0046e2d0();
      }
      if (4 < DAT_005c4044 - 1U) {
        InvalidateRect(param_1,(RECT *)0x0,0);
      }
      goto LAB_0043de63;
    }
    thunk_FUN_0046e2d0();
    if (DAT_005cd47a == '\0') {
      ShowWindow(param_1,6);
      goto LAB_0043de63;
    }
  }
  else {
LAB_0043de63:
    if (DAT_005cd47a != '\0') {
      if (param_2 == 5) {
        thunk_FUN_0046e0f0();
        DVar4 = GetCurrentThreadId();
        if (((DVar4 == DAT_005cd488) && (DAT_005c4044 != 0)) &&
           (iVar15 = 0, iVar5 = DAT_005c4048, -1 < DAT_005c4048)) {
          do {
            iVar9 = (&DAT_005c3fc8)[iVar15];
            if (iVar9 != 0) {
              FUN_00439de0(*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14),
                           *(undefined4 *)(iVar9 + 0x18),0);
              iVar5 = DAT_005c4048;
            }
            iVar15 = iVar15 + 1;
          } while (iVar15 <= iVar5);
        }
        InvalidateRect(param_1,(RECT *)0x0,1);
        return 0;
      }
      if (param_2 == 0x24) {
        local_118.top = 0;
        local_118.left = 0;
        local_118.right = 0x280;
        local_118.bottom = 0x1e0;
        AdjustWindowRect(&local_118,0x10cf0000,0);
        local_194[6].unused = local_118.right - local_118.left;
        local_194[7].unused = local_118.bottom - local_118.top;
        return 0;
      }
      if (param_2 == 0x214) {
        GetWindowRect(param_1,&local_128);
        GetClientRect(param_1,&local_118);
        iVar15 = ((local_118.left - local_118.right) - local_128.left) + local_128.right;
        iVar11 = (local_194[2].unused - local_194->unused) - iVar15;
        iVar5 = ((local_118.top - local_118.bottom) - local_128.top) + local_128.bottom;
        iVar9 = (local_194[3].unused - local_194[1].unused) - iVar5;
        if (iVar11 < 0x280) {
          iVar11 = 0x280;
        }
        if (iVar9 < 0x1e0) {
          iVar9 = 0x1e0;
        }
        if ((param_3 == 3) || (param_3 == 6)) {
          local_194[2].unused = (iVar9 * 0x280) / 0x1e0 + local_194->unused + iVar15;
          return 1;
        }
        iVar15 = (iVar11 * 0x1e0) / 0x280;
        if ((param_3 == 4) || (param_3 == 5)) {
          local_194[1].unused = (local_194[3].unused - iVar15) - iVar5;
          return 1;
        }
        local_194[3].unused = iVar15 + local_194[1].unused + iVar5;
        return 1;
      }
    }
  }
  if ((DAT_005c4044 != 0) && (DAT_005c4044 < 7)) {
    if (DAT_005c4044 == 6) {
      return 0;
    }
    switch(param_2) {
    case 0x100:
    case 0x104:
      if (param_3 == 0x10) {
        DAT_005c4057 = 1;
        return 0;
      }
      if (param_3 == 0x11) {
        DAT_005c40fc = 1;
        return 0;
      }
      if (param_3 == 0x12) {
        DAT_005c40fd = 1;
        return 0;
      }
      return 0;
    case 0x101:
    case 0x105:
      if (DAT_005c40fe != '\0') {
        return 0;
      }
      if (param_3 == 0x1b) {
        if (DAT_005c40ff != '\0') {
          DAT_005c40ff = 0;
          return 0;
        }
        if (DAT_005cd4e0 == DAT_005cd4d8) {
          return 0;
        }
        if (((DAT_005cd4cc == 0) || (DAT_0061836c != '\0')) || (DAT_006185bc != 1)) {
          DAT_0061836c = '\0';
          PostQuitMessage(0);
        }
        else {
          if (DAT_005cd4cc == 3) {
            DAT_0061836c = 1;
            FUN_004387f0(local_194 == (HKEY)0x0);
            return 0;
          }
          FUN_004387f0(local_194 == (HKEY)0x0);
          iVar5 = thunk_FUN_004586e0(1,&DAT_00505abc,local_108);
          if (iVar5 != 1) {
            return 0;
          }
          PostQuitMessage(0);
        }
        if (DAT_006185bc == 1) {
          DAT_006185bc = 5;
          return 0;
        }
        return 0;
      }
      if (param_3 == 0x2c) {
        DAT_0061836a = 1;
      }
      else {
        if (DAT_006185bc == 1) {
          DAT_0061836c = '\0';
        }
        if (0x69 < param_3 - 0x10) {
          return 0;
        }
      }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(*(undefined1 *)((int)&PTR_caseD_8_0043efc4 + param_3)) {
      case 0:
        DAT_005c4057 = 0;
        return 0;
      case 1:
        DAT_005c40fc = 0;
        return 0;
      case 2:
        DAT_005c40fd = 0;
        return 0;
      case 3:
        if (DAT_005cd4e0 == DAT_005cd4d8) {
          return 0;
        }
        if ((DAT_005cd4cc == 1) || (DAT_005cd4cc == 2)) {
          thunk_FUN_004586e0(0,*(undefined4 *)(DAT_005cd49c + 0x4f4));
          return 0;
        }
        return 0;
      case 4:
        DAT_005c3b54 = 0xff;
        return 0;
      case 5:
        DAT_005c3b54 = 1;
        return 0;
      case 7:
        if (DAT_005cd4cc < 3) {
          thunk_FUN_004586e0(0,*(undefined4 *)(DAT_005cd49c + 0x5f0),
                             PTR_s_1_0A__14_50_43_88_Tue_Tue_03_12__0056c89a_2_005a44ac);
          return 0;
        }
        return 0;
      case 8:
        if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
          return 0;
        }
        thunk_FUN_00440d90();
        return 0;
      case 9:
        if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
          return 0;
        }
        DAT_005c49b0 = &DAT_00618480;
        DAT_005c40fe = 1;
        DAT_00618480 = 0x7c;
        return 0;
      case 10:
        if (DAT_005c40fc == '\0') {
          if ((char)(DAT_005ac1d0 + '\x01') < '\x03') {
            DAT_005ac1d0 = DAT_005ac1d0 + '\x01';
            return 0;
          }
          DAT_005ac1d0 = 0;
          return 0;
        }
        if ((char)(DAT_005a24e8 + '\x01') < '\x03') {
          DAT_005a24e8 = DAT_005a24e8 + '\x01';
          return 0;
        }
        DAT_005a24e8 = 0;
        return 0;
      case 0xb:
        return 0;
      }
      break;
    case 0x102:
    case 0x106:
      if (DAT_005c40fe != '\0') {
        if (param_3 == 8) {
          if (&DAT_00618480 < DAT_005c49b0) {
            *DAT_005c49b0 = 0;
            DAT_005c49b0 = DAT_005c49b0 + -1;
            *DAT_005c49b0 = 0x7c;
            return 0;
          }
          return 0;
        }
        if (param_3 == 0xd) {
          *DAT_005c49b0 = 0;
          FUN_004031ca();
        }
        else {
          if (param_3 != 0x1b) {
            if (DAT_005c49b0 < &DAT_006184bb) {
              *DAT_005c49b0 = (char)param_3;
              DAT_005c49b0 = DAT_005c49b0 + 1;
              *DAT_005c49b0 = 0x7c;
              return 0;
            }
            return 0;
          }
          DAT_005c40ff = '\x01';
        }
        DAT_005c40fe = 0;
        _memset(&DAT_00618480,0,0x3c);
        return 0;
      }
      thunk_FUN_004115e0();
      if (param_3 == 0x2b) {
        if (DAT_005a29f4 < 0x11) {
          return 0;
        }
        DAT_005a29f4 = DAT_005a29f4 >> 1 & 0x7ffffff7;
        return 0;
      }
      if (param_3 == 0x2d) {
        if (DAT_005a29f4 < 0x40) {
          DAT_005a29f4 = (DAT_005a29f4 | 8) * 2;
          return 0;
        }
        return 0;
      }
      if (param_3 != 0x2f) {
        return 0;
      }
      DAT_005a292e = DAT_005a292e == '\0';
      break;
    default:
switchD_0043df29_caseD_103:
      goto LAB_0043ecae;
    }
    DAT_005c3b54 = 0;
    return 0;
  }
  if (param_2 < 0x201) {
    if (param_2 == 0x200) {
      GetCursorPos((LPPOINT)&DAT_005c4038);
      return 0;
    }
    if (param_2 < 0x10) {
      if (param_2 == 0xf) {
        if (DAT_005c3fc4 == '\0') {
          thunk_FUN_0043a1d0();
        }
        if ((DAT_005c4044 == 8) && (DAT_005c3f4d == DAT_005c3f4c)) {
          FUN_0043ce30();
        }
        if (DAT_005c3fc6 == '\0') {
          return 0;
        }
        DAT_005c3fc6 = 0;
        ShowWindow(DAT_00606200,1);
        ShowCursor(1);
        return 0;
      }
      if (param_2 == 1) {
        hMenu = (HMENU)0x0;
        _DAT_00594698 = DAT_005a0a68;
        _DAT_005946ac = DAT_005a0a6c;
        _DAT_005946c0 = DAT_00591350;
        _DAT_005946d4 = DAT_005a0a70;
        _DAT_005946e8 = DAT_005a0a74;
        _DAT_00594634 = DAT_00595f28;
        _DAT_0059465c = DAT_00595f2c;
        do {
          pHVar6 = CreateWindowExA(0x20,"RashButton",(LPCSTR)0x0,0x58000000,0,0,0,0,param_1,hMenu,
                                   (HINSTANCE)0x0,(LPVOID)0x0);
          (&DAT_005c3f50)[(int)hMenu] = pHVar6;
          SetWindowWord(pHVar6,0,(WORD)hMenu);
          hMenu = (HMENU)((int)&hMenu->unused + 1);
        } while ((int)hMenu < 0x1a);
        DAT_005c3fb8 = CreateWindowExA(0x20,"RashInfo",(LPCSTR)0x0,0x58000000,0,0,0,0,param_1,
                                       (HMENU)&DAT_00000064,(HINSTANCE)0x0,(LPVOID)0x0);
        DAT_005c3fbc = CreateWindowExA(0x20,"RashInfo",(LPCSTR)0x0,0x58000000,0,0,0,0,param_1,
                                       (HMENU)&DAT_00000065,(HINSTANCE)0x0,(LPVOID)0x0);
        DAT_005c3fc0 = CreateWindowExA(0x20,"RashInfo",(LPCSTR)0x0,0x58000000,0,0,0,0,param_1,
                                       (HMENU)&DAT_00000066,(HINSTANCE)0x0,(LPVOID)0x0);
        DAT_005c4050 = CreateRectRgn(0,0,1,1);
        *(undefined1 **)(DAT_005cd49c + 0x2e0) = &DAT_00604440;
        *(undefined **)(DAT_005cd49c + 4) = &DAT_005c3918;
        *(undefined1 **)(DAT_005cd49c + 0x3bc) = &DAT_00618260;
        _DAT_005c3b1c = 0xf;
        *(undefined1 **)(DAT_005cd49c + 0x5dc) = &DAT_00618060;
        DAT_005c3f24 = CreateFontA(0x48,0,0,0,0,0,0,0,0,4,0,0,4,"Badloc");
        DAT_005c3f28 = CreateFontA(0x20,0,0,0,0,0,0,0,0,4,0,0,4,"Futura Condensed Regular");
        DAT_005c3f2c = CreateFontA(0x18,0,0,0,0,0,0,0,0,4,0,0,4,"Futura Condensed Bold");
        DAT_005c3f38 = CreateFontA(0x2a,0,0,0,0,0,0,0,0,4,0,0,4,"Badloc");
        DAT_005c3f40 = CreateFontA(0x24,0,0,0,0,0,0,0,0,4,0,0,4,"Futura Condensed Regular");
        DAT_005c3f30 = CreateFontA(0x18,0,0,0,0,0,0,0,0,4,0,0,4,"Futura Condensed Demi Regular");
        DAT_005c3f3c = CreateFontA(0x10,0,0,0,400,0,0,0,0,4,0,0,0x24,"MS Sans Serif");
        DAT_005c3f44 = CreateFontA(0x12,0,0,0,700,0,0,0,0,4,0,0,5,"New Courier Bold");
        DAT_005c3f48 = CreateFontA(0xf,0,0,0,0,0,0,0,0,4,0,0,4,"Arial");
        DAT_005c3f34 = CreateFontA(0x12,0,0,0,400,0,0,0,2,4,0,0,4,"Wingdings");
        pcVar10 = *(char **)(DAT_005cd49c + 0x23c);
        pcVar1 = pcVar10 + 1;
        do {
          cVar2 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar2 != '\0');
        if (0xc < (uint)((int)pcVar10 - (int)pcVar1)) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_0048876f();
        }
        s______________005952ac[(int)pcVar10 - (int)pcVar1] = '\0';
        thunk_FUN_00439950();
        SetTimer(param_1,0x7264,0x3c,(TIMERPROC)0x0);
        if (DAT_005cd479 == '\0') {
          DAT_005c4994 = SetWindowsHookExA(2,thunk_FUN_0043ce50,(HINSTANCE)0x0,0);
          return 0;
        }
        return 0;
      }
      if (param_2 == 2) {
        KillTimer(param_1,0x7264);
        DeleteObject(DAT_005c4050);
        if (DAT_00590e40 != '\0') {
          joyReleaseCapture(0);
        }
        thunk_FUN_0046e2d0();
        PostQuitMessage(6);
        if (DAT_005c4994 == (HHOOK)0x0) {
          return 0;
        }
        UnhookWindowsHookEx(DAT_005c4994);
        return 0;
      }
      if (param_2 == 7) {
        if (DAT_005c4030 == (int *)0x0) {
          return 0;
        }
        SetFocus((HWND)*DAT_005c4030);
        return 0;
      }
    }
    else {
      if (param_2 == 0x112) {
        if (param_3 == 0xf120) {
          ShowWindow(param_1,9);
          ShowCursor(0);
          ShowWindow(DAT_00606200,0);
          DAT_005c3fc6 = 1;
          return 0;
        }
        goto switchD_0043df29_caseD_103;
      }
      if (param_2 == 0x113) {
        if (param_3 == 7) {
          FUN_00438df0();
          return 0;
        }
        if (param_3 == 9) {
          KillTimer(param_1,9);
          DAT_005c4056 = DAT_005c4056 == '\0';
          if ((bool)DAT_005c4056) {
            DAT_005c49ac = DAT_005c49ac + 1;
            if (DAT_005c49ac == 6) {
              DAT_005c49ac = 1;
            }
            FUN_00439f10();
            DAT_005a292f = 1;
            thunk_FUN_004361f0();
            thunk_FUN_00435e90();
            thunk_FUN_004361f0();
            thunk_FUN_0043b890();
            return 0;
          }
          thunk_FUN_004975d1();
          thunk_FUN_00410b20(4);
          thunk_FUN_0043b890();
          return 0;
        }
        if (param_3 != 0x7264) {
          return 0;
        }
        WVar16 = 0;
        WVar17 = 0;
        thunk_FUN_00462e00();
        cVar2 = thunk_FUN_00462cc0();
        if (cVar2 == '\0') {
          return 0;
        }
        pHVar6 = (HWND)thunk_FUN_0042b260();
        if (pHVar6 != (HWND)0x0) {
          local_190 = 0x34;
          local_18c = 0x80;
          _memset(local_188,0,0x2c);
          iVar5 = thunk_FUN_00462b00();
          if ((iVar5 == 0) && ((local_170 & 2) != 0)) {
            uVar13 = 1;
            if (DAT_005c4055 == '\0') {
              PostMessageA(pHVar6,0x102,0x1b,0);
              DAT_005c4055 = 1;
              return 0;
            }
          }
          else {
            uVar13 = 0;
          }
          DAT_005c4055 = uVar13;
          return 0;
        }
        DAT_005c4055 = 0;
        if (DAT_005c4030 == (int *)0x0) {
          DAT_005c4055 = 0;
          return 0;
        }
        if (DAT_005cd47b != '\0') {
          DAT_005c4055 = 0;
          return 0;
        }
        local_15c = 0x34;
        local_158 = 0x8c3;
        iVar5 = thunk_FUN_00462b00();
        if (iVar5 != 0) {
          return 0;
        }
        if (local_154 >> 0xe == 0) {
          WVar16 = 0x25;
        }
        else if (local_154 >> 0xe == 3) {
          WVar16 = 0x27;
        }
        if (local_150 >> 0xe == 0) {
          WVar17 = 0x26;
        }
        else if (local_150 >> 0xe == 3) {
          WVar17 = 0x28;
        }
        if (local_134 != 0xffff) {
          if (local_134 - 0x1195U < 8999) {
            WVar16 = 0x27;
          }
          else if (local_134 - 0x57e5U < 8999) {
            WVar16 = 0x25;
          }
          if (local_134 - 0x1194U < 0x6979) {
            if (local_134 - 0x34bdU < 8999) {
              WVar17 = 0x28;
            }
          }
          else {
            WVar17 = 0x26;
          }
        }
        if (WVar16 == 0) {
          DAT_005c49a4 = 0;
        }
        else {
          DAT_005c49a4 = DAT_005c49a4 + 1;
          if (DAT_005c49a4 == 8) {
            DAT_005c49a4 = 1;
          }
          else if (DAT_005c49a4 != 1) goto LAB_0043eae3;
          PostMessageA((HWND)*DAT_005c4030,0x100,WVar16,0);
        }
LAB_0043eae3:
        if (WVar17 == 0) {
          DAT_005c49a8 = 0;
        }
        else {
          DAT_005c49a8 = DAT_005c49a8 + 1;
          if (DAT_005c49a8 == 8) {
            DAT_005c49a8 = 1;
          }
          else if (DAT_005c49a8 != 1) goto LAB_0043eb25;
          PostMessageA((HWND)*DAT_005c4030,0x100,WVar17,0);
        }
LAB_0043eb25:
        bVar3 = (byte)local_13c & 1;
        bVar14 = (byte)(local_13c >> 1) & 1;
        if (((local_13c & 1) != 0) && (DAT_005c3fc7 == '\0')) {
          FUN_0043ce30();
          DAT_005c3fc7 = bVar3;
          DAT_005c4054 = bVar14;
          return 0;
        }
        if (((local_13c >> 1 & 1) != 0) && (DAT_005c4054 == '\0')) {
          PostMessageA((HWND)*DAT_005c4030,0x100,0x1b,0);
          PostMessageA((HWND)*DAT_005c4030,0x101,0x1b,0);
        }
        DAT_005c3fc7 = bVar3;
        DAT_005c4054 = bVar14;
        return 0;
      }
    }
  }
  else if (param_2 < 0x3a1) {
    if (param_2 == 0x3a0) {
      if (DAT_005c4030 == (int *)0x0) {
        return 0;
      }
      WVar17 = 0;
      WVar16 = 0;
      uVar12 = ((uint)local_194 & 0xffff) >> 0xe;
      if (uVar12 == 0) {
        WVar17 = 0x25;
      }
      else if (uVar12 == 3) {
        WVar17 = 0x27;
      }
      if ((uint)local_194 >> 0x1e == 0) {
        WVar16 = 0x26;
      }
      else if ((uint)local_194 >> 0x1e == 3) {
        WVar16 = 0x28;
      }
      if (WVar17 == 0) {
        DAT_005c499c = 0;
      }
      else {
        DAT_005c499c = DAT_005c499c + 1;
        if (DAT_005c499c == 8) {
          DAT_005c499c = 1;
        }
        else if (DAT_005c499c != 1) goto LAB_0043edc0;
        PostMessageA((HWND)*DAT_005c4030,0x100,WVar17,0);
      }
LAB_0043edc0:
      if (WVar16 == 0) {
        DAT_005c49a0 = 0;
        return 0;
      }
      DAT_005c49a0 = DAT_005c49a0 + 1;
      if (DAT_005c49a0 == 8) {
        DAT_005c49a0 = 1;
        PostMessageA((HWND)*DAT_005c4030,0x100,WVar16,0);
        return 0;
      }
      if (DAT_005c49a0 == 1) {
        PostMessageA((HWND)*DAT_005c4030,0x100,WVar16,0);
        return 0;
      }
      return 0;
    }
    if (((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x207)) {
      DAT_005c4040 = param_1;
      switch(DAT_005c4044) {
      case 7:
      case 0x1b:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
        FUN_0043ce30();
        return 0;
      default:
        return 0;
      }
    }
  }
  else {
    if (param_2 == 0x3b5) {
      if (DAT_005c4030 == (int *)0x0) {
        return 0;
      }
      DAT_005c4998 = *DAT_005c4030;
      return 0;
    }
    if (param_2 == 0x3b7) {
      if (DAT_00618369 != '\0') {
        DAT_005c4998 = 0;
        DAT_00618369 = 0;
        return 0;
      }
      if ((DAT_005c4030 != (int *)0x0) && (DAT_005c4998 == *DAT_005c4030)) {
        FUN_0043ce30();
      }
      DAT_005c4998 = 0;
      return 0;
    }
    if (param_2 == 0x400) {
      if (param_3 == 1) {
        thunk_FUN_0043a630();
        return 0;
      }
      if (param_3 == 2) {
        thunk_FUN_0043b890();
        return 0;
      }
      thunk_FUN_00439160();
      return 0;
    }
  }
  if (param_2 == DAT_0061af88) {
    DAT_005cd490 = param_3;
    DAT_005cd498 = local_194;
    LVar8 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,
                            (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_194,(LPDWORD)0x0)
    ;
    if (LVar8 == 0) {
      RegSetValueExA(local_194,"Group",0,3,(BYTE *)&DAT_005cd490,4);
      RegSetValueExA(local_194,"Track",0,3,(BYTE *)&DAT_005cd498,4);
      RegCloseKey(local_194);
    }
    if ((DAT_005c4030 != (int *)0x0) && ((DAT_005c4030[9] & 0x400U) != 0)) {
      FUN_0043c350();
    }
    return 0;
  }
LAB_0043ecae:
  LVar7 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)local_194);
  return LVar7;
}

