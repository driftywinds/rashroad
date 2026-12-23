
BOOL FUN_00458b30(HWND param_1,int param_2,int param_3,char *param_4)

{
  char cVar1;
  BOOL BVar2;
  HWND pHVar3;
  int nCmdShow;
  
  if (param_2 == 0x110) {
    cVar1 = *param_4;
    DAT_005ca9ac = param_1;
    MoveWindow(param_1,0xe0,0xd0,0xc0,0x54,0);
    pHVar3 = GetDlgItem(param_1,0xfa7);
    thunk_FUN_00439b00();
    SetWindowTextA(pHVar3,param_4 + 1);
    if (cVar1 != '\0') {
      MoveWindow(pHVar3,0,8,0xc0,0x28,1);
      pHVar3 = GetDlgItem(param_1,3);
      thunk_FUN_00439b00();
      SetWindowTextA(pHVar3,*(LPCSTR *)(DAT_005cd49c + 0x330));
      MoveWindow(pHVar3,0x30,0x30,0x60,0x18,1);
      ShowWindow(pHVar3,1);
      return 1;
    }
    MoveWindow(pHVar3,0,0x20,0xc0,0x54,1);
    nCmdShow = 0;
    pHVar3 = GetDlgItem(param_1,3);
    ShowWindow(pHVar3,nCmdShow);
    SetTimer(DAT_005ca9ac,0xd,5000,(TIMERPROC)0x0);
  }
  else {
    if (param_2 != 0x111) {
      if (param_2 == 0x113) {
        BVar2 = EndDialog(DAT_005ca9ac,4);
        return BVar2;
      }
      return 0;
    }
    if (param_3 == 3) {
      EndDialog(param_1,2);
      return 1;
    }
  }
  return 1;
}

