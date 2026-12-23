
void __fastcall FUN_00426bb0(byte param_1)

{
  HWND pHVar1;
  BOOL BVar2;
  uint bEnable;
  uint uVar3;
  
  bEnable = (uint)param_1;
  uVar3 = bEnable;
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfb3);
  EnableWindow(pHVar1,uVar3);
  uVar3 = bEnable;
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfad);
  EnableWindow(pHVar1,uVar3);
  uVar3 = bEnable;
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfaf);
  EnableWindow(pHVar1,uVar3);
  uVar3 = bEnable;
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfa3);
  EnableWindow(pHVar1,uVar3);
  if ((param_1 == 0) || (DAT_005ab798 == 0)) {
    BVar2 = 0;
    pHVar1 = GetDlgItem(DAT_005aaa58,0xfa1);
    EnableWindow(pHVar1,BVar2);
    if (param_1 != 0) goto LAB_00426c4c;
LAB_00426c69:
    BVar2 = 0;
    pHVar1 = GetDlgItem(DAT_005aaa58,0xfa6);
    EnableWindow(pHVar1,BVar2);
    if (param_1 != 0) goto LAB_00426c7f;
  }
  else {
    pHVar1 = GetDlgItem(DAT_005aaa58,0xfa1);
    EnableWindow(pHVar1,1);
LAB_00426c4c:
    if (DAT_005ab798 == 0) goto LAB_00426c69;
    pHVar1 = GetDlgItem(DAT_005aaa58,0xfa6);
    EnableWindow(pHVar1,1);
LAB_00426c7f:
    if (DAT_005ab798 != 0) {
      BVar2 = 1;
      goto LAB_00426c91;
    }
  }
  BVar2 = 0;
LAB_00426c91:
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfa7);
  EnableWindow(pHVar1,BVar2);
  uVar3 = bEnable;
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfa5);
  EnableWindow(pHVar1,uVar3);
  uVar3 = bEnable;
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfb4);
  EnableWindow(pHVar1,uVar3);
  pHVar1 = GetDlgItem(DAT_005aaa58,0xfa8);
  EnableWindow(pHVar1,bEnable);
  return;
}

