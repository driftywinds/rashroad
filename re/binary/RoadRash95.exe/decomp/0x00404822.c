
void thunk_FUN_0046a6b0(void)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iStack_14;
  int iStack_c;
  int iStack_8;
  
  iVar1 = DAT_005a69ec;
  iVar6 = 0;
  iStack_14 = 0;
  iVar7 = 0x2d00;
  iVar4 = 0x4600;
  if (0 < DAT_0058f1d8 + -1) {
    do {
      iVar5 = *(int *)((&DAT_0061af00)[iVar6] + 0x1c4);
      if (((*(char *)(iVar5 + 0x300) == '\0') || (*(int *)(iVar5 + 0x324) != -1)) ||
         ((*(byte *)(*(int *)(iVar5 + 0x2c) + 0x36) &
           *(byte *)(*(int *)(DAT_005a69ec + 0x2c) + 0x36) & 3) == 0)) {
LAB_0046a802:
        iVar5 = iVar4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 0x1c) - *(int *)(DAT_005a69ec + 0x1c);
        if (iVar5 < 0) {
          if (-iVar5 < iVar7) {
            iVar7 = -iVar5;
            iStack_c = iVar6;
          }
          goto LAB_0046a802;
        }
        if (iVar4 <= iVar5) goto LAB_0046a802;
        iStack_8 = iVar6;
      }
      iVar6 = iVar6 + 1;
      iVar4 = iVar5;
    } while (iVar6 < DAT_0058f1d8 + -1);
    if (iVar5 < 0x4600) {
      iStack_14 = *(int *)((&DAT_0061af00)[iStack_8] + 0x1c4);
    }
    if (((iVar7 < 0x2d00) && (iVar7 = *(int *)((&DAT_0061af00)[iStack_c] + 0x1c4), iVar7 != 0)) &&
       (iVar7 != DAT_005a69ec)) {
      iVar4 = *(int *)(iVar7 + 0x1c);
      DAT_005ce830 = 1;
      if (*(int **)*DAT_005c55d0 != (int *)0x0) {
        piVar8 = *(int **)*DAT_005c55d0;
LAB_0046a880:
        do {
          uVar3 = DAT_005ce838;
          if ((int *)*piVar8 == (int *)0x0) break;
          uVar2 = piVar8[0x31];
          if (uVar2 == 0x10) {
            thunk_FUN_00449bb0(piVar8[0xb] != 0);
            if (piVar8[7] < iVar4 + 0x4600) {
              if (((iVar4 + 0x4500 < piVar8[7]) || (piVar8[0x80] != 0)) || (piVar8[0x81] != 0)) {
                piVar8[0x80] = 0;
                iVar6 = thunk_FUN_0044fc30();
                piVar8[0x81] = (uint)(iVar6 != 0);
              }
            }
            else {
              piVar8[0x81] = 0;
              piVar8[0x80] = 0;
            }
          }
          else if ((uVar2 & 0x3c0) == 0) {
            if ((uVar2 & 0x20) != 0) {
              if ((piVar8[7] < iVar4 + 0x4400) && ((iVar4 + 0x4400) / 2 < piVar8[7])) {
                thunk_FUN_004541d0();
              }
            }
          }
          else if (piVar8[7] < iVar4 + 0x4600) {
            if ((iVar4 + 0x4500 < piVar8[7]) || (piVar8[0x40] != 0)) {
              if (DAT_005a2af0 == -1) {
                DAT_005a2af0 = (short)piVar8[0x41];
                DAT_005ce838 = (undefined1)piVar8[0x3c];
                piVar8 = (int *)*piVar8;
                goto LAB_0046a880;
              }
              piVar8[0x40] = 0;
              thunk_FUN_0044fe60(uVar3,iVar7);
              DAT_005a2af0 = -1;
            }
          }
          else {
            piVar8[0x40] = 0;
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
      goto LAB_0046a6ec;
    }
  }
  DAT_005ce830 = 0;
LAB_0046a6ec:
  if ((iStack_14 == 0) || (iStack_14 == iVar1)) {
    DAT_005ce82c = 0;
  }
  else {
    iVar1 = *(int *)(iStack_14 + 0x1c);
    DAT_005ce82c = 1;
    iVar7 = *(int *)(DAT_005c55d0[1] + 4);
    iVar4 = *(int *)(iVar7 + 4);
    while (iVar4 != 0) {
      if (*(int *)(iVar7 + 0xc4) == 0x10) {
        thunk_FUN_00449bb0(*(int *)(iVar7 + 0x2c) != 0);
        if (iVar1 + -0x2d00 < *(int *)(iVar7 + 0x1c)) {
          if ((*(int *)(iVar7 + 0x1c) < iVar1 + -0x2c00) || (*(int *)(iVar7 + 0x204) != 0)) {
            iVar4 = thunk_FUN_0044fc30();
            *(uint *)(iVar7 + 0x204) = (uint)(iVar4 != 0);
          }
        }
        else {
          *(undefined4 *)(iVar7 + 0x204) = 0;
        }
      }
      iVar7 = *(int *)(iVar7 + 4);
      iVar4 = *(int *)(iVar7 + 4);
    }
  }
  iVar1 = DAT_005a69ec;
  iVar7 = 0;
  if (0 < DAT_0058f1d8 + -1) {
    do {
      if ((((&DAT_0061af00)[iVar7] != 0) &&
          (iVar4 = *(int *)((&DAT_0061af00)[iVar7] + 0x1c4), iVar4 != 0)) &&
         (*(int *)(iVar4 + 0x324) == -1)) {
        *(undefined4 *)(iVar4 + 0x1c0) = *(undefined4 *)(iVar4 + 0x1c);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_0058f1d8 + -1);
  }
  iVar7 = *(int *)(DAT_005c55d0[1] + 4);
  iVar4 = *(int *)(iVar7 + 4);
  while (iVar4 != 0) {
    if (*(uint *)(iVar7 + 0xc4) == 0x10) {
      *(undefined4 *)(iVar7 + 0x1c0) = *(undefined4 *)(iVar7 + 0x1c);
      if (*(int *)(iVar7 + 0x200) != 0) {
        *(undefined4 *)(iVar7 + 0x200) = 0;
      }
    }
    else if (((*(uint *)(iVar7 + 0xc4) & 0x3c0) != 0) && (*(int *)(iVar7 + 0x100) != 0)) {
      *(undefined4 *)(iVar7 + 0x100) = 0;
    }
    iVar7 = *(int *)(iVar7 + 4);
    iVar4 = *(int *)(iVar7 + 4);
  }
  *(undefined4 *)(iVar1 + 0x1c0) = *(undefined4 *)(iVar1 + 0x1c);
  return;
}

