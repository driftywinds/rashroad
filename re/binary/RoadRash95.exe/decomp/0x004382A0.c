
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004382a0(int param_1)

{
  char cVar1;
  HWND hWnd;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (DAT_005cd4cc == 2) {
    if (*(int *)(param_1 + 8) == 0xc3) {
      uVar7 = (DAT_006041a2 + 1) * 400;
      uVar2 = thunk_FUN_004334f0();
      uVar3 = *(undefined4 *)(DAT_005cd49c + 0x314);
    }
    else {
      uVar7 = (uint)(&DAT_00593238)[DAT_006041a4] / 10;
      uVar2 = thunk_FUN_004334f0();
      uVar3 = *(undefined4 *)(DAT_005cd49c + 0x308);
    }
    thunk_FUN_00411350(&DAT_005c3918,uVar3,uVar2,uVar7);
    if (DAT_006041a8 < uVar7) {
      _DAT_005941a8 = 0xc6;
      FUN_00439a90();
      return 0x22;
    }
    _DAT_005941a8 = 1;
    DAT_006041a8 = DAT_006041a8 - uVar7;
    return 0x22;
  }
  if (DAT_005cd4cc == 1) {
    _DAT_005941a8 = 0xc1;
    DAT_006041a3 = 0;
    if (*(int *)(param_1 + 8) == 0xc3) {
      _DAT_005941a8 = 0xc4;
    }
    return 0x22;
  }
  if (DAT_005cd4cc != 3) {
    return 0x22;
  }
  iVar8 = DAT_0058f1d8 + -1;
  _DAT_00594814 = iVar8;
  if (0 < iVar8) {
    puVar6 = &DAT_005c3b58;
    puVar4 = &DAT_005941fc;
    pcVar5 = &DAT_0059484c;
    iVar9 = iVar8;
    iVar10 = 0x280;
    do {
      *(undefined **)(iVar10 + DAT_005cd49c) = puVar6;
      cVar1 = *pcVar5;
      *(undefined1 *)(puVar4 + 1) = 0;
      uVar3 = 0x8000;
      if (cVar1 != '\0') {
        uVar3 = 0x8040;
      }
      puVar6 = puVar6 + 0x40;
      *puVar4 = uVar3;
      iVar9 = iVar9 + -1;
      puVar4 = puVar4 + 0xe;
      pcVar5 = pcVar5 + 0x4c;
      iVar10 = iVar10 + 4;
    } while (iVar9 != 0);
  }
  uVar7 = (uint)DAT_006041a6;
  if ((int)uVar7 < iVar8) {
    _DAT_00594824 = uVar7;
  }
  else {
    _DAT_00594824 = 3;
    if (iVar8 < 4) {
      _DAT_00594824 = 0;
      goto LAB_0043845c;
    }
  }
  if ((iVar8 == 4) && (3 < DAT_006041a6)) {
    *(undefined **)(DAT_005cd49c + 0x28c) = &DAT_005c3b58 + uVar7 * 0x40;
  }
  if (DAT_005cd4cc == 2) {
    DAT_006041a8 = DAT_006041a8 + (DAT_006041a2 + 1) * (&DAT_00594840)[(uint)DAT_006041a6 * 0x13];
  }
LAB_0043845c:
  hWnd = DAT_005cd474;
  (&DAT_00594200)[_DAT_00594824 * 0x38] = 1;
  InvalidateRect(hWnd,(RECT *)0x0,1);
  return 0x23;
}

