
undefined4 __fastcall FUN_00410260(HWND param_1,HWND param_2,int param_3,LRESULT param_4)

{
  HWND pHVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = &DAT_0058e000;
  if (param_3 == 5) {
    SendMessageA(param_2,0x405,1,param_4);
  }
  else {
    param_4 = SendMessageA(param_2,0x400,0,0);
  }
  iVar3 = 0;
  do {
    pHVar1 = GetDlgItem(param_1,piVar2[1]);
    if (param_2 == pHVar1) {
      SetDlgItemInt(param_1,*piVar2,100 - param_4,0);
      break;
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 6;
  } while (iVar3 < 7);
  PostThreadMessageA(DAT_005cd48c,DAT_0061af98,(WPARAM)param_1,0);
  return 1;
}

