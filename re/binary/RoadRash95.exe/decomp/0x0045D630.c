
void __fastcall
FUN_0045d630(HDC param_1,LPCSTR param_2,LPRECT param_3,UINT param_4,COLORREF param_5)

{
  SetTextColor(param_1,0);
  DrawTextA(param_1,param_2,-1,param_3,param_4);
  OffsetRect(param_3,-DAT_005cd408,-DAT_005cd408);
  SetTextColor(param_1,param_5);
  DrawTextA(param_1,param_2,-1,param_3,param_4);
  return;
}

