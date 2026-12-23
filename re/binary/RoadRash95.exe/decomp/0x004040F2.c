
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_0043b890(int param_1)

{
  undefined4 uVar1;
  HWND pHVar2;
  char cVar3;
  DWORD DVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  undefined *puStack_14;
  int iStack_10;
  int iStack_c;
  
  if (DAT_005cd47b == '\0') {
    DVar4 = GetCurrentThreadId();
    iVar8 = DAT_005c4044;
    if (DVar4 != DAT_005cd488) {
      PostMessageA(DAT_005cd474,0x400,2,param_1);
      return;
    }
    if (DAT_005c4044 == 9) {
      KillTimer(DAT_005cd474,9);
    }
    if (param_1 == 0) {
      param_1 = DAT_005c4044;
    }
    switch(param_1) {
    case 8:
      DAT_005c3f4c = 3;
      _DAT_00594600 = 0xce;
      DAT_005c3f4d = 0;
      if (DAT_005cd4cc == 3) {
        DAT_005c3f4c = 0xf;
      }
      break;
    case 9:
      SetTimer(DAT_005cd474,9,60000,(TIMERPROC)0x0);
      break;
    case 10:
      _DAT_00593480 = _DAT_00594d54;
      uRam00593484 = uRam00594d58;
      uRam00593488 = uRam00594d5c;
      uRam0059348c = uRam00594d60;
      _DAT_00593490 = _DAT_00594d64;
      uRam00593494 = uRam00594d68;
      uRam00593498 = uRam00594d6c;
      uRam0059349c = uRam00594d70;
      _DAT_005934a0 = _DAT_00594d74;
      uRam005934a4 = uRam00594d78;
      uRam005934a8 = uRam00594d7c;
      uRam005934ac = uRam00594d80;
      _DAT_005934b0 = DAT_00594d84;
      break;
    case 0xc:
      _DAT_00593480 = _DAT_00594d8c;
      uRam00593484 = uRam00594d90;
      uRam00593488 = uRam00594d94;
      uRam0059348c = uRam00594d98;
      _DAT_00593490 = _DAT_00594d9c;
      uRam00593494 = uRam00594da0;
      uRam00593498 = uRam00594da4;
      uRam0059349c = uRam00594da8;
      _DAT_005934a0 = _DAT_00594dac;
      uRam005934a4 = uRam00594db0;
      uRam005934a8 = uRam00594db4;
      uRam005934ac = uRam00594db8;
      _DAT_005934b0 = DAT_00594dbc;
      if (DAT_0061805a != '\0') {
        thunk_FUN_004422f0();
      }
      break;
    case 0xe:
      iStack_c = 0;
      puStack_14 = &DAT_005c4180;
      iStack_10 = 0xa0;
      do {
        cVar3 = thunk_FUN_0042b530();
        *(undefined **)(iStack_10 + 0x1e0 + DAT_005cd49c) = puStack_14;
        switch((&DAT_0058e8a8)[(uint)DAT_006041a2 + cVar3 * 5]) {
        default:
          iVar9 = 0x200;
          break;
        case 1:
          iVar9 = 0x204;
          break;
        case 2:
          iVar9 = 0x208;
          break;
        case 3:
          iVar9 = 0x210;
          break;
        case 4:
          iVar9 = 0x20c;
          break;
        case 5:
          iVar9 = 0x228;
          break;
        case 6:
          iVar9 = 0x234;
          break;
        case 7:
          iVar9 = 0x22c;
          break;
        case 8:
          iVar9 = 0x238;
          break;
        case 9:
          iVar9 = 0x230;
          break;
        case 10:
          iVar9 = 0x214;
          break;
        case 0xb:
          iVar9 = 0x220;
          break;
        case 0xc:
          iVar9 = 0x218;
          break;
        case 0xd:
          iVar9 = 0x224;
          break;
        case 0xe:
          iVar9 = 0x21c;
        }
        uVar1 = *(undefined4 *)(iStack_10 + DAT_005cd49c);
        uVar5 = thunk_FUN_0043ffd0(*(undefined4 *)(iVar9 + DAT_005cd49c),
                                   *(undefined2 *)(&DAT_00593276 + iStack_c * 2));
        uVar5 = thunk_FUN_0043feb0(uVar5);
        thunk_FUN_00411350(puStack_14,uVar1,uVar5);
        puStack_14 = puStack_14 + 0x100;
        iStack_10 = iStack_10 + 4;
        iStack_c = iStack_c + 1;
      } while (iStack_10 < 0xc0);
      _DAT_0059367c = iVar8;
      break;
    case 0x1c:
      _DAT_00593480 = _DAT_00594d1c;
      uRam00593484 = uRam00594d20;
      uRam00593488 = uRam00594d24;
      uRam0059348c = uRam00594d28;
      _DAT_00593490 = _DAT_00594d2c;
      uRam00593494 = uRam00594d30;
      uRam00593498 = uRam00594d34;
      uRam0059349c = uRam00594d38;
      _DAT_005934a0 = _DAT_00594d3c;
      uRam005934a4 = uRam00594d40;
      uRam005934a8 = uRam00594d44;
      uRam005934ac = uRam00594d48;
      _DAT_005934b0 = DAT_00594d4c;
      break;
    case 0x1f:
      _DAT_00594138 = 1;
      uVar1 = *(undefined4 *)(DAT_005cd49c + 0x324 + (uint)DAT_006041a6 * 4);
      uVar5 = thunk_FUN_004333b0();
      thunk_FUN_00411350(&DAT_005c3918,uVar1,uVar5);
      if ((DAT_006041a2 == 4) && (DAT_006041a3 == 0x1f)) {
        _DAT_005947cc = 0x178;
      }
      else {
        _DAT_005947cc = 0xb2;
      }
    }
    iVar8 = 0;
    if (0 < DAT_005c4034) {
      do {
        if ((&DAT_005c3f50)[iVar8] != 0) {
          FUN_00439cd0();
        }
        DAT_005c4060 = 1;
        FUN_0043a110();
        InvalidateRect(DAT_005cd474,(RECT *)&DAT_005c4078,1);
        puVar6 = (undefined4 *)(&DAT_005c3fc8)[iVar8];
        *puVar6 = 0;
        if (DAT_005c4030 == puVar6) {
          *(int *)(&DAT_00594568 + DAT_005c4044 * 0x14) = iVar8;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < DAT_005c4034);
    }
    iVar8 = param_1 * 0x14;
    DAT_005c4034 = *(int *)(&DAT_00594558 + iVar8);
    SetFocus((HWND)0x0);
    iVar9 = 0;
    if (0 < DAT_005c4034) {
      iVar10 = 0;
      do {
        pHVar2 = (HWND)(&DAT_005c3f50)[iVar9];
        puVar6 = (undefined4 *)(*(int *)(&DAT_0059455c + iVar8) + iVar10);
        (&DAT_005c3fc8)[iVar9] = puVar6;
        *puVar6 = pHVar2;
        EnableWindow(pHVar2,(uint)*(byte *)(puVar6 + 10));
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 0x38;
      } while (iVar9 < DAT_005c4034);
    }
    DAT_005c4044 = param_1;
    if ((DAT_00618059 != '\0' || DAT_0061805a != '\0') || (param_1 == 0xb)) {
      switch(param_1) {
      case 8:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
        DAT_005c4034 = DAT_005c4034 + _DAT_005959e0;
        puVar6 = &DAT_00595970;
        if (iVar9 < DAT_005c4034) {
          do {
            pHVar2 = (HWND)(&DAT_005c3f50)[iVar9];
            (&DAT_005c3fc8)[iVar9] = puVar6;
            *puVar6 = pHVar2;
            EnableWindow(pHVar2,0);
            iVar9 = iVar9 + 1;
            puVar6 = puVar6 + 0xe;
          } while (iVar9 < DAT_005c4034);
        }
      }
    }
    if (DAT_005c4048 < iVar9) {
      pcVar11 = InvalidateRect_exref;
    }
    else {
      do {
        EnableWindow((HWND)(&DAT_005c3f50)[iVar9],0);
        if ((&DAT_005c3f50)[iVar9] != 0) {
          FUN_00439cd0();
        }
        DAT_005c4060 = 1;
        FUN_0043a110();
        pcVar11 = InvalidateRect_exref;
        InvalidateRect(DAT_005cd474,(RECT *)&DAT_005c4078,1);
        (&DAT_005c3fc8)[iVar9] = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 <= DAT_005c4048);
    }
    if (DAT_005c3fbc != 0) {
      FUN_00439cd0();
    }
    DAT_005c4060 = 1;
    FUN_0043a110();
    (*pcVar11)(DAT_005cd474,&DAT_005c4078,1);
    if (DAT_005c3fc0 != 0) {
      FUN_00439cd0();
    }
    DAT_005c4060 = 1;
    FUN_0043a110();
    (*pcVar11)(DAT_005cd474,&DAT_005c4078,1);
    DAT_005c3f4f = 0;
    DAT_005c3f4e = 0;
    if (DAT_005c4034 == 0) {
      DAT_005c4030 = (undefined4 *)0x0;
      PostQuitMessage(param_1);
      return;
    }
    iVar8 = *(int *)(&DAT_00594568 + iVar8);
    if (DAT_005c4044 == 0x23) {
      (**(code **)(*DAT_005cd4a4 + 0x1c))(DAT_005cd4a4,0,0,DAT_005cd4a0,0,0x10);
      (*pcVar11)(DAT_005cd474,0,1);
    }
    else {
      thunk_FUN_00436460((&DAT_00594560)[param_1 * 5]);
      thunk_FUN_004361f0();
    }
    DAT_005c4048 = DAT_005c4034 + -1;
    DAT_005c404c = 0;
    if ((((param_1 == 10) || (param_1 == 0xc)) || (param_1 == 0x1c)) && (DAT_006041a3 != 0x1f)) {
      bVar7 = (byte)iVar8;
      while (((uint)DAT_006041a3 & 1 << (bVar7 & 0x1f)) != 0) {
        iVar8 = (iVar8 + 1) % 5;
        bVar7 = (byte)iVar8;
      }
    }
    DAT_005c4030 = (undefined4 *)(&DAT_005c3fc8)[iVar8];
    FUN_0043b370();
    iVar8 = 0;
    if (0 < DAT_005c4034) {
      do {
        iVar9 = (&DAT_005c3fc8)[iVar8];
        FUN_00439de0(*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14),
                     *(undefined4 *)(iVar9 + 0x18),0);
        iVar8 = iVar8 + 1;
      } while (iVar8 < DAT_005c4034);
    }
    thunk_FUN_0043a630();
    if (param_1 == 7) {
      thunk_FUN_0042afd0();
      ShowCursor(0);
      thunk_FUN_0042afe0();
      DAT_005c3f1c = thunk_FUN_00440320(&DAT_005c3f20);
      thunk_FUN_0042afe0();
      DAT_005c3f18 = CreateRectRgnIndirect((RECT *)&DAT_005952bc);
      DAT_00618304 = 0x30;
      DAT_00618310 = 0x48f0;
    }
    else {
      if (param_1 != 0x24) {
        return;
      }
      thunk_FUN_0042afd0();
      ShowCursor(0);
      thunk_FUN_0042afe0();
      DAT_005c3f1c = thunk_FUN_00440320(&DAT_005c3f20);
      thunk_FUN_0042afe0();
      DAT_005c3f18 = CreateRectRgnIndirect((RECT *)&DAT_005952bc);
      DAT_00618304 = 0x1c8;
      DAT_00618310 = 0x4871;
    }
    DAT_00618308 = 1;
    DAT_00618300 = 0;
    SetTimer(DAT_005cd474,7,0xf,(TIMERPROC)0x0);
  }
  return;
}

