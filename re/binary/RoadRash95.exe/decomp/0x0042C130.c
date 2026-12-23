
void __fastcall FUN_0042c130(HWND param_1,int param_2)

{
  uint uVar1;
  HWND pHVar2;
  uint bEnable;
  BOOL BVar3;
  
  uVar1 = (uint)(param_2 != 0x3eb);
  DAT_005ac6c4 = param_2;
  pHVar2 = GetDlgItem(param_1,0x3e9);
  EnableWindow(pHVar2,uVar1);
  bEnable = (uint)(param_2 == 0x3eb);
  uVar1 = bEnable;
  pHVar2 = GetDlgItem(param_1,0xfad);
  EnableWindow(pHVar2,uVar1);
  uVar1 = bEnable;
  pHVar2 = GetDlgItem(param_1,0xfaf);
  EnableWindow(pHVar2,uVar1);
  uVar1 = bEnable;
  pHVar2 = GetDlgItem(param_1,0xfa3);
  EnableWindow(pHVar2,uVar1);
  if ((param_2 == 0x3eb) && (DAT_005ac6c0 != '\0')) {
    BVar3 = 1;
  }
  else {
    BVar3 = 0;
  }
  pHVar2 = GetDlgItem(param_1,0xfa1);
  EnableWindow(pHVar2,BVar3);
  pHVar2 = GetDlgItem(param_1,0xfa5);
  EnableWindow(pHVar2,bEnable);
  if ((param_2 == 0x3eb) && (DAT_005ac6c0 != '\0')) {
    pHVar2 = GetDlgItem(param_1,0xfa6);
    EnableWindow(pHVar2,1);
LAB_0042c20a:
    if (DAT_005ac6c0 != '\0') {
      BVar3 = 1;
      goto LAB_0042c21c;
    }
  }
  else {
    BVar3 = 0;
    pHVar2 = GetDlgItem(param_1,0xfa6);
    EnableWindow(pHVar2,BVar3);
    if (param_2 == 0x3eb) goto LAB_0042c20a;
  }
  BVar3 = 0;
LAB_0042c21c:
  pHVar2 = GetDlgItem(param_1,0xfa7);
  EnableWindow(pHVar2,BVar3);
  CheckRadioButton(param_1,0x3ea,0x3eb,DAT_005ac6c4);
  return;
}

