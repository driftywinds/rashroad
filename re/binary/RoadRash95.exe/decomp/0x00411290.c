
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

LRESULT FUN_00411290(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  HDC hDC;
  HBRUSH hbr;
  tagPAINTSTRUCT local_48;
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)&(&local_48)[1].fErase;
  if (param_2 != 2) {
    if (param_2 != 0xf) {
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
    hDC = BeginPaint(param_1,&local_48);
    hbr = GetStockObject(4);
    FillRect(hDC,&local_48.rcPaint,hbr);
    EndPaint(param_1,&local_48);
  }
  return 0;
}

