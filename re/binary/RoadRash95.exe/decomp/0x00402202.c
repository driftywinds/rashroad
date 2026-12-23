
undefined4 thunk_FUN_0042de30(HWND param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  HWND hWnd;
  BOOL bEnable;
  
  if (param_2 != 0x4e) {
    if (param_2 == 0x110) {
      DAT_005ac73c = 0;
      DAT_005ac738 = (HWND)FUN_0042d540();
      if (param_4 == (undefined4 *)0x186) {
        FUN_0042c130();
      }
      FUN_0042c560();
      SetTimer(DAT_005ac738,0,500,FUN_0042e200);
      SetFocus(DAT_005ac738);
      return 0;
    }
    if (param_2 == 0x111) {
      FUN_0042c8c0(param_4,param_3 >> 0x10);
    }
    return 0;
  }
  iVar1 = DAT_005ac734;
  switch(param_4[2]) {
  case 0xffffff6a:
    if ((*(byte *)(param_4 + 3) & 1) != 0) {
      iVar2 = param_4[0xb];
      switch(param_4[5]) {
      case 0:
        param_4[8] = iVar2 + 0x25;
        return 1;
      case 1:
        uVar3 = *(byte *)(iVar2 + 0x10) + 1;
        break;
      case 2:
        uVar3 = (uint)*(byte *)(iVar2 + 0x11);
        break;
      case 3:
        param_4[8] = *(undefined4 *)
                      (DAT_005cd49c +
                      *(int *)(&DAT_0059223c + (uint)*(byte *)(iVar2 + 0x13) * 4) * 4);
        return 1;
      case 4:
        param_4[8] = *(undefined4 *)
                      (DAT_005cd49c +
                      *(int *)(&DAT_00592234 + (uint)*(byte *)(iVar2 + 0x14) * 4) * 4);
        return 1;
      case 5:
        param_4[8] = *(undefined4 *)
                      (DAT_005cd49c +
                      *(int *)(&DAT_00592228 + (uint)*(byte *)(iVar2 + 0x12) * 4) * 4);
        return 1;
      default:
        goto switchD_0042def6_caseD_ffffff6b;
      }
      thunk_FUN_00411350(param_4[8],&DAT_005043a8,uVar3);
      return 1;
    }
    break;
  case 0xffffff94:
    SendMessageA((HWND)*param_4,0x1030,param_4[4],0x42dd30);
    iVar1 = DAT_005ac734;
    break;
  case 0xffffff98:
    while (DAT_005ac734 != 0) {
      iVar1 = *(int *)(DAT_005ac734 + 0x3c);
      thunk_FUN_004dd020(DAT_005ac734);
      DAT_005ac734 = iVar1;
    }
    DAT_005ac734 = 0;
    iVar1 = 0;
    if (DAT_005ac730 != 0) {
      do {
        iVar1 = *(int *)(DAT_005ac730 + 0x68);
        thunk_FUN_004dd020(DAT_005ac730);
        DAT_005ac730 = iVar1;
      } while (iVar1 != 0);
      return 1;
    }
    break;
  case 0xffffff9b:
    if (((*(byte *)(param_4 + 7) & 8) != 0) && (DAT_005ac73c = param_4[10], DAT_005ac73c != 0)) {
      bEnable = 1;
      hWnd = GetDlgItem(param_1,1);
      EnableWindow(hWnd,bEnable);
      return 1;
    }
    break;
  case 0xfffffffd:
    if (DAT_005ac73c != 0) {
      FUN_0042c8c0(0,0);
      return 1;
    }
  }
switchD_0042def6_caseD_ffffff6b:
  DAT_005ac734 = iVar1;
  return 1;
}

