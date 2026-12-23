
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall
FUN_0043c990(HDC param_1,HGDIOBJ param_2,COLORREF param_3,LPSTR param_4,int param_5,int param_6,
            int param_7,int param_8,uint param_9)

{
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  SelectObject(param_1,param_2);
  SetRect(&local_18,param_5,param_6,param_7,param_8);
  SetTextColor(param_1,0);
  DrawTextExA(param_1,param_4,-1,&local_18,param_9 | 0x820,(LPDRAWTEXTPARAMS)&DAT_00594dc4);
  SetRect(&local_18,param_5 + -2,param_6 + -2,param_7 + -2,param_8 + -2);
  SetTextColor(param_1,param_3);
  DrawTextExA(param_1,param_4,-1,&local_18,param_9 | 0x820,(LPDRAWTEXTPARAMS)&DAT_00594dc4);
  return;
}

