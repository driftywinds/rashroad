
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0043a1d0(HWND param_1)

{
  int iVar1;
  tagPAINTSTRUCT tStack_48;
  uint uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)&(&tStack_48)[1].fErase;
  if (DAT_005cd478 != '\0') {
    ValidateRect(param_1,(RECT *)0x0);
    return;
  }
  iVar1 = GetUpdateRgn(param_1,DAT_005c4050,0);
  if (iVar1 == 3) {
    GetRegionData(DAT_005c4050,0xa0,(LPRGNDATA)&DAT_005c4058);
  }
  else {
    DAT_005c4060 = 1;
  }
  BeginPaint(param_1,&tStack_48);
  if (DAT_005c4060 == 1) {
    DAT_005c4078 = tStack_48.rcPaint.left;
    DAT_005c407c = tStack_48.rcPaint.top;
    LRam005c4080 = tStack_48.rcPaint.right;
    DAT_005c4084 = tStack_48.rcPaint.bottom;
  }
  if (DAT_005cd479 == '\0') {
    FUN_0043a110();
  }
  else if (((DAT_005cd4a8 != (int *)0x0) && (DAT_005cd4a4 != 0)) && (DAT_005cd478 == '\0')) {
    thunk_FUN_004351c0();
    thunk_FUN_004351c0();
    (**(code **)(*DAT_005cd4a8 + 0x1c))(DAT_005cd4a8,0,0,DAT_005cd4a4,0,0x10);
    FUN_0043a030();
  }
  EndPaint(param_1,&tStack_48);
  return;
}

