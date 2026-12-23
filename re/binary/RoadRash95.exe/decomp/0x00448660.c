
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00448660(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int local_20;
  int local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  iVar8 = *(int *)(param_1 + 0x140);
  bVar1 = *(byte *)(iVar8 + 0x60);
  if ((bVar1 != 0) || (*(char *)(iVar8 + 0x3d) != '\0')) {
    iVar9 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x174);
    iVar2 = *(int *)(param_1 + 0x174) + *(int *)(param_1 + 0x28);
    iVar10 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x17c);
    iVar3 = *(int *)(param_1 + 0x17c) + *(int *)(param_1 + 0x20);
    if ((bVar1 != 0) && (local_20 = 0, bVar1 != 0)) {
      do {
        iVar11 = 0;
        if (*(byte *)(iVar8 + 0x61) != 0) {
          iVar7 = *(int *)(iVar8 + 0x6c + local_20 * 4);
          piVar6 = *(int **)(iVar8 + 0x68);
          iVar4 = iVar7 * 0x100;
          do {
            local_18 = *piVar6;
            iStack_14 = piVar6[1];
            iStack_10 = piVar6[2];
            iStack_c = piVar6[3];
            iVar5 = iVar7;
            if (iVar7 < 1) {
              iVar5 = -iVar7;
            }
            if (((0x3ff < iVar5) && (*(char *)(iVar8 + 0x61) == '\x01')) &&
               ((*(uint *)(iVar8 + 0xac) & 0x4000) == 0)) {
              iStack_10 = iStack_10 * 3;
              local_18 = local_18 * 3;
            }
            local_18 = iVar4 + local_18;
            if (((local_18 <= iVar2) && (iVar9 <= iVar4 + iStack_10)) &&
               ((iStack_14 <= iVar3 && (iVar10 < iStack_c)))) {
              iStack_10 = iStack_10 + iVar4;
              goto LAB_004488f8;
            }
            iVar11 = iVar11 + 1;
            piVar6 = piVar6 + 4;
          } while (iVar11 < (int)(uint)*(byte *)(iVar8 + 0x61));
        }
        local_20 = local_20 + 1;
      } while (local_20 < (int)(uint)bVar1);
    }
    bVar1 = *(byte *)(iVar8 + 0x3d);
    if ((bVar1 != 0) && (local_20 = 0, bVar1 != 0)) {
      iVar11 = 0;
      do {
        uVar12 = (uint)*(byte *)(iVar8 + 0x43 + iVar11);
        iVar7 = 0;
        if (uVar12 != 0) {
          piVar6 = *(int **)(iVar11 + 0x44 + iVar8);
          local_18 = *(int *)(iVar11 + 0x48 + iVar8) * 0x100;
          do {
            if ((((*piVar6 + local_18 <= iVar2) && (iVar9 <= piVar6[2] + local_18)) &&
                (piVar6[1] <= iVar3)) && (iVar10 < piVar6[3])) {
              iStack_14 = piVar6[1];
              iStack_c = piVar6[3];
              iVar8 = (local_20 + 4) * 0x10 + iVar8;
              iStack_10 = piVar6[2] + local_18;
              local_18 = *piVar6 + local_18;
              if ((*(byte *)(param_1 + 0xc4) & 0x10) == 0) {
                bVar1 = *(byte *)(iVar8 + 2);
                if (2 < bVar1) {
                  _DAT_00616104 = 2;
                  _DAT_006161e4 = 0;
                  _DAT_00616164 = iVar8;
                  *(undefined **)(param_1 + 0x1a0) = &DAT_00616040;
                  if (*(code **)(param_1 + 0x1a4) == (code *)0x0) {
                    return;
                  }
                  (**(code **)(param_1 + 0x1a4))();
                  return;
                }
              }
              else {
                if (*(char *)(iVar8 + 2) != '\0') {
                  return;
                }
                bVar1 = *(byte *)(iVar8 + 2);
              }
              if (bVar1 == 1) {
                iStack_14 = iStack_c + -0x2000;
              }
              else if (bVar1 == 2) {
                iStack_14 = iStack_c + -0x3fff;
              }
LAB_004488f8:
              FUN_004489c0(&local_18);
              return;
            }
            iVar7 = iVar7 + 1;
            piVar6 = piVar6 + 4;
          } while (iVar7 < (int)uVar12);
        }
        local_20 = local_20 + 1;
        iVar11 = iVar11 + 0x10;
      } while (local_20 < (int)(uint)bVar1);
    }
  }
  return;
}

