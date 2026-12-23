
void __fastcall FUN_00426ae0(byte param_1)

{
  HWND pHVar1;
  uint bEnable;
  uint uVar2;
  
  bEnable = (uint)param_1;
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfb0);
  EnableWindow(pHVar1,uVar2);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfa4);
  EnableWindow(pHVar1,uVar2);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfae);
  EnableWindow(pHVar1,uVar2);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfa2);
  EnableWindow(pHVar1,uVar2);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfb1);
  EnableWindow(pHVar1,uVar2);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfa9);
  EnableWindow(pHVar1,uVar2);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfb2);
  EnableWindow(pHVar1,uVar2);
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfaa);
  EnableWindow(pHVar1,bEnable);
  return;
}

