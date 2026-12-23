
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00467290(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  sbyte sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined *puStack_14;
  int iStack_10;
  undefined *puStack_c;
  
  iVar9 = param_1[0xb];
  if (iVar9 != 0) {
    if (param_1[1] < 0x3d2) {
      iVar14 = (param_1[1] < 0x1d2) + 2;
    }
    else {
      iVar14 = 1;
    }
    sVar11 = (sbyte)iVar14;
    iVar8 = 1 << sVar11;
    iStack_44 = 1;
    iVar1 = param_1[3];
    iVar12 = param_1[9] - iVar1;
    iVar2 = param_1[10];
    iVar3 = param_1[4];
    iVar4 = param_1[5];
    iVar5 = param_1[8];
    iVar6 = param_1[6];
    *(int *)(iVar9 + 0x40) = *(int *)(iVar9 + 0x40) - iVar14;
    piVar7 = (int *)param_1[0xc];
    iStack_10 = *piVar7;
    puStack_c = (undefined *)piVar7[1];
    puStack_14 = (undefined *)piVar7[3];
    iStack_48 = param_1[1] - (0x100 >> sVar11);
    if (0 < iVar8) {
      iStack_40 = iVar5 - iVar6;
      iStack_38 = iVar2 - iVar3;
      iStack_34 = iVar12;
      do {
        if ((iStack_48 < 0xd3) ||
           ((param_1[2] <= (int)puStack_c && (param_1[2] <= (int)puStack_14)))) break;
        if (iVar1 < iVar4) {
          if ((int)(DAT_00591c0c * 0x10000) <= iStack_10) break;
        }
        else if (iStack_10 < 1) break;
        if (iStack_44 == iVar8) {
          iVar9 = param_1[0xc];
          puStack_14 = *(undefined **)(iVar9 + 0x14);
          iStack_10 = *(int *)(iVar9 + 0x18);
          puStack_c = *(undefined **)(iVar9 + 0x1c);
        }
        else {
          iVar9 = 0x1bff;
          if (iStack_48 >> 1 < 0x1c00) {
            iVar9 = iStack_48 >> 1;
          }
          iVar9 = (&DAT_00597c90)[iVar9];
          iVar13 = ((iStack_34 >> sVar11) - _DAT_00612828) + param_1[3];
          iVar15 = iVar13 * iVar9;
          if (iVar13 < 0) {
            if (iVar15 < 0) {
              iStack_10 = (DAT_00591c0c & 0xfffffffe) * 0x8000 + iVar15;
            }
            else {
              iStack_10 = -0x40000000;
            }
          }
          else {
            iVar15 = (DAT_00591c0c & 0xfffffffe) * 0x8000 + iVar15;
            iStack_10 = 0x40000000;
            if (-1 < iVar15) {
              iStack_10 = iVar15;
            }
          }
          iVar15 = ((DAT_0061282c - (iStack_38 >> sVar11)) - param_1[4]) * iVar9;
          puStack_c = &DAT_005a0000 + iVar15;
          iVar9 = ((DAT_0061282c - (iStack_40 >> sVar11)) - param_1[6]) * iVar9;
          puStack_14 = &DAT_005a0000 + iVar9;
          if ((char)param_1[0xd] != '\0') {
            puStack_c = (undefined *)(iVar15 + 0x594000);
            puStack_14 = (undefined *)(iVar9 + 0x5ac000);
            if (*param_1 == 0) {
              iStack_10 = iStack_10 + -0x8000;
            }
            else {
              iStack_10 = iStack_10 + 0x8000;
            }
          }
        }
        iVar9 = thunk_FUN_0046c8b0();
        uVar10 = thunk_FUN_0046d380();
        iStack_44 = iStack_44 + 1;
        *(undefined4 *)(iVar9 + 8) = uVar10;
        iStack_34 = iStack_34 + iVar12;
        iStack_38 = iStack_38 + (iVar2 - iVar3);
        iStack_40 = iStack_40 + (iVar5 - iVar6);
        iStack_48 = iStack_48 - (0x100 >> sVar11);
      } while (iStack_44 <= iVar8);
    }
    *(int *)(param_1[0xb] + 0x40) = *(int *)(param_1[0xb] + 0x40) + iVar14;
  }
  return;
}

