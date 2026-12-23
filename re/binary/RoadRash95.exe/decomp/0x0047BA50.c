
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_0047ba50(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  char cVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int *local_54;
  int local_50;
  int local_3c;
  int local_38;
  int local_24;
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_18 + 5);
  iVar2 = *(int *)(param_1 + 0x194);
  if ((*(int *)(param_1 + 0xfc) != 0) && (*(int *)(iVar2 + 0x24) == 0)) {
    piVar1 = (int *)(*(int *)(param_1 + 400) + 0x58);
    *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0xc) + (*(int *)(iVar2 + 0xc) >> 0x1f & 7U)) >> 3);
    *(undefined4 *)(iVar2 + 0xc) = 0;
    cVar11 = (**(code **)(*(int *)(param_1 + 400) + 8))();
    if (cVar11 == '\0') {
      return 0;
    }
    iVar15 = 0;
    if (0 < *(int *)(param_1 + 0x120)) {
      puVar12 = (undefined4 *)(iVar2 + 0x14);
      do {
        *puVar12 = 0;
        puVar12 = puVar12 + 1;
        iVar15 = iVar15 + 1;
      } while (iVar15 < *(int *)(param_1 + 0x120));
    }
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined1 *)(iVar2 + 0x10) = 0;
  }
  iVar15 = *(int *)(iVar2 + 8);
  uVar3 = **(undefined4 **)(param_1 + 0x14);
  uVar4 = (*(undefined4 **)(param_1 + 0x14))[1];
  iVar14 = *(int *)(iVar2 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x178);
  local_18[0] = *(int *)(iVar2 + 0x14);
  local_18[1] = *(undefined4 *)(iVar2 + 0x18);
  local_18[2] = *(undefined4 *)(iVar2 + 0x1c);
  local_18[3] = *(undefined4 *)(iVar2 + 0x20);
  local_50 = 0;
  if (0 < *(int *)(param_1 + 0x13c)) {
    local_54 = (int *)(param_1 + 0x140);
    do {
      iVar19 = *local_54;
      iVar17 = *(int *)(param_1 + 0x124 + iVar19 * 4);
      puVar6 = *(undefined2 **)(param_2 + local_50 * 4);
      iVar7 = *(int *)(iVar2 + 0x28 + *(int *)(iVar17 + 0x14) * 4);
      iVar8 = *(int *)(iVar2 + 0x38 + *(int *)(iVar17 + 0x18) * 4);
      if (iVar14 < 8) {
        cVar11 = thunk_FUN_0047c030(iVar14,0);
        if (cVar11 == '\0') {
          return 0;
        }
        iVar14 = local_38;
        iVar15 = local_3c;
        if (7 < local_38) goto LAB_0047bb93;
        uVar16 = 1;
LAB_0047bbb9:
        uVar13 = thunk_FUN_0047c180(iVar14,iVar7,uVar16);
        if ((int)uVar13 < 0) {
          return 0;
        }
        iVar14 = local_38;
        iVar15 = local_3c;
      }
      else {
LAB_0047bb93:
        uVar13 = iVar15 >> ((char)iVar14 - 8U & 0x1f) & 0xff;
        iVar9 = *(int *)(iVar7 + 0xd4 + uVar13 * 4);
        if (iVar9 == 0) {
          uVar16 = 9;
          goto LAB_0047bbb9;
        }
        uVar13 = (uint)*(byte *)(uVar13 + 0x4d4 + iVar7);
        iVar14 = iVar14 - iVar9;
      }
      uVar18 = 0;
      if (uVar13 != 0) {
        if (iVar14 < (int)uVar13) {
          cVar11 = thunk_FUN_0047c030(iVar14,uVar13);
          if (cVar11 == '\0') {
            return 0;
          }
          iVar14 = local_38;
          iVar15 = local_3c;
        }
        iVar14 = iVar14 - uVar13;
        uVar18 = (1 << ((byte)uVar13 & 0x1f)) - 1U & iVar15 >> ((byte)iVar14 & 0x1f);
        if ((int)uVar18 < *(int *)(&DAT_0056f598 + uVar13 * 4)) {
          uVar18 = *(int *)(&DAT_0056f5d8 + uVar13 * 4) + uVar18;
        }
      }
      if (*(char *)(iVar17 + 0x30) == '\0') {
LAB_0047bd57:
        local_24 = 1;
        do {
          if (iVar14 < 8) {
            cVar11 = thunk_FUN_0047c030(iVar14,0);
            if (cVar11 == '\0') {
              return 0;
            }
            iVar14 = local_38;
            iVar15 = local_3c;
            if (7 < local_38) goto LAB_0047bd8f;
            uVar16 = 1;
LAB_0047bdb8:
            uVar13 = thunk_FUN_0047c180(iVar14,iVar8,uVar16);
            if ((int)uVar13 < 0) {
              return 0;
            }
            iVar14 = local_38;
            iVar15 = local_3c;
          }
          else {
LAB_0047bd8f:
            uVar13 = iVar15 >> ((char)iVar14 - 8U & 0x1f) & 0xff;
            iVar19 = *(int *)(iVar8 + 0xd4 + uVar13 * 4);
            if (iVar19 == 0) {
              uVar16 = 9;
              goto LAB_0047bdb8;
            }
            uVar13 = (uint)*(byte *)(uVar13 + 0x4d4 + iVar8);
            iVar14 = iVar14 - iVar19;
          }
          uVar18 = uVar13 & 0xf;
          if (uVar18 == 0) {
            if ((int)uVar13 >> 4 != 0xf) break;
          }
          else {
            if (iVar14 < (int)uVar18) {
              cVar11 = thunk_FUN_0047c030(iVar14,uVar18);
              if (cVar11 == '\0') {
                return 0;
              }
              iVar14 = local_38;
              iVar15 = local_3c;
            }
            iVar14 = iVar14 - uVar18;
          }
          local_24 = local_24 + 1 + ((int)uVar13 >> 4);
        } while (local_24 < 0x40);
      }
      else {
        local_18[iVar19] = local_18[iVar19] + uVar18;
        *puVar6 = (short)local_18[iVar19];
        if (*(int *)(iVar17 + 0x24) < 2) goto LAB_0047bd57;
        iVar19 = 1;
        do {
          if (iVar14 < 8) {
            cVar11 = thunk_FUN_0047c030(iVar14,0);
            if (cVar11 == '\0') {
              return 0;
            }
            iVar14 = local_38;
            iVar15 = local_3c;
            if (7 < local_38) goto LAB_0047bc7f;
            uVar16 = 1;
LAB_0047bca8:
            uVar13 = thunk_FUN_0047c180(iVar14,iVar8,uVar16);
            if ((int)uVar13 < 0) {
              return 0;
            }
            iVar14 = local_38;
            iVar15 = local_3c;
          }
          else {
LAB_0047bc7f:
            uVar13 = iVar15 >> ((char)iVar14 - 8U & 0x1f) & 0xff;
            iVar17 = *(int *)(iVar8 + 0xd4 + uVar13 * 4);
            if (iVar17 == 0) {
              uVar16 = 9;
              goto LAB_0047bca8;
            }
            uVar13 = (uint)*(byte *)(uVar13 + 0x4d4 + iVar8);
            iVar14 = iVar14 - iVar17;
          }
          iVar17 = (int)uVar13 >> 4;
          uVar13 = uVar13 & 0xf;
          if (uVar13 == 0) {
            if (iVar17 != 0xf) break;
          }
          else {
            if (iVar14 < (int)uVar13) {
              cVar11 = thunk_FUN_0047c030(iVar14,uVar13);
              if (cVar11 == '\0') {
                return 0;
              }
              iVar14 = local_38;
              iVar15 = local_3c;
            }
            iVar14 = iVar14 - uVar13;
            uVar18 = (1 << (sbyte)uVar13) - 1U & iVar15 >> ((byte)iVar14 & 0x1f);
            sVar10 = (short)uVar18;
            if ((int)uVar18 < *(int *)(&DAT_0056f598 + uVar13 * 4)) {
              puVar6[*(int *)(&DAT_00570f60 + (iVar19 + iVar17) * 4)] =
                   (short)*(undefined4 *)(&DAT_0056f5d8 + uVar13 * 4) + sVar10;
            }
            else {
              puVar6[*(int *)(&DAT_00570f60 + (iVar19 + iVar17) * 4)] = sVar10;
            }
          }
          iVar19 = iVar19 + iVar17 + 1;
        } while (iVar19 < 0x40);
      }
      local_50 = local_50 + 1;
      local_54 = local_54 + 1;
    } while (local_50 < *(int *)(param_1 + 0x13c));
  }
  **(undefined4 **)(param_1 + 0x14) = uVar3;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = uVar4;
  *(undefined4 *)(param_1 + 0x178) = uVar5;
  *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + -1;
  *(int *)(iVar2 + 8) = iVar15;
  *(int *)(iVar2 + 0xc) = iVar14;
  *(int *)(iVar2 + 0x14) = local_18[0];
  *(int *)(iVar2 + 0x18) = local_18[1];
  *(int *)(iVar2 + 0x1c) = local_18[2];
  *(int *)(iVar2 + 0x20) = local_18[3];
  return 1;
}

