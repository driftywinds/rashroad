
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

HGDIOBJ __fastcall FUN_00460d40(HDC param_1,int param_2,int param_3,COLORREF param_4,int param_5)

{
  HFONT h;
  HGDIOBJ pvVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  local_18.top = param_5 + 2;
  local_18.left = 4;
  local_18.right = 0x280;
  local_18.bottom = 0x1e0;
  h = CreateFontA(param_3,0,0,0,700,0,0,0,0,4,0,0,4,"Arial Narrow");
  pvVar1 = SelectObject(param_1,h);
  SetBkMode(param_1,1);
  SetTextColor(param_1,0);
  DrawTextA(param_1,*(LPCSTR *)(DAT_005cd49c + param_2 * 4),-1,&local_18,0x4851);
  local_18.left = 0;
  local_18.top = param_5;
  SetTextColor(param_1,param_4);
  DrawTextA(param_1,*(LPCSTR *)(DAT_005cd49c + param_2 * 4),-1,&local_18,0x4851);
  return pvVar1;
}

