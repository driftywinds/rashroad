
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0043b370(int param_1,uint param_2)

{
  char cVar1;
  LPSTR lpString;
  uint uVar2;
  int iVar3;
  LPSTR pCVar4;
  HGDIOBJ pvVar5;
  uint uVar6;
  UINT format;
  tagSIZE local_30;
  uint local_28;
  HGDIOBJ local_24;
  int local_20;
  HDC local_1c;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  lpString = *(LPSTR *)(DAT_005cd49c + param_1 * 4);
  if (DAT_005cd478 != '\0') {
    return;
  }
  local_28 = param_2;
  local_20 = param_1;
  if (DAT_005c3fb8 != 0) {
    FUN_00439cd0();
  }
  DAT_005c4060 = 1;
  FUN_0043a110();
  InvalidateRect(DAT_005cd474,(RECT *)&DAT_005c4078,1);
  if (lpString == (LPSTR)0x0) {
    FUN_00439de0(0,0,0,0);
    return;
  }
  pvVar5 = (HGDIOBJ)0x0;
  uVar2 = param_2 & 4;
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  if (uVar2 == 0) {
    iVar3 = (**(code **)(*DAT_005cd4a4 + 0x44))(DAT_005cd4a4,&local_1c);
    if (iVar3 == 0) {
      pvVar5 = SelectObject(local_1c,DAT_005c3f24);
      if (lpString == *(LPSTR *)(DAT_005cd49c + 0x5e0)) {
        local_18.right = 0x280;
        local_18.bottom = 0x1e0;
        DrawTextExA(local_1c,lpString,-1,&local_18,0x4c51,(LPDRAWTEXTPARAMS)0x0);
        local_30.cx = local_18.right;
        local_18.top = (0x1e0 - local_18.bottom) / 2;
      }
      else {
        pCVar4 = lpString;
        do {
          cVar1 = *pCVar4;
          pCVar4 = pCVar4 + 1;
        } while (cVar1 != '\0');
        GetTextExtentPoint32A(local_1c,lpString,(int)pCVar4 - (int)(lpString + 1),&local_30);
      }
      uVar6 = local_28 & 1;
      if (uVar6 == 0) {
        if ((local_28 & 2) == 0) {
          local_18.right = local_30.cx + 0x31;
          local_18.top = 0;
          local_18.bottom = local_30.cy + 0x2a;
          local_18.left = 0;
          if (DAT_00595970 != 0) {
            local_18.left = 0;
            if (DAT_0059597c + -2 < local_18.right) {
              local_18.left = 0;
              local_18.right = DAT_0059597c + -2;
            }
          }
        }
        else {
          if (local_30.cx < 0x10c) {
            local_18.right = 0x13c;
          }
          else {
            local_18.right = local_30.cx + 0x31;
          }
          local_18.left = 0x280 - local_18.right;
          local_18.bottom = local_30.cy + 0x2a;
          local_18.top = 0;
        }
      }
      else {
        local_18.right = local_30.cx + 0x10;
        local_18.left = 0x140 - local_18.right / 2;
        if (local_18.bottom == 0) {
          local_18.bottom = local_30.cy + 0x10;
          iVar3 = (0x1e0 - local_18.bottom) * 3;
          local_18.top = (int)((iVar3 >> 0x1f & 3U) + iVar3) >> 2;
        }
      }
      local_24 = (HGDIOBJ)local_18.right;
      if (local_20 == 6) {
        if (local_18.right < 0xe6) {
          local_18.right = 0xe6;
        }
      }
      FUN_00439de0(local_18.top,local_18.right,local_18.bottom,0);
      thunk_FUN_0045bde0();
      SelectObject(local_1c,pvVar5);
      (**(code **)(*DAT_005cd4a4 + 0x68))(DAT_005cd4a4,local_1c);
      param_2 = local_28;
      pvVar5 = local_24;
    }
    else {
      uVar6 = param_2 & 1;
    }
    local_18.right = local_18.right + local_18.left;
    local_18.bottom = local_18.bottom + local_18.top;
  }
  else {
    FUN_00439de0(0,0x280,300,0);
    local_18.right = 0x280;
    local_18.bottom = 300;
    uVar6 = param_2 & 1;
    DAT_005c40f8 = 2;
  }
  DAT_005c4078 = local_18.left;
  DAT_005c407c = local_18.top;
  iRam005c4080 = local_18.right;
  DAT_005c4084 = local_18.bottom;
  DAT_005c4060 = 1;
  FUN_0043a110();
  InvalidateRect(DAT_005cd474,(RECT *)&DAT_005c4078,1);
  DAT_00594560 = local_20;
  DAT_00594564 = param_2;
  iVar3 = (**(code **)(*DAT_005cd4a4 + 0x44))(DAT_005cd4a4,&local_1c);
  if (iVar3 == 0) {
    local_24 = SelectObject(local_1c,DAT_005c3f24);
    SetBkMode(local_1c,1);
    if (uVar2 == 0) {
      if (uVar6 == 0) {
        if ((param_2 & 2) == 0) {
          local_18.right = (int)pvVar5 + -0x10;
          format = 0x802a;
        }
        else {
          local_18.left = local_18.left + 0x10;
          format = 0x28;
        }
        local_18.bottom = local_18.bottom + -6;
      }
      else {
        format = 0x15;
        if (local_20 != 0x178) {
          format = 0x25;
        }
      }
    }
    else {
      format = 0x29;
    }
    SetTextColor(local_1c,0);
    DrawTextExA(local_1c,lpString,-1,&local_18,format,(LPDRAWTEXTPARAMS)0x0);
    OffsetRect(&local_18,-2,-2);
    SetTextColor(local_1c,0x3264ff);
    DrawTextExA(local_1c,lpString,-1,&local_18,format,(LPDRAWTEXTPARAMS)0x0);
    SelectObject(local_1c,local_24);
    (**(code **)(*DAT_005cd4a4 + 0x68))(DAT_005cd4a4,local_1c);
  }
  if (DAT_005c4044 == 8) {
    DAT_005c3f4d = DAT_005c3f4d | 1;
    return;
  }
  return;
}

