
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00466eb0(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int iStack_30;
  int iStack_28;
  
  iVar2 = param_1[3];
  pbVar9 = (byte *)(iVar2 + 0x60);
  iStack_28 = 0;
  if (*pbVar9 != 0) {
    iStack_30 = 0xc;
    do {
      pbVar4 = pbVar9 + iStack_30;
      if ((param_2 <= *(int *)pbVar4) && (*(int *)pbVar4 < param_3)) {
        iVar10 = param_1[0x3f];
        iVar8 = param_1[6] + 0x80 >> 1;
        piVar7 = *(int **)(iVar10 + 100);
        iVar5 = 0x1bff;
        if (iVar8 < 0x1c00) {
          iVar5 = iVar8;
        }
        iVar5 = (&DAT_00597c90)[iVar5];
        iVar8 = (int)((uint)*(byte *)(iVar2 + 0x62) * iVar5) >> 2;
        if ((piVar7 == (int *)0x0) || (iVar6 = *piVar7, iVar6 == 0)) {
          if (*(int *)(iVar10 + 0x58) == 0) {
            iVar6 = thunk_FUN_004657c0();
            *(int *)(iVar10 + 0x58) = iVar6;
            if (iVar6 == 0) goto LAB_004671a0;
          }
          piVar7 = (int *)thunk_FUN_0041bf50();
          if ((piVar7 == (int *)0x0) || (iVar6 = *piVar7, iVar6 == 0)) goto LAB_004671a0;
          *(int **)(param_1[0x3f] + 100) = piVar7;
          piVar3 = (int *)piVar7[1];
          if (*piVar3 == 0xbc614e) {
            *(undefined4 *)(iVar6 + 0x3c) =
                 *(undefined4 *)
                  (&DAT_00602660 + ((int)(short)piVar3[2] - (int)(short)piVar3[1]) * 4);
            *(undefined4 *)(iVar6 + 0x40) =
                 *(undefined4 *)
                  (&DAT_00602660 +
                  ((int)*(short *)((int)piVar3 + 10) - (int)*(short *)((int)piVar3 + 6)) * 4);
          }
          bVar1 = *(byte *)(iVar2 + 100);
          if (((bVar1 & 4) == 0) && (piVar7[4] != 0)) {
            *(char *)(iVar2 + 0x61) = (char)piVar7[4];
            *(int *)(iVar2 + 0x68) = piVar7[3];
            piVar3 = (int *)piVar7[1];
            if (*piVar3 == 0xbc614e) {
              *(int *)(iVar2 + 0xac) = piVar3[3];
              *(int **)(iVar2 + 0xb0) = piVar3 + 4;
            }
            *(byte *)(iVar2 + 100) = bVar1 | 4;
          }
        }
        else {
          *(int *)(iVar6 + 8) = piVar7[1];
          *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(&DAT_00602660 + piVar7[5] * 4);
          *(undefined4 *)(iVar6 + 0x40) = *(undefined4 *)(&DAT_00602660 + piVar7[6] * 4);
          piVar3 = (int *)piVar7[1];
          if (*piVar3 == 0xbc614e) {
            *(undefined4 *)(iVar6 + 0x3c) =
                 *(undefined4 *)
                  (&DAT_00602660 + ((int)(short)piVar3[2] - (int)(short)piVar3[1]) * 4);
            *(undefined4 *)(iVar6 + 0x40) =
                 *(undefined4 *)
                  (&DAT_00602660 +
                  ((int)*(short *)((int)piVar3 + 10) - (int)*(short *)((int)piVar3 + 6)) * 4);
          }
        }
        iVar10 = (((*(int *)(*param_1 + 0x10) + param_1[4] >> 1) - _DAT_00612828) + *(int *)pbVar4)
                 * iVar5 + (DAT_00591c0c & 0xfffffffe) * 0x8000;
        if ((*(byte *)(iVar2 + 100) & 1) == 0) {
          iVar10 = iVar10 - *(int *)piVar7[2] * iVar8;
          if (iVar10 < (int)(DAT_00591c0c * 0x10000)) {
            uVar11 = *(uint *)(iVar6 + 0x3c);
            if ((int)uVar11 < 0) {
              uVar11 = 1 << ((byte)uVar11 & 0x1f);
            }
            else {
              uVar11 = uVar11 & 0x1ff;
            }
            if (0 < (int)(uVar11 * iVar8 + iVar10)) goto LAB_0046712b;
          }
        }
        else {
          iVar10 = iVar10 + *(int *)piVar7[2] * iVar8;
          if (0 < iVar10) {
            uVar11 = *(uint *)(iVar6 + 0x3c);
            if ((int)uVar11 < 0) {
              uVar11 = 1 << ((byte)uVar11 & 0x1f);
            }
            else {
              uVar11 = uVar11 & 0x1ff;
            }
            if ((int)(iVar10 - uVar11 * iVar8) < (int)(DAT_00591c0c * 0x10000)) {
LAB_0046712b:
              iVar10 = *(int *)(param_1[2] + 0x10);
              if (DAT_00591c08 * 0x10000 < iVar10) {
                iVar10 = (DAT_00591c08 + 1) * 0x10000;
                iVar6 = (DAT_00591c08 + 1) * -0x10000;
              }
              else {
                iVar6 = -iVar10;
              }
              if (SBORROW4((int)(&DAT_005a0000 +
                                (((DAT_0061282c - (*(int *)(*param_1 + 0x14) + param_1[5] >> 1)) -
                                 *(int *)(pbVar4 + 0x20)) * iVar5 - *(int *)(piVar7[2] + 4) * iVar8)
                                ),iVar10) !=
                  (int)(&DAT_005a0000 +
                        (((DAT_0061282c - (*(int *)(*param_1 + 0x14) + param_1[5] >> 1)) -
                         *(int *)(pbVar4 + 0x20)) * iVar5 - *(int *)(piVar7[2] + 4) * iVar8) + iVar6
                       ) < 0) {
                thunk_FUN_0046cff0();
              }
            }
          }
        }
      }
LAB_004671a0:
      iStack_28 = iStack_28 + 1;
      iStack_30 = iStack_30 + 4;
    } while (iStack_28 < (int)(uint)*pbVar9);
  }
  return;
}

