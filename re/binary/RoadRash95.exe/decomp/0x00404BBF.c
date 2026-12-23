
void __fastcall thunk_FUN_0041af50(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iStack_18;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
  if ((DAT_005a69f0 == 0) ||
     (iStack_18 = 0x5000, *(int *)(param_1 + 0x2fc) != *(int *)(DAT_005a69f0 + 0x2fc))) {
    iStack_18 = 0xa00;
  }
  iVar3 = *(int *)(iVar1 + 0x188);
  while (0x3b < iVar3) {
    piVar4 = (int *)(iVar1 + 4);
    if (((DAT_005a69f0 != 0) && (*(int *)(param_1 + 0x2fc) == *(int *)(DAT_005a69f0 + 0x2fc))) &&
       (iVar3 = *(int *)(iVar1 + 0x1a4) + -1, *(int *)(iVar1 + 0x1a4) = iVar3, iVar3 < 0x32)) {
      *(undefined4 *)(iVar1 + 0x1a4) = *(undefined4 *)(iVar1 + 0x1bc + (uint)DAT_006041a2 * 4);
    }
    iVar3 = 10;
    do {
      iVar7 = piVar4[-1];
      iVar8 = piVar4[0x1d];
      if (iVar7 != iVar8) {
        if (iVar8 < iVar7) {
          iVar7 = iVar7 - *(int *)(iVar1 + 300);
          piVar4[-1] = iVar7;
          if (iVar7 < iVar8) goto LAB_0041b006;
        }
        else {
          iVar7 = iVar7 + *(int *)(iVar1 + 300);
          piVar4[-1] = iVar7;
          if (iVar8 < iVar7) {
LAB_0041b006:
            piVar4[-1] = iVar8;
          }
        }
      }
      iVar7 = *piVar4;
      iVar8 = piVar4[0x1e];
      if (iVar7 != iVar8) {
        if (iVar8 < iVar7) {
          iVar7 = iVar7 - *(int *)(iVar1 + 0x130);
          *piVar4 = iVar7;
          if (iVar7 < iVar8) goto LAB_0041b02c;
        }
        else {
          iVar7 = iVar7 + *(int *)(iVar1 + 0x130);
          *piVar4 = iVar7;
          if (iVar8 < iVar7) {
LAB_0041b02c:
            *piVar4 = iVar8;
          }
        }
      }
      iVar7 = piVar4[1];
      iVar8 = piVar4[0x1f];
      if (iVar7 != iVar8) {
        if (iVar8 < iVar7) {
          iVar7 = iVar7 - *(int *)(iVar1 + 0x134);
          piVar4[1] = iVar7;
          if (iVar7 < iVar8) goto LAB_0041b054;
        }
        else {
          iVar7 = iVar7 + *(int *)(iVar1 + 0x134);
          piVar4[1] = iVar7;
          if (iVar8 < iVar7) {
LAB_0041b054:
            piVar4[1] = iVar8;
          }
        }
      }
      piVar4 = piVar4 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    *(int *)(iVar1 + 0x188) = *(int *)(iVar1 + 0x188) + -0x3c;
    iVar3 = *(int *)(iVar1 + 0x188);
  }
  iVar3 = FUN_00419870(iStack_18);
  *(int *)(iVar1 + 0x16c) = iVar3;
  iVar7 = FUN_00419870(iStack_18);
  *(int *)(iVar1 + 0x170) = iVar7;
  if (iVar3 == 0) {
    iVar8 = 0;
  }
  else {
    cVar2 = *(char *)(*(int *)(*(int *)(iVar3 + 0x2fc) + 0x1d8) + 0x165);
    if (cVar2 < '\n') {
      iVar5 = (int)cVar2;
      iVar8 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
      iVar8 = (*(int *)(iVar8 + 4 + iVar5 * 0xc) + *(int *)(iVar8 + 8 + iVar5 * 0xc)) -
              *(int *)(iVar8 + iVar5 * 0xc);
    }
    else {
      iVar8 = 0;
    }
    if ((DAT_005a69ec == 0) || (iVar5 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc), 3 < iVar5)
       ) {
      iVar5 = 16000;
    }
    else {
      iVar5 = (iVar5 + 0xc) * 1000;
    }
    if (iVar8 < (int)(iVar5 + (uint)DAT_006041a2 * -0x5dc)) {
      iVar8 = 1;
    }
    else {
      if (cVar2 < '\n') {
        iVar5 = (int)cVar2;
        iVar8 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
        iStack_18 = (*(int *)(iVar8 + 4 + iVar5 * 0xc) + *(int *)(iVar8 + 8 + iVar5 * 0xc)) -
                    *(int *)(iVar8 + iVar5 * 0xc);
      }
      else {
        iStack_18 = 0;
      }
      if ((DAT_005a69ec == 0) ||
         (iVar8 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc), 3 < iVar8)) {
        iVar8 = 32000;
      }
      else {
        iVar8 = (iVar8 + 0xc) * 2000;
      }
      iVar8 = ((int)(iVar8 + (uint)DAT_006041a2 * -3000) <= iStack_18) + 2;
    }
  }
  *(int *)(iVar1 + 0x178) = iVar8;
  if (iVar7 == 0) {
    iVar5 = 0;
  }
  else {
    cVar2 = *(char *)(*(int *)(*(int *)(iVar7 + 0x2fc) + 0x1d8) + 0x165);
    if (cVar2 < '\n') {
      iVar6 = (int)cVar2;
      iVar5 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
      iVar5 = (*(int *)(iVar5 + 4 + iVar6 * 0xc) + *(int *)(iVar5 + 8 + iVar6 * 0xc)) -
              *(int *)(iVar5 + iVar6 * 0xc);
    }
    else {
      iVar5 = 0;
    }
    if ((DAT_005a69ec == 0) || (iVar6 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc), 3 < iVar6)
       ) {
      iStack_18 = 16000;
    }
    else {
      iStack_18 = (iVar6 + 0xc) * 1000;
    }
    if (iVar5 < (int)(iStack_18 + (uint)DAT_006041a2 * -0x5dc)) {
      iVar5 = 1;
    }
    else {
      if (cVar2 < '\n') {
        iVar6 = (int)cVar2;
        iVar5 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
        iStack_18 = (*(int *)(iVar5 + 4 + iVar6 * 0xc) + *(int *)(iVar5 + 8 + iVar6 * 0xc)) -
                    *(int *)(iVar5 + iVar6 * 0xc);
      }
      else {
        iStack_18 = 0;
      }
      if ((DAT_005a69ec == 0) ||
         (iVar5 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc), 3 < iVar5)) {
        iVar5 = 32000;
      }
      else {
        iVar5 = (iVar5 + 0xc) * 2000;
      }
      iVar5 = ((int)(iVar5 + (uint)DAT_006041a2 * -3000) <= iStack_18) + 2;
    }
  }
  *(int *)(iVar1 + 0x17c) = iVar5;
  if ((byte)iVar5 < (byte)iVar8) {
  }
  else if ((byte)iVar8 < (byte)iVar5) {
LAB_0041b2dd:
    iVar8 = iVar5;
    iVar3 = iVar7;
  }
  else if (iVar7 == 0) {
    if (iVar3 == 0) {
      iVar3 = 0;
      iVar8 = 0;
    }
  }
  else {
    if (iVar3 == 0) goto LAB_0041b2dd;
    iVar6 = *(int *)(param_1 + 0x1c);
    iVar11 = iVar6 - *(int *)(iVar3 + 0x1c);
    iVar9 = iVar6 - *(int *)(iVar7 + 0x1c);
    if (iVar9 < 1) {
      iVar9 = *(int *)(iVar7 + 0x1c) - iVar6;
    }
    if (iVar11 < 1) {
      iVar11 = *(int *)(iVar3 + 0x1c) - iVar6;
    }
    if (iVar9 < iVar11) {
      iVar8 = iVar5;
      iVar3 = iVar7;
    }
    else {
    }
  }
  if ((((DAT_005a69f0 != 0) && (*(int *)(param_1 + 0x2fc) == *(int *)(DAT_005a69f0 + 0x2fc))) &&
      (iVar3 != 0)) &&
     ((cVar2 = thunk_FUN_00443b30(), cVar2 == '\0' ||
      ((*(int *)(iVar3 + 0x324) == 0 && (DAT_006185bc == 4)))))) {
    iVar3 = 0;
    iVar8 = 0;
  }
  *(int *)(iVar1 + 0x168) = iVar3;
  *(int *)(iVar1 + 0x174) = iVar8;
  if ((DAT_005a69f0 != 0) && (*(int *)(param_1 + 0x2fc) == *(int *)(DAT_005a69f0 + 0x2fc))) {
    return;
  }
  iVar7 = *(int *)(iVar1 + 0x1bc + (uint)DAT_006041a2 * 4);
  *(int *)(iVar1 + 0x1a4) = iVar7;
  *(undefined4 *)(iVar1 + 0x1a0) = *(undefined4 *)(iVar1 + 0x1a8 + (uint)DAT_006041a2 * 4);
  if (((*(int *)(iVar1 + 0x16c) == DAT_005a69ec) || (*(int *)(iVar1 + 0x170) == DAT_005a69ec)) &&
     (DAT_005a69ec != 0)) {
    iVar3 = *(int *)(param_1 + 0x1c) - *(int *)(DAT_005a69ec + 0x1c) >> 8;
    if (iVar3 < -9) {
      iVar7 = (DAT_005908e0 + 100) * iVar7;
    }
    else {
      if (10 < iVar3) {
        iVar3 = 10;
      }
      iVar7 = (*(int *)(&DAT_00590904 + iVar3 * 4) + 100) * iVar7;
    }
LAB_0041b580:
    *(int *)(iVar1 + 0x1a4) = iVar7 / 100;
    goto LAB_0041b44f;
  }
  uVar10 = iVar7 >> 0x1f;
  if ((iVar3 == 0) || (iVar8 != 3)) {
    switch(-(*(int *)(iVar1 + 0x16c) != 0) & 2U | *(int *)(iVar1 + 0x170) != 0) {
    case 0:
      if ((DAT_005a69ec == 0) || (*(int *)(param_1 + 0x1c) <= *(int *)(DAT_005a69ec + 0x1c))) {
        iVar7 = ((int)(iVar7 + (uVar10 & 3)) >> 2) + iVar7;
      }
      else {
        iVar7 = (int)((DAT_006041a2 + 0x2c) * iVar7 * 2) / 100;
      }
      *(int *)(iVar1 + 0x1a4) = iVar7;
      goto LAB_0041b44f;
    case 1:
      iVar3 = (int)(iVar7 + (uVar10 & 0xf)) >> 4;
      goto LAB_0041b43d;
    case 2:
      iVar3 = (int)((DAT_006041a2 + 0x5e) * iVar7) / 100;
      break;
    case 3:
      if ((DAT_005a69ec == 0) || (*(int *)(param_1 + 0x1c) <= *(int *)(DAT_005a69ec + 0x1c))) {
        *(int *)(iVar1 + 0x1a4) = ((int)(iVar7 + (uVar10 & 0x1f)) >> 5) + iVar7;
        goto LAB_0041b44f;
      }
      iVar7 = (100 - (int)(6 - (uint)DAT_006041a2) / 2) * iVar7;
      goto LAB_0041b580;
    }
  }
  else {
    iVar3 = (int)(iVar7 + (uVar10 & 7)) >> 3;
LAB_0041b43d:
    iVar3 = iVar3 + iVar7;
  }
  *(int *)(iVar1 + 0x1a4) = iVar3;
LAB_0041b44f:
  if (((DAT_005a69ec != 0) && (*(int *)(DAT_005a69ec + 0x2f4) != 0)) &&
     (iVar3 = thunk_FUN_004628f0(), 0xa00 < iVar3)) {
    if (DAT_006041a2 == 3) {
      iVar3 = *(int *)(iVar1 + 0x1a4) * 3;
      *(int *)(iVar1 + 0x1a4) = (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2;
    }
    else if (DAT_006041a2 != 4) {
      *(int *)(iVar1 + 0x1a4) = *(int *)(iVar1 + 0x1a4) / 2;
      return;
    }
  }
  return;
}

