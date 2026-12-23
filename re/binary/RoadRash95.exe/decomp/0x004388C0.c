
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004388c0(undefined4 param_1,HDC param_2,COLORREF param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  HGDIOBJ h;
  char *pcVar3;
  uint uVar4;
  bool bVar5;
  char *local_3c;
  int local_38;
  COLORREF local_34;
  tagRECT local_28;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  local_3c = param_4;
  if (param_4 == (char *)0x0) {
    return;
  }
  bVar5 = false;
  local_38 = 2;
  FUN_00439cd0();
  SetBkMode(param_2,1);
  if (DAT_005c4044 == 0x14) {
    FUN_00439680(param_4,&local_18);
    return;
  }
  if (param_4 == &DAT_00618260) {
    uVar4 = 0x4852;
    local_34 = 0xffc480;
    SelectObject(param_2,DAT_005c3f48);
    local_18.left = local_18.left + -0x18;
    local_38 = 1;
  }
  else if (param_4 == &DAT_00618060) {
    uVar4 = 0x4850;
    local_28.left = local_18.left;
    local_28.top = local_18.top;
    local_28.right = local_18.right;
    local_28.bottom = local_18.bottom;
    local_34 = 0xffff;
    SelectObject(param_2,DAT_005c3f48);
    local_18.left = local_18.left + -0x12;
    local_38 = 1;
    pcVar2 = &DAT_00618060;
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    iVar1 = DrawTextA(param_2,&DAT_00618060,(int)(pcVar3 + -0x618061),&local_28,0x4c50);
    if (local_18.bottom < iVar1) {
      local_18.top = local_18.top + -2 + (local_18.bottom - iVar1);
    }
  }
  else {
    if (DAT_005c4044 == 0x23) {
      SelectObject(param_2,DAT_005c3f44);
    }
    else {
      if ((local_18.left == 0) && (local_18.right == 0x280)) {
        uVar4 = 0x4851;
        local_34 = 0xf0ffde;
        SelectObject(param_2,DAT_005c3f28);
        goto LAB_004389fc;
      }
      uVar4 = 0x4850;
      SelectObject(param_2,DAT_005c3f2c);
      if (*param_4 == '\x1a') {
        local_3c = param_4 + 1;
        pcVar2 = _strpbrk(local_3c,"\x01\x02\x03\x04\x05");
        bVar5 = pcVar2 != (char *)0x0;
        local_34 = param_3;
        goto LAB_004389fc;
      }
    }
    uVar4 = 0x4850;
    local_34 = param_3;
  }
LAB_004389fc:
  if (*local_3c != '\0') {
    if (DAT_005cd47b == '\0') {
      uVar4 = uVar4 | 0x80;
    }
    else {
      uVar4 = uVar4 & 0xffffffbf;
    }
    local_18.top = local_18.top + 2;
    iVar1 = local_18.left + 0x19;
    if ((bVar5) && (*local_3c == '\x05')) {
      iVar1 = local_18.left + 0x9b;
    }
    local_18.left = iVar1;
    if ((DAT_005c4044 != 0x23) && ((local_34 == 0x80e1e1 || (local_34 == 0xffffff)))) {
      h = SelectObject(param_2,DAT_005c3f34);
      SetTextColor(param_2,0);
      TextOutA(param_2,local_38 + local_18.left + -0x16,local_18.top + 2 + local_38,&DAT_0050591c,1)
      ;
      SetTextColor(param_2,0xffff);
      TextOutA(param_2,local_18.left + -0x16,local_18.top + 2,&DAT_0050591c,1);
      SelectObject(param_2,h);
    }
    if (bVar5) {
      FUN_0043ca90(local_3c,&local_18);
      return;
    }
    SetTextColor(param_2,0);
    DrawTextExA(param_2,local_3c,-1,&local_18,uVar4 & 0xffffbfff,(LPDRAWTEXTPARAMS)&DAT_00594dc4);
    OffsetRect(&local_18,-local_38,-local_38);
    SetTextColor(param_2,local_34);
    DrawTextExA(param_2,local_3c,-1,&local_18,uVar4 & 0xffffbfff,(LPDRAWTEXTPARAMS)&DAT_00594dc4);
  }
  return;
}

