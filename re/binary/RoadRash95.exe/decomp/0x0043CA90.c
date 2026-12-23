
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0043ca90(HDC param_1,COLORREF param_2,LPSTR param_3,LPRECT param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *local_20;
  char local_19;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  pcVar1 = _strpbrk(param_3,"\x01\x02\x03\x04\x05");
  while (pcVar1 != (char *)0x0) {
    local_18.left = param_4->left;
    local_18.top = param_4->top;
    local_18.right = param_4->right;
    local_18.bottom = param_4->bottom;
    if (pcVar1 != param_3) {
      SelectObject(param_1,DAT_005c3f2c);
      SetTextColor(param_1,0);
      iVar3 = (int)pcVar1 - (int)param_3;
      DrawTextExA(param_1,param_3,iVar3,param_4,0x4850,(LPDRAWTEXTPARAMS)&DAT_00594dc4);
      OffsetRect(param_4,-2,-2);
      SetTextColor(param_1,param_2);
      DrawTextExA(param_1,param_3,iVar3,param_4,0x4850,(LPDRAWTEXTPARAMS)&DAT_00594dc4);
      OffsetRect(param_4,2,2);
      DrawTextExA(param_1,param_3,iVar3,&local_18,0x4c50,(LPDRAWTEXTPARAMS)&DAT_00594dc4);
      param_4->left = param_4->left + (local_18.right - local_18.left);
    }
    local_20 = pcVar1 + 1;
    if (*pcVar1 == '\x05') {
      iVar2 = thunk_FUN_00463e20(param_4->left,param_4->top + -2);
      iVar3 = 0x10;
      if (iVar2 != 0) {
        iVar3 = iVar2;
      }
      param_4->left = param_4->left + iVar3;
      local_20 = pcVar1 + 2;
    }
    else {
      local_19 = *pcVar1 + -0x1a;
      SelectObject(param_1,DAT_005c3f34);
      local_18.left = param_4->left;
      local_18.right = param_4->right;
      local_18.bottom = param_4->bottom;
      local_18.top = param_4->top + 4;
      SetTextColor(param_1,0);
      DrawTextExA(param_1,&local_19,1,&local_18,0x4850,(LPDRAWTEXTPARAMS)&DAT_00594dc4);
      OffsetRect(&local_18,-2,-2);
      SetTextColor(param_1,param_2);
      DrawTextExA(param_1,&local_19,1,&local_18,0x4850,(LPDRAWTEXTPARAMS)&DAT_00594dc4);
      param_4->left = param_4->left + 0x10;
    }
    pcVar1 = _strpbrk(local_20,"\x01\x02\x03\x04\x05");
    param_3 = local_20;
  }
  if (*param_3 != '\0') {
    SelectObject(param_1,DAT_005c3f2c);
    SetTextColor(param_1,0);
    DrawTextExA(param_1,param_3,-1,param_4,0x4850,(LPDRAWTEXTPARAMS)&DAT_00594dc4);
    OffsetRect(param_4,-2,-2);
    SetTextColor(param_1,param_2);
    DrawTextExA(param_1,param_3,-1,param_4,0x4850,(LPDRAWTEXTPARAMS)&DAT_00594dc4);
  }
  return;
}

