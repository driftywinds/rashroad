
undefined4 __fastcall FUN_00426d30(HWND param_1)

{
  DWORD dwDeviceID;
  LONG LVar1;
  int iVar2;
  uint bEnable;
  HWND hWnd;
  undefined4 uVar3;
  undefined4 uVar4;
  HICON local_8;
  
  local_8 = (HICON)0x0;
  dwDeviceID = SendDlgItemMessageA(param_1,0xfab,0x147,0,0);
  LVar1 = lineGetIconA(dwDeviceID,"comm",&local_8);
  if (LVar1 == 0) {
    SendDlgItemMessageA(param_1,0xfac,0x170,(WPARAM)local_8,0);
  }
  else {
    SetDlgItemTextA(param_1,0xfac,"TapiComm");
  }
  iVar2 = FUN_00426ee0();
  if (DAT_00591c20 == 0) {
    bEnable = (uint)(iVar2 == 0);
  }
  else {
    bEnable = 0;
    if (DAT_005aaa88 != '\0') {
      bEnable = (uint)(iVar2 == 0);
    }
  }
  hWnd = GetDlgItem(param_1,1);
  EnableWindow(hWnd,bEnable);
  switch(iVar2) {
  case 0:
    DAT_005aaa7c = dwDeviceID;
    return 1;
  case 1:
    uVar4 = *(undefined4 *)(DAT_005cd49c + 0x798);
    break;
  default:
    goto switchD_00426dd1_caseD_2;
  case 3:
    uVar4 = *(undefined4 *)(DAT_005cd49c + 0x734);
    break;
  case 4:
    uVar4 = *(undefined4 *)(DAT_005cd49c + 0x738);
    break;
  case 5:
  case 6:
    uVar4 = *(undefined4 *)(DAT_005cd49c + 0x73c);
    break;
  case 7:
    uVar4 = *(undefined4 *)(DAT_005cd49c + 0x79c);
    break;
  case 8:
    uVar4 = *(undefined4 *)(DAT_005cd49c + 0x728);
    uVar3 = *(undefined4 *)(DAT_005cd49c + 0x730);
    goto LAB_00426e3e;
  }
  uVar3 = 0;
LAB_00426e3e:
  thunk_FUN_00458a30(uVar3,uVar4);
switchD_00426dd1_caseD_2:
  DAT_005aaa7c = 0xffffffff;
  return 0;
}

