
void __fastcall FUN_0042c4c0(HWND param_1,byte param_2)

{
  uint uVar1;
  HWND pHVar2;
  HWND hWnd;
  uint bEnable;
  
  if ((DAT_005959e4 == 0x186) && (DAT_005ac6c4 == 0x3eb)) {
    uVar1 = (uint)param_2;
    pHVar2 = GetDlgItem(param_1,1);
    EnableWindow(pHVar2,uVar1);
  }
  else {
    param_2 = 0;
  }
  bEnable = (uint)param_2;
  pHVar2 = param_1;
  hWnd = GetDlgItem(param_1,0xfa1);
  EnableWindow(hWnd,(BOOL)pHVar2);
  uVar1 = bEnable;
  pHVar2 = GetDlgItem(param_1,0xfa6);
  EnableWindow(pHVar2,uVar1);
  pHVar2 = GetDlgItem(param_1,0xfa7);
  EnableWindow(pHVar2,bEnable);
  return;
}

