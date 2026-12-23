
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0043a760(int param_1,LPSTR param_2,UINT param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  HGDIOBJ pvVar5;
  UINT local_24;
  HDC local_1c;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (DAT_005c40f8 == 0) {
    cVar3 = DAT_005c3f4f;
    if (param_1 != DAT_005c3fbc) {
      cVar3 = DAT_005c3f4e;
    }
    if (cVar3 != '\0') {
      if (param_1 != 0) {
        FUN_00439cd0();
      }
      DAT_005c4060 = 1;
      FUN_0043a110();
      InvalidateRect(DAT_005cd474,(RECT *)&DAT_005c4078,1);
    }
  }
  else {
    DAT_005c40f8 = DAT_005c40f8 + -1;
  }
  if (param_2 == (LPSTR)0x0) {
    return;
  }
  local_18.left = 0;
  local_18.top = 0;
  if ((param_4 & 0x1000) != 0) {
    local_18.top = 300;
    local_18.right = 0x280;
    local_18.bottom = 0x1a4;
    goto LAB_0043a9a8;
  }
  if ((param_4 & 0x2000) == 0) {
    if ((param_4 & 0x900) == 0) {
      iVar2 = 0x7a;
      iVar4 = 8;
      local_18.bottom = 0x186;
      if (param_1 == DAT_005c3fc0) {
        iVar2 = 0x17c;
      }
      local_18.right = 300;
      if ((param_3 & 2) != 0) {
        iVar4 = 0x13c;
      }
      goto LAB_0043a8be;
    }
    local_18.right = 0x280;
    local_18.bottom = 0x1e;
    local_24 = 0x4c70;
    iVar4 = 0;
    iVar2 = 0;
  }
  else {
    iVar4 = 0x10;
    local_18.right = 0xf0;
    iVar2 = 0x154;
    local_18.bottom = 0x1e;
LAB_0043a8be:
    local_24 = 0x4c50;
  }
  iVar1 = (**(code **)(*DAT_005cd4a4 + 0x44))(DAT_005cd4a4,&local_1c);
  if (iVar1 == 0) {
    if (DAT_005c4044 == 0x1b) {
      pvVar5 = DAT_005c3f40;
    }
    else {
      pvVar5 = DAT_005c3f28;
      if ((param_4 & 0x80) != 0) {
        pvVar5 = DAT_005c3f30;
      }
    }
    SelectObject(local_1c,pvVar5);
    DrawTextExA(local_1c,param_2,-1,&local_18,local_24,(LPDRAWTEXTPARAMS)0x0);
    (**(code **)(*DAT_005cd4a4 + 0x68))(DAT_005cd4a4,local_1c);
  }
  if ((param_4 & 0x900) != 0) {
    local_18.bottom = local_18.bottom + -0xe;
    iVar2 = 0x17c;
    iVar4 = (0x270 - local_18.right) / 2;
    if (DAT_005c4044 == 0xb) {
      iVar2 = 0x16c;
    }
  }
  DAT_00618364 = local_18.right + 0x10;
  FUN_00439de0(iVar2,DAT_00618364,local_18.bottom + 0x10,0);
  local_18.right = DAT_00618364 + iVar4;
  local_18.bottom = local_18.bottom + 0x10 + iVar2;
  local_18.left = iVar4;
  local_18.top = iVar2;
LAB_0043a9a8:
  iVar4 = 8;
  if ((param_4 & 8) != 0) {
    DAT_005c4078 = local_18.left;
    DAT_005c407c = local_18.top;
    iRam005c4080 = local_18.right;
    DAT_005c4084 = local_18.bottom;
    DAT_005c4060 = 1;
    FUN_0043a110();
    InvalidateRect(DAT_005cd474,(RECT *)&DAT_005c4078,1);
  }
  iVar2 = (**(code **)(*DAT_005cd4a4 + 0x44))(DAT_005cd4a4,&local_1c);
  if (iVar2 == 0) {
    SetBkMode(local_1c,1);
    if (DAT_005c4044 == 0x1b) {
      pvVar5 = DAT_005c3f40;
    }
    else {
      pvVar5 = DAT_005c3f28;
      if ((param_4 & 0x80) != 0) {
        pvVar5 = DAT_005c3f30;
      }
    }
    SelectObject(local_1c,pvVar5);
    if ((param_4 & 0x1000) == 0) {
      if ((param_4 & 0x900) != 0) {
        iVar4 = 0;
      }
      local_18.left = local_18.left + 10;
      local_18.right = local_18.right + -6;
      local_18.top = local_18.top + 2 + iVar4;
      local_18.bottom = local_18.bottom + (2 - iVar4);
      if ((param_3 == 0x4852) && ((param_4 & 0x80) == 0)) {
        param_3 = 0x4850;
      }
      if ((param_4 & 0x900) != 0) {
        param_3 = param_3 | 0x20;
      }
    }
    else {
      param_3 = 0x4851;
    }
    SetTextColor(local_1c,0);
    DrawTextExA(local_1c,param_2,-1,&local_18,param_3,(LPDRAWTEXTPARAMS)0x0);
    OffsetRect(&local_18,-2,-2);
    SetTextColor(local_1c,0xf0ffde);
    DrawTextExA(local_1c,param_2,-1,&local_18,param_3,(LPDRAWTEXTPARAMS)0x0);
    (**(code **)(*DAT_005cd4a4 + 0x68))(DAT_005cd4a4,local_1c);
  }
  return;
}

