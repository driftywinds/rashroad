
undefined4 __thiscall FUN_0042cea0(HWND param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  HWND hWnd;
  BOOL bEnable;
  
  switch(param_2[2]) {
  case 0xffffff6a:
    if ((*(byte *)(param_2 + 3) & 1) != 0) {
      iVar1 = param_2[0xb];
      switch(param_2[5]) {
      case 0:
        param_2[8] = iVar1 + 0x25;
        return 1;
      case 1:
        uVar2 = *(byte *)(iVar1 + 0x10) + 1;
        break;
      case 2:
        uVar2 = (uint)*(byte *)(iVar1 + 0x11);
        break;
      case 3:
        param_2[8] = *(undefined4 *)
                      (DAT_005cd49c +
                      *(int *)(&DAT_0059223c + (uint)*(byte *)(iVar1 + 0x13) * 4) * 4);
        return 1;
      case 4:
        param_2[8] = *(undefined4 *)
                      (DAT_005cd49c +
                      *(int *)(&DAT_00592234 + (uint)*(byte *)(iVar1 + 0x14) * 4) * 4);
        return 1;
      case 5:
        param_2[8] = *(undefined4 *)
                      (DAT_005cd49c +
                      *(int *)(&DAT_00592228 + (uint)*(byte *)(iVar1 + 0x12) * 4) * 4);
        return 1;
      default:
        goto switchD_0042cec1_caseD_ffffff6b;
      }
      thunk_FUN_00411350(param_2[8],&DAT_005043a8,uVar2);
      return 1;
    }
    break;
  case 0xffffff94:
    SendMessageA((HWND)*param_2,0x1030,param_2[4],0x42dd30);
    break;
  case 0xffffff98:
    while (DAT_005ac734 != 0) {
      iVar1 = *(int *)(DAT_005ac734 + 0x3c);
      thunk_FUN_004dd020(DAT_005ac734);
      DAT_005ac734 = iVar1;
    }
    DAT_005ac734 = 0;
    if (DAT_005ac730 != 0) {
      DAT_005ac734 = 0;
      do {
        iVar1 = *(int *)(DAT_005ac730 + 0x68);
        thunk_FUN_004dd020(DAT_005ac730);
        DAT_005ac730 = iVar1;
      } while (iVar1 != 0);
      return 1;
    }
    break;
  case 0xffffff9b:
    if (((*(byte *)(param_2 + 7) & 8) != 0) && (DAT_005ac73c = param_2[10], DAT_005ac73c != 0)) {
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
switchD_0042cec1_caseD_ffffff6b:
  return 1;
}

