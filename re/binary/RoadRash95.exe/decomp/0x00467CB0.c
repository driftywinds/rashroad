
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00467cb0(int *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int local_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int local_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int local_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int local_34;
  byte *local_30;
  byte *local_2c;
  byte *local_28;
  byte *local_24;
  byte *local_20;
  int local_1c;
  int local_18;
  int *local_10;
  byte *local_c;
  byte local_5;
  
  if (DAT_006036cc < DAT_0061854c) {
    DAT_0061854c = DAT_006036cc;
  }
  local_34 = DAT_00618544 * DAT_006036b8 + _DAT_006036bc;
  if (DAT_00618544 == DAT_0061854c) {
    iVar17 = DAT_00618540;
    if (DAT_00618540 < DAT_006036c0) {
      iVar17 = DAT_006036c0;
    }
    FUN_00468ce0(iVar17 + local_34);
    return;
  }
  thunk_FUN_00468d60();
  iVar17 = param_1[3];
  iVar19 = param_1[1];
  if ((*param_1 == param_1[2]) && (iVar19 == iVar17)) {
    local_30 = &DAT_0056c823;
    local_2c = &DAT_0056c81f;
    local_28 = &DAT_0056c822;
    local_24 = &DAT_0056c81e;
    local_20 = &DAT_0056c821;
    local_c = &DAT_0056c81d;
    bVar10 = false;
    bVar6 = false;
  }
  else {
    if ((param_1[2] == param_1[4]) && (iVar17 == param_1[5])) {
      local_30 = &DAT_0056c82f;
      local_2c = &DAT_0056c82b;
      local_28 = &DAT_0056c82e;
      local_24 = &DAT_0056c82a;
      local_20 = &DAT_0056c82d;
      local_c = &DAT_0056c829;
      local_5 = DAT_0056c82c;
      local_18 = 0x1c;
    }
    else if ((param_1[4] == param_1[6]) && (param_1[5] == param_1[7])) {
      local_30 = &DAT_0056c83b;
      local_2c = &DAT_0056c837;
      local_28 = &DAT_0056c83a;
      local_24 = &DAT_0056c836;
      local_20 = &DAT_0056c839;
      local_c = &DAT_0056c835;
      local_5 = DAT_0056c838;
      local_18 = 0x1c;
    }
    else {
      if ((param_1[6] == *param_1) && (param_1[7] == iVar19)) {
        local_30 = &DAT_0056c847;
        local_2c = &DAT_0056c843;
        local_28 = &DAT_0056c846;
        local_24 = &DAT_0056c842;
        local_20 = &DAT_0056c845;
        local_c = &DAT_0056c841;
        local_5 = DAT_0056c844;
      }
      else {
        local_30 = &DAT_0056c853;
        local_2c = &DAT_0056c84f;
        local_28 = &DAT_0056c852;
        local_24 = &DAT_0056c84e;
        local_20 = &DAT_0056c851;
        local_c = &DAT_0056c84d;
        local_5 = DAT_0056c850;
      }
      local_18 = 0x14;
    }
    if (iVar19 == iVar17) {
      bVar10 = false;
      bVar6 = false;
    }
    else {
      iVar12 = param_1[2];
      iVar15 = *param_1;
      if (iVar19 < iVar17) {
        iVar18 = iVar17 - iVar19;
        iVar14 = iVar12 - iVar15;
        iStack_a8 = iVar17;
        if (iVar17 < *(int *)(local_18 + (int)param_1)) {
          iStack_a8 = iVar17 + -1;
        }
        local_ac = iVar19;
        iVar12 = iVar15;
      }
      else {
        iVar14 = iVar15 - iVar12;
        iVar18 = iVar19 - iVar17;
        iStack_a8 = iVar19;
        if (iVar19 < param_1[(uint)local_5 * 2 + 1]) {
          iStack_a8 = iVar19 + -1;
        }
        local_ac = iVar17;
      }
      iStack_a4 = iVar12 << 0x10;
      bVar10 = true;
      bVar6 = true;
      if (iVar18 != 0) {
        iStack_a0 = (iVar14 % iVar18 << 0x10) / iVar18 + (iVar14 / iVar18) * 0x10000;
      }
    }
  }
  local_10 = param_1 + 4;
  iVar19 = param_1[5];
  if (iVar17 == iVar19) {
    bVar9 = false;
    bVar5 = false;
  }
  else {
    iVar15 = param_1[4];
    if (iVar17 < iVar19) {
      iVar12 = iVar15 - param_1[2];
      local_1c = iVar19 - iVar17;
      iStack_94 = iVar19;
      if (iVar19 < param_1[(uint)*local_c * 2 + 1]) {
        iStack_94 = iVar19 + -1;
      }
      iVar15 = param_1[2];
      local_98 = iVar17;
    }
    else {
      iVar12 = param_1[2] - iVar15;
      local_1c = iVar17 - iVar19;
      iStack_94 = iVar17;
      if (iVar17 < param_1[(uint)*local_20 * 2 + 1]) {
        iStack_94 = iVar17 + -1;
      }
      local_98 = iVar19;
    }
    iStack_90 = iVar15 << 0x10;
    bVar9 = true;
    bVar5 = true;
    if (local_1c != 0) {
      iStack_8c = (iVar12 % local_1c << 0x10) / local_1c + (iVar12 / local_1c) * 0x10000;
    }
  }
  iVar17 = param_1[7];
  if (iVar19 == iVar17) {
    bVar8 = false;
    bVar4 = false;
  }
  else {
    iVar12 = param_1[6];
    iVar15 = *local_10;
    if (iVar19 < iVar17) {
      iVar18 = iVar12 - iVar15;
      local_10 = (int *)(iVar17 - iVar19);
      iStack_80 = iVar17;
      if (iVar17 < param_1[(uint)*local_24 * 2 + 1]) {
        iStack_80 = iVar17 + -1;
      }
      local_84 = iVar19;
      iVar12 = iVar15;
    }
    else {
      local_10 = (int *)(iVar19 - iVar17);
      iVar18 = iVar15 - iVar12;
      iStack_80 = iVar19;
      if (iVar19 < param_1[(uint)*local_28 * 2 + 1]) {
        iStack_80 = iVar19 + -1;
      }
      local_84 = iVar17;
    }
    iStack_7c = iVar12 << 0x10;
    bVar8 = true;
    bVar4 = true;
    if (local_10 != (int *)0x0) {
      iStack_78 = (iVar18 % (int)local_10 << 0x10) / (int)local_10 +
                  (iVar18 / (int)local_10) * 0x10000;
    }
  }
  iVar19 = param_1[1];
  if (iVar17 == iVar19) {
    bVar3 = false;
    bVar11 = false;
    bVar2 = false;
  }
  else {
    iVar15 = param_1[6];
    iVar12 = *param_1;
    if (iVar17 < iVar19) {
      iVar15 = iVar12 - iVar15;
      iVar18 = iVar19 - iVar17;
      iStack_6c = iVar19;
      if (iVar19 < param_1[(uint)*local_2c * 2 + 1]) {
        iStack_6c = iVar19 + -1;
      }
      iVar12 = param_1[6];
      local_70 = iVar17;
    }
    else {
      iVar15 = iVar15 - iVar12;
      iVar18 = iVar17 - iVar19;
      iStack_6c = iVar17;
      if (iVar17 < param_1[(uint)*local_30 * 2 + 1]) {
        iStack_6c = iVar17 + -1;
      }
      local_70 = iVar19;
    }
    iStack_68 = iVar12 << 0x10;
    bVar3 = true;
    bVar11 = true;
    bVar2 = true;
    if (iVar18 != 0) {
      iStack_64 = (iVar15 % iVar18 << 0x10) / iVar18 + (iVar15 / iVar18) * 0x10000;
      bVar3 = true;
    }
  }
  bVar7 = false;
  bVar1 = false;
  if (DAT_00618544 <= DAT_0061854c) {
    local_c = (byte *)iStack_54;
    iVar17 = DAT_0061854c;
    iVar19 = DAT_00618544;
    do {
      if (!bVar1) {
LAB_0046817e:
        if (iVar19 == local_ac) {
          if (bVar6) {
            if (bVar1) {
              if (!bVar7) {
                iStack_40 = iStack_a4;
                iStack_44 = iStack_a8;
                iStack_3c = iStack_a0;
                bVar7 = bVar10;
              }
            }
            else {
              bVar1 = true;
              iStack_58 = iStack_a8;
              iStack_50 = iStack_a0;
              local_c = (byte *)iStack_a4;
            }
          }
        }
        if (iVar19 == local_98) {
          if (bVar5) {
            if (bVar1) {
              if (!bVar7) {
                iStack_40 = iStack_90;
                iStack_44 = iStack_94;
                iStack_3c = iStack_8c;
                bVar7 = bVar9;
              }
            }
            else {
              bVar1 = true;
              iStack_58 = iStack_94;
              iStack_50 = iStack_8c;
              local_c = (byte *)iStack_90;
            }
          }
        }
        if (iVar19 == local_84) {
          if (bVar4) {
            if (bVar1) {
              if (!bVar7) {
                iStack_40 = iStack_7c;
                iStack_44 = iStack_80;
                iStack_3c = iStack_78;
                bVar7 = bVar8;
              }
            }
            else {
              bVar1 = true;
              iStack_58 = iStack_80;
              iStack_50 = iStack_78;
              local_c = (byte *)iStack_7c;
            }
          }
        }
        if (iVar19 == local_70) {
          if (bVar3) {
            if (bVar1) {
              if (!bVar7) {
                iStack_40 = iStack_68;
                iStack_44 = iStack_6c;
                iStack_3c = iStack_64;
                bVar7 = bVar11;
              }
            }
            else {
              iStack_58 = iStack_6c;
              iStack_50 = iStack_64;
              local_c = (byte *)iStack_68;
              bVar1 = bVar2;
            }
          }
        }
      }
      else if (!bVar7) goto LAB_0046817e;
      if (DAT_006036c4 <= iVar19) {
        if ((int)local_c < iStack_40) {
          pbVar13 = (byte *)iStack_40;
          pbVar16 = local_c;
        }
        else {
          pbVar13 = local_c;
          pbVar16 = (byte *)iStack_40;
        }
        iVar17 = (int)pbVar16 >> 0x10;
        if ((int)pbVar16 >> 0x10 < DAT_006036c0) {
          iVar17 = DAT_006036c0;
        }
        iVar15 = (int)pbVar13 >> 0x10;
        if (DAT_006036c8 < (int)pbVar13 >> 0x10) {
          iVar15 = DAT_006036c8;
        }
        if (iVar17 < iVar15) {
          FUN_00468ce0(local_34 + iVar17);
        }
        iVar17 = DAT_0061854c;
      }
      if (iVar19 == iStack_58) {
        bVar1 = false;
      }
      else {
        local_c = (byte *)((int)local_c + iStack_50);
      }
      if (iVar19 == iStack_44) {
        bVar7 = false;
      }
      else {
        iStack_40 = iStack_40 + iStack_3c;
      }
      iVar19 = iVar19 + 1;
      local_34 = local_34 + DAT_006036b8;
      bVar3 = bVar2;
    } while (iVar19 <= iVar17);
  }
  return;
}

