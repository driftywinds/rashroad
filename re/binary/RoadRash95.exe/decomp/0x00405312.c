
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0044a0e0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iStack_8;
  
  iVar7 = (DAT_00603718 >> 0x1f & 3U) + DAT_00603718;
  iVar3 = iVar7 >> 2;
  iVar4 = 0;
  DAT_00612838 = ((int)(iVar3 + (iVar7 >> 0x1f & 3U)) >> 2) + iVar3;
  DAT_005c55d8 = 0;
  piVar5 = *(int **)*DAT_005c55d0;
  piVar1 = (int *)**(int **)*DAT_005c55d0;
  while ((piVar1 != (int *)0x0 && (piVar5[7] < (int)(DAT_00603714 + 0x12)))) {
    piVar5 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  uVar6 = DAT_00603714 & 0xffffff00;
  iVar7 = *piVar5;
  _DAT_00612840 = DAT_00603720;
  _DAT_00612830 = _DAT_00603710;
  DAT_00612834 = DAT_00603714;
  uRam0061283c = uRam0060371c;
  _DAT_00612820 = DAT_00603700;
  uRam00612824 = DAT_00603704;
  _DAT_00612828 = _DAT_00603708;
  DAT_0061282c = _DAT_0060370c;
  while (((iVar7 != 0 && (piVar5[7] < (int)(uVar6 + 0x3000))) && (iVar4 < 0x40))) {
    if (piVar5[0x37] != 0) {
      *(undefined8 *)(piVar5 + 0x19) = *(undefined8 *)(piVar5 + 0x16);
      piVar5[0x1b] = piVar5[0x18];
      piVar5[0x23] = piVar5[0x1c];
      piVar5[0x24] = piVar5[0x1d];
      piVar5[0x25] = piVar5[0x1e];
      piVar5[0x26] = piVar5[0x1f];
      *(undefined8 *)(piVar5 + 0x27) = *(undefined8 *)(piVar5 + 0x20);
      piVar5[0x29] = piVar5[0x22];
      piVar5[0x11] = piVar5[7];
      piVar5[0x12] = piVar5[8];
      piVar5[0x13] = piVar5[9];
      piVar5[0x14] = piVar5[10];
      piVar5[0x15] = piVar5[0xb];
      (&DAT_00615ce0)[DAT_005c55d8] = piVar5;
      iVar4 = DAT_005c55d8 + 1;
      DAT_005c55d8 = iVar4;
    }
    piVar5 = (int *)*piVar5;
    iVar7 = *piVar5;
  }
  DAT_006044a4 = 0;
  DAT_00604494 = 0x20000000;
  iVar7 = 0x20000000;
  iStack_8 = 0;
  piVar5 = &DAT_0061af44;
  DAT_0061af7c = DAT_005a69f0;
  do {
    if (*piVar5 != 0) {
      iVar4 = *(int *)(*piVar5 + 0x2fc);
      iVar3 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1f8) - *(int *)(iVar4 + 0x1f8);
      if (iVar3 < 0) {
        iVar2 = -iVar3;
        if (DAT_00604494 <= -iVar3) {
          iVar2 = DAT_00604494;
          iVar4 = DAT_006044a4;
        }
        DAT_006044a4 = iVar4;
        DAT_00604494 = iVar2;
      }
      else if (iVar3 < iVar7) {
        iVar7 = iVar3;
        iStack_8 = iVar4;
      }
    }
    piVar5 = piVar5 + 1;
  } while ((int)piVar5 < 0x61af80);
  if (iVar7 <= DAT_00604494 * 2) {
    DAT_00604494 = -iVar7;
    DAT_006044a4 = iStack_8;
  }
  return;
}

