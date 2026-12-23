
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_00438ca0(HWND param_1,int param_2,int param_3)

{
  BOOL BVar1;
  HMONITOR hMonitor;
  int iVar2;
  int X;
  tagMONITORINFO tStack_40;
  tagRECT tStack_18;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  tStack_40.cbSize = 0x28;
  tStack_40.dwFlags = 0;
  tStack_40.rcMonitor.left = 0;
  tStack_40.rcMonitor.top = 0;
  tStack_40.rcMonitor.right = 0;
  tStack_40.rcMonitor.bottom = 0;
  tStack_40.rcWork.left = 0;
  tStack_40.rcWork.top = 0;
  tStack_40.rcWork.right = 0;
  tStack_40.rcWork.bottom = 0;
  if (DAT_005cd474 != (HWND)0x0) {
    BVar1 = GetWindowRect(DAT_005cd474,&tStack_18);
    if (BVar1 != 0) {
      X = ((tStack_18.right - tStack_18.left) - param_2) / 2 + tStack_18.left;
      iVar2 = ((tStack_18.bottom - tStack_18.top) - param_3) / 2 + tStack_18.top;
      goto LAB_00438d31;
    }
  }
  iVar2 = GetSystemMetrics(0);
  X = (iVar2 - param_2) / 2;
  iVar2 = GetSystemMetrics(1);
  iVar2 = (iVar2 - param_3) / 2;
LAB_00438d31:
  hMonitor = MonitorFromWindow(DAT_005cd474,2);
  if (hMonitor != (HMONITOR)0x0) {
    BVar1 = GetMonitorInfoA(hMonitor,&tStack_40);
    if (BVar1 != 0) {
      if (tStack_40.rcWork.right < X + param_2) {
        X = tStack_40.rcWork.right - param_2;
      }
      if (tStack_40.rcWork.bottom < iVar2 + param_3) {
        iVar2 = tStack_40.rcWork.bottom - param_3;
      }
      if (X < tStack_40.rcWork.left) {
        X = tStack_40.rcWork.left;
      }
      if (iVar2 < tStack_40.rcWork.top) {
        iVar2 = tStack_40.rcWork.top;
      }
    }
  }
  MoveWindow(param_1,X,iVar2,param_2,param_3,0);
  return;
}

