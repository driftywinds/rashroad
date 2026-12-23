
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

LRESULT FUN_0043cea0(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  byte bVar6;
  WORD WVar7;
  int iVar8;
  LSTATUS LVar9;
  HDC hdc;
  HGDIOBJ h;
  LRESULT LVar10;
  char *pcVar11;
  bool bVar12;
  tagPOINT local_74;
  char *local_6c;
  HDC local_68;
  undefined1 local_61;
  tagTEXTMETRICA local_60;
  tagRECT local_28;
  int local_18;
  int local_10;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  local_74.y = (LONG)param_1;
  WVar7 = GetWindowWord(param_1,0);
  pcVar4 = (char *)(&DAT_005c3fc8)[WVar7];
  local_6c = pcVar4;
  if (param_2 < 0x101) {
    if (param_2 != 0x100) {
      if (param_2 == 1) {
        return 0;
      }
      if (param_2 != 7) goto switchD_0043d092_caseD_103;
      local_74.y = thunk_FUN_00435e90();
      if (local_74.y != 0) {
        thunk_FUN_004361f0();
      }
      if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
        switch(*(undefined4 *)(pcVar4 + 8)) {
        case 0x10:
          bVar6 = DAT_006041a3 & 1;
          break;
        case 0x11:
          bVar6 = DAT_006041a3 & 2;
          break;
        case 0x12:
          bVar6 = DAT_006041a3 & 4;
          break;
        case 0x13:
          bVar6 = DAT_006041a3 & 8;
          break;
        case 0x14:
          bVar6 = DAT_006041a3 & 0x10;
          break;
        default:
          goto switchD_0043cf3c_default;
        }
        if ((bVar6 != 0) &&
           (iVar8 = (**(code **)(*DAT_005cd4a4 + 0x44))(DAT_005cd4a4,&local_68), iVar8 == 0)) {
          pcVar11 = *(char **)(DAT_005cd49c + 0x2d4);
          pcVar1 = pcVar11 + 1;
          do {
            cVar3 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar3 != '\0');
          local_6c = pcVar11 + -(int)pcVar1;
          SetBkMode(local_68,1);
          SelectObject(local_68,DAT_005c3f38);
          SetTextColor(local_68,0);
          TextOutA(local_68,0x1c4,0x110,*(LPCSTR *)(DAT_005cd49c + 0x2d4),
                   (int)(pcVar11 + -(int)pcVar1));
          SetTextColor(local_68,0xffff);
          TextOutA(local_68,0x1c2,0x10e,*(LPCSTR *)(DAT_005cd49c + 0x2d4),(int)local_6c);
          (**(code **)(*DAT_005cd4a4 + 0x68))(DAT_005cd4a4,local_68);
        }
      }
switchD_0043cf3c_default:
      if (local_74.y == 0) {
        thunk_FUN_00439160();
        DAT_005c4030 = (int *)pcVar4;
        thunk_FUN_00439160();
      }
      else {
        DAT_005c4030 = (int *)pcVar4;
        thunk_FUN_0043a630();
      }
      InvalidateRect(DAT_005cd474,(RECT *)0x0,1);
      return 0;
    }
switchD_0043d092_caseD_104:
    if (DAT_005cd47b != '\0') {
LAB_0043d0a2:
      thunk_FUN_0042aff0(param_3);
      return 0;
    }
    switch(param_3) {
    case 9:
      if (DAT_005c3fc5 == '\0') {
        iVar8 = (uint)(byte)pcVar4[0x20] + DAT_005c404c;
        do {
          iVar5 = (&DAT_005c3fc8)[iVar8];
          if ((*(char *)(iVar5 + 0x28) != '\0') && ((*(uint *)(iVar5 + 0x24) & 0x40000) == 0))
          goto LAB_0043d200;
          iVar8 = (uint)*(byte *)(iVar5 + 0x20) + DAT_005c404c;
        } while (iVar8 != (uint)(byte)pcVar4[0x20] + DAT_005c404c);
        param_1 = (HWND)(&DAT_005c3f50)[iVar8];
      }
      else {
        iVar8 = (uint)(byte)pcVar4[0x21] + DAT_005c404c;
        do {
          iVar5 = (&DAT_005c3fc8)[iVar8];
          if ((*(char *)(iVar5 + 0x28) != '\0') && ((*(uint *)(iVar5 + 0x24) & 0x40000) == 0))
          goto LAB_0043d200;
          iVar8 = (uint)*(byte *)(iVar5 + 0x21) + DAT_005c404c;
        } while (iVar8 != (uint)(byte)pcVar4[0x21] + DAT_005c404c);
        param_1 = (HWND)(&DAT_005c3f50)[iVar8];
      }
      break;
    default:
      return 0;
    case 0xd:
      if (DAT_005c498c == (HWND)0x0) {
        DAT_005c498c = param_1;
        return 0;
      }
      return 0;
    case 0x10:
      DAT_005c3fc5 = 1;
      return 0;
    case 0x1b:
      if (DAT_005c4990 == (HWND)0x0) {
        DAT_005c4990 = param_1;
        return 0;
      }
      return 0;
    case 0x20:
      if (DAT_005c4988 == (HWND)0x0) {
        DAT_005c4988 = param_1;
        return 0;
      }
      return 0;
    case 0x23:
    case 0x61:
      cVar3 = *(char *)((&DAT_005c3fc8)[DAT_005c4048] + 0x28);
      iVar8 = DAT_005c4048;
      while (cVar3 == '\0') {
        iVar5 = iVar8 * 4;
        iVar8 = iVar8 + -1;
        cVar3 = *(char *)(*(int *)(&DAT_005c3fc4 + iVar5) + 0x28);
      }
      goto LAB_0043d16e;
    case 0x24:
    case 0x67:
      cVar3 = *(char *)((&DAT_005c3fc8)[DAT_005c404c] + 0x28);
      iVar8 = DAT_005c404c;
      while (cVar3 == '\0') {
        piVar2 = &DAT_005c3fcc + iVar8;
        iVar8 = iVar8 + 1;
        cVar3 = *(char *)(*piVar2 + 0x28);
      }
LAB_0043d16e:
      param_1 = (HWND)(&DAT_005c3f50)[iVar8];
      break;
    case 0x25:
    case 100:
      if ((*(uint *)(pcVar4 + 0x24) & 0x100000) != 0) {
        thunk_FUN_0045b810();
        return 0;
      }
      iVar8 = (uint)(byte)pcVar4[0x1c] + DAT_005c404c;
      do {
        iVar5 = (&DAT_005c3fc8)[iVar8];
        if ((*(char *)(iVar5 + 0x28) != '\0') && ((*(uint *)(iVar5 + 0x24) & 0x40000) == 0)) break;
        iVar8 = (uint)*(byte *)(iVar5 + 0x1c) + DAT_005c404c;
      } while (iVar8 != (uint)(byte)pcVar4[0x1c] + DAT_005c404c);
LAB_0043d200:
      param_1 = (HWND)(&DAT_005c3f50)[iVar8];
      break;
    case 0x26:
    case 0x68:
      iVar8 = (uint)(byte)pcVar4[0x1e] + DAT_005c404c;
      do {
        iVar5 = (&DAT_005c3fc8)[iVar8];
        if ((*(char *)(iVar5 + 0x28) != '\0') && ((*(uint *)(iVar5 + 0x24) & 0x40000) == 0))
        goto LAB_0043d200;
        iVar8 = (uint)*(byte *)(iVar5 + 0x1e) + DAT_005c404c;
      } while (iVar8 != (uint)(byte)pcVar4[0x1e] + DAT_005c404c);
      param_1 = (HWND)(&DAT_005c3f50)[iVar8];
      break;
    case 0x27:
    case 0x66:
      if ((*(uint *)(pcVar4 + 0x24) & 0x100000) != 0) {
        thunk_FUN_0045b810();
        return 0;
      }
      iVar8 = (uint)(byte)pcVar4[0x1d] + DAT_005c404c;
      do {
        iVar5 = (&DAT_005c3fc8)[iVar8];
        if ((*(char *)(iVar5 + 0x28) != '\0') && ((*(uint *)(iVar5 + 0x24) & 0x40000) == 0))
        goto LAB_0043d200;
        iVar8 = (uint)*(byte *)(iVar5 + 0x1d) + DAT_005c404c;
      } while (iVar8 != (uint)(byte)pcVar4[0x1d] + DAT_005c404c);
      param_1 = (HWND)(&DAT_005c3f50)[iVar8];
      break;
    case 0x28:
    case 0x62:
      iVar8 = (uint)(byte)pcVar4[0x1f] + DAT_005c404c;
      do {
        iVar5 = (&DAT_005c3fc8)[iVar8];
        if ((*(char *)(iVar5 + 0x28) != '\0') && ((*(uint *)(iVar5 + 0x24) & 0x40000) == 0))
        goto LAB_0043d200;
        iVar8 = (uint)*(byte *)(iVar5 + 0x1f) + DAT_005c404c;
      } while (iVar8 != (uint)(byte)pcVar4[0x1f] + DAT_005c404c);
      param_1 = (HWND)(&DAT_005c3f50)[iVar8];
    }
LAB_0043d175:
    SetFocus(param_1);
    return 0;
  }
  if (0x200 < param_2) {
    switch(param_2) {
    case 0x201:
    case 0x204:
    case 0x207:
      if (DAT_005cd47b != '\0') {
        return 0;
      }
      DAT_005c4040 = param_1;
      goto LAB_0043d175;
    case 0x202:
    case 0x205:
    case 0x208:
      if (DAT_005cd47b != '\0') {
        return 0;
      }
      if (DAT_005c4040 != param_1) {
        return 0;
      }
      if ((((param_2 == 0x202) && (DAT_005c4044 == 0x14)) &&
          ((*(uint *)(pcVar4 + 0x24) & 0x100000) != 0)) &&
         ((*(int *)(pcVar4 + 8) != 0xd0 && (*(int *)(pcVar4 + 8) != 0x3da)))) {
        if (DAT_005c4984 == 0) {
          hdc = GetDC(param_1);
          h = SelectObject(hdc,DAT_005c3f44);
          GetTextMetricsA(hdc,&local_60);
          DAT_005c4984 = local_60.tmAveCharWidth;
          SelectObject(hdc,h);
          param_1 = (HWND)local_74.y;
          ReleaseDC((HWND)local_74.y,hdc);
          if (DAT_005c4984 < 1) {
            return 0;
          }
        }
        FUN_00439cd0();
        GetClientRect(param_1,&local_28);
        if (local_28.right < 1) {
          return 0;
        }
        if (((local_10 - local_18) * (int)(short)param_4) / local_28.right + local_18 < 300) {
          return 0;
        }
        thunk_FUN_0045b890();
        return 0;
      }
      break;
    default:
switchD_0043d092_caseD_103:
      LVar10 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar10;
    }
    goto LAB_0043d44a;
  }
  if (param_2 == 0x200) {
    GetCursorPos(&local_74);
    if ((local_74.x == DAT_005c4038) && ((HWND)local_74.y == DAT_005c403c)) {
      return 0;
    }
    DAT_005c403c = (HWND)local_74.y;
    DAT_005c4038 = local_74.x;
    if (DAT_005c4030 == (int *)0x0) {
      return 0;
    }
    if (param_1 == (HWND)*DAT_005c4030) {
      return 0;
    }
    goto LAB_0043d175;
  }
  switch(param_2) {
  case 0x101:
  case 0x105:
    local_61 = 0;
    if (DAT_00618368 != '\0') {
      DAT_005c4990 = (HWND)0x0;
      DAT_005c498c = (HWND)0x0;
      DAT_005c4988 = (HWND)0x0;
      DAT_00618368 = '\0';
    }
    if (DAT_005cd47b != '\0') goto LAB_0043d0a2;
    break;
  case 0x102:
  case 0x106:
    if (DAT_005cd47b == '\0') {
      switch(param_3) {
      case 0x2b:
        if (DAT_00594cb4 == 0) {
          DAT_00594cb4 = 1;
        }
        else if (DAT_00594cb4 < 0x20) {
          DAT_00594cb4 = DAT_00594cb4 * 2;
        }
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
        thunk_FUN_004352f0(param_3 - 0x30);
        thunk_FUN_004361f0();
        thunk_FUN_0043a630();
        FUN_0043b370();
        return 0;
      default:
        return 0;
      case 0x2d:
        if (DAT_00594cb4 == 0) {
          return 0;
        }
        DAT_00594cb4 = DAT_00594cb4 >> 1;
        return 0;
      case 0x41:
      case 0x61:
        DAT_005cd47d = DAT_005cd47d == '\0';
        LVar9 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,
                                (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,(PHKEY)&local_68,
                                (LPDWORD)0x0);
        if (LVar9 == 0) {
          RegSetValueExA((HKEY)local_68,"AlternateArtwork",0,3,(BYTE *)&DAT_005cd47d,1);
          RegCloseKey((HKEY)local_68);
        }
        if (((DAT_005c4044 == 10) || (DAT_005c4044 == 0xc)) || (DAT_005c4044 == 0x1c)) {
          thunk_FUN_00435e90();
          thunk_FUN_004361f0();
          thunk_FUN_0043a630();
          FUN_0043b370();
          return 0;
        }
        return 0;
      case 0x56:
      case 0x76:
        goto switchD_0043d4dc_caseD_56;
      }
    }
    goto LAB_0043d0a2;
  default:
    goto switchD_0043d092_caseD_103;
  case 0x104:
    goto switchD_0043d092_caseD_104;
  }
  switch(param_3) {
  case 0xd:
    bVar12 = DAT_005c498c == param_1;
    DAT_005c498c = (HWND)0x0;
    goto LAB_0043d442;
  case 0x10:
    DAT_005c3fc5 = '\0';
    break;
  case 0x1b:
    iVar8 = DAT_005c404c;
    if (DAT_005c4990 == param_1) {
      for (; iVar8 <= DAT_005c4048; iVar8 = iVar8 + 1) {
        if ((*(uint *)((&DAT_005c3fc8)[iVar8] + 0x24) & 0x8000) != 0) {
          bVar12 = true;
          goto LAB_0043d438;
        }
      }
    }
    bVar12 = false;
LAB_0043d438:
    DAT_005c4990 = (HWND)0x0;
    goto LAB_0043d442;
  case 0x20:
    bVar12 = DAT_005c4988 == param_1;
    DAT_005c4988 = (HWND)0x0;
LAB_0043d442:
    if (bVar12) {
LAB_0043d44a:
      FUN_0043ce30();
    }
    break;
  case 0x2c:
    thunk_FUN_004356a0();
    break;
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
    if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
      if (DAT_005c4044 == 0xd) {
        FUN_0043ce30();
        return 0;
      }
      return 0;
    }
    goto LAB_0043d4a5;
  case 0x78:
    if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
      return 0;
    }
    if (DAT_00618361 != '\0') {
      return 0;
    }
LAB_0043d4a5:
    thunk_FUN_00440d90();
  }
  return 0;
switchD_0043d4dc_caseD_56:
  if (DAT_005c4044 == 7) {
    return 0;
  }
  if (DAT_005c4044 == 0x24) {
    return 0;
  }
  thunk_FUN_00458a30(&DAT_00504d2e,*(undefined4 *)(DAT_005cd49c + 0x5f0),
                     PTR_s_1_0A__14_50_43_88_Tue_Tue_03_12__0056c89a_2_005a44ac);
  return 0;
}

