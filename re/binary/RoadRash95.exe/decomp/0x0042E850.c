
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042e850(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 *local_80 [4];
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_28 = 3;
  local_24 = (uint)(DAT_0061858a < DAT_00618582);
  local_80[0] = &LAB_004031b6;
  local_80[1] = &LAB_00405e89;
  if (DAT_00618592 < (&DAT_00618582)[local_24 * 4]) {
    local_24 = 2;
  }
  local_80[2] = &LAB_0040526d;
  local_80[3] = &LAB_00401d43;
  local_70 = &LAB_00403102;
  local_6c = &LAB_00401451;
  if (DAT_0061859a < (&DAT_00618582)[local_24 * 4]) {
    local_24 = 3;
  }
  iVar13 = (int)DAT_0061858a;
  if ((int)DAT_0061858a <= (int)DAT_00618582) {
    iVar13 = (int)DAT_00618582;
  }
  local_68 = &LAB_00401a00;
  local_c = (int)(&DAT_00618582)[local_24 * 4];
  local_64 = &LAB_00405c9f;
  iVar6 = (int)DAT_00618592;
  if (DAT_00618592 <= iVar13) {
    iVar6 = iVar13;
  }
  local_60 = &LAB_004053e4;
  local_5c = &LAB_004024d2;
  local_58 = &LAB_00403274;
  local_18 = (int)DAT_0061859a;
  if (DAT_0061859a <= iVar6) {
    local_18 = iVar6;
  }
  local_54 = &LAB_0040529a;
  local_50 = &LAB_0040189d;
  local_4c = &LAB_0040574a;
  local_48 = &LAB_00403d41;
  local_44 = &LAB_0040310c;
  local_40 = &LAB_00405290;
  local_3c = &LAB_00403f99;
  if (local_c != local_18) {
    local_34 = local_c;
    local_2c = local_c;
    local_30 = local_24;
    uVar12 = local_24 - 1;
    if (local_24 - 1 == 0xffffffff) {
      uVar12 = 3;
    }
    local_1c = uVar12;
    iVar13 = (int)(&DAT_00618582)[uVar12 * 4];
    local_14 = iVar13;
    if (iVar13 == local_c) {
      do {
        iVar6 = uVar12 * 4;
        local_30 = uVar12;
        uVar12 = uVar12 - 1;
        local_2c = (int)(&DAT_00618582)[iVar6];
        if (uVar12 == 0xffffffff) {
          uVar12 = 3;
        }
        iVar13 = (int)(&DAT_00618582)[uVar12 * 4];
        local_14 = iVar13;
      } while (iVar13 == (&DAT_00618582)[iVar6]);
      local_1c = uVar12;
    }
    uVar11 = 0;
    if (local_24 + 1 < 4) {
      uVar11 = local_24 + 1;
    }
    local_8 = (int)(&DAT_00618582)[uVar11 * 4];
    if ((&DAT_00618582)[uVar11 * 4] == local_c) {
      do {
        iVar6 = uVar11 * 4;
        uVar9 = uVar11 + 1;
        local_24 = uVar11;
        local_34 = (int)(&DAT_00618582)[iVar6];
        uVar11 = 0;
        if ((int)uVar9 < 4) {
          uVar11 = uVar9;
        }
        local_8 = (int)(&DAT_00618582)[uVar11 * 4];
      } while ((int)(&DAT_00618582)[uVar11 * 4] == (int)(&DAT_00618582)[iVar6]);
    }
    local_10 = *(int *)(DAT_006185e0 + 4);
    local_20 = 0;
    uVar9 = DAT_0061854c - DAT_00618544 >> 0x1f;
    uVar9 = ((DAT_0061854c - DAT_00618544 ^ uVar9) - uVar9) + 1;
    iVar6 = *(int *)(DAT_006185e0 + 0x14) - *(int *)(DAT_006185e0 + 0xc);
    if (iVar6 < 1) {
      iVar6 = *(int *)(DAT_006185e0 + 0xc) - *(int *)(DAT_006185e0 + 0x14);
    }
    uVar7 = iVar6 + 1U >> 1;
    if (uVar9 < uVar7) {
      uVar8 = 0;
      do {
        local_20 = uVar8 + 1;
        if (*(int *)(local_10 + 0x28) <= (int)local_20) {
          local_20 = uVar8;
          break;
        }
        uVar7 = uVar7 >> 1;
        uVar8 = local_20;
      } while (uVar9 < uVar7);
    }
    uVar9 = DAT_00618548 - DAT_00618540 >> 0x1f;
    uVar9 = ((DAT_00618548 - DAT_00618540 ^ uVar9) - uVar9) + 1;
    local_38 = uVar9;
    iVar6 = *(int *)(DAT_006185e0 + 0x10) - *(int *)(DAT_006185e0 + 8);
    if (iVar6 < 1) {
      iVar6 = *(int *)(DAT_006185e0 + 8) - *(int *)(DAT_006185e0 + 0x10);
    }
    uVar7 = iVar6 + 1;
    uVar8 = 0;
    do {
      uVar4 = uVar8;
      uVar7 = uVar7 >> 1;
      if (uVar7 <= uVar9) break;
      local_38 = uVar4;
      uVar8 = uVar4 + 1;
    } while ((int)(uVar4 + 1) < *(int *)(local_10 + 0x28));
    uVar9 = local_20;
    if ((int)uVar4 < (int)local_20) {
      uVar9 = uVar4;
    }
    if (uVar9 == 0) {
      DAT_006185a4 = *(uint *)(local_10 + 0x38);
      iVar6 = *(int *)(local_10 + 0x20);
    }
    else {
      bVar3 = (byte)uVar9;
      DAT_00618584 = DAT_00618584 >> (bVar3 & 0x1f);
      DAT_00618586 = DAT_00618586 >> (bVar3 & 0x1f);
      DAT_0061858c = DAT_0061858c >> (bVar3 & 0x1f);
      DAT_0061858e = DAT_0061858e >> (bVar3 & 0x1f);
      DAT_00618594 = DAT_00618594 >> (bVar3 & 0x1f);
      DAT_00618596 = DAT_00618596 >> (bVar3 & 0x1f);
      DAT_0061859c = DAT_0061859c >> (bVar3 & 0x1f);
      DAT_0061859e = DAT_0061859e >> (bVar3 & 0x1f);
      DAT_006185a4 = *(uint *)(local_10 + 0x38 + uVar9 * 0xc);
      local_38 = DAT_006185a4;
      iVar6 = *(int *)(local_10 + 0x20) >> (bVar3 & 0x1f);
    }
    if ((*(byte *)(local_10 + 0xc) & 2) == 0) {
      DAT_005ac760 = (code *)local_80[(byte)(&DAT_005a2b20)[iVar6]];
    }
    else {
      DAT_005ac760 = (code *)local_80[(byte)(&DAT_005a2b20)[iVar6] + 9];
    }
    local_1c = uVar12;
    local_14 = iVar13;
    FUN_0042e4d0(uVar12,local_2c,iVar13);
    FUN_0042e4d0(uVar11,local_34,local_8);
    cVar5 = '\0';
    if (iVar13 != local_8) {
      cVar5 = (local_8 <= iVar13) + '\x01';
    }
    iVar6 = local_8;
    iVar10 = local_18;
    while ((iVar13 != iVar10 || (iVar6 != iVar10))) {
      if ((cVar5 == '\x01') || (cVar5 == '\0')) {
        iVar6 = uVar12 * 4;
        uVar12 = uVar12 - 1;
        if (uVar12 == 0xffffffff) {
          uVar12 = local_28;
        }
        iVar13 = (int)(&DAT_00618582)[uVar12 * 4];
        local_14 = iVar13;
        FUN_0042e4d0(uVar12,(int)(&DAT_00618582)[iVar6],iVar13);
LAB_0042ec00:
        iVar6 = local_8;
        iVar10 = local_18;
      }
      else if (cVar5 == '\x02') {
        uVar9 = 0;
        if ((int)(uVar11 + 1) < 4) {
          uVar9 = uVar11 + 1;
        }
        local_8 = (int)(&DAT_00618582)[uVar9 * 4];
        FUN_0042e4d0(uVar9,(int)(&DAT_00618582)[uVar11 * 4],local_8);
        uVar11 = uVar9;
        iVar13 = local_14;
        goto LAB_0042ec00;
      }
      cVar5 = '\0';
      if (iVar13 != iVar6) {
        cVar5 = (iVar6 <= iVar13) + '\x01';
      }
    }
    iVar13 = DAT_006036cc;
    if (local_18 < DAT_006036cc) {
      iVar13 = local_18;
    }
    if (local_c < DAT_006036c4) {
      local_c = DAT_006036c4;
    }
    if (local_c <= iVar13) {
      iVar6 = local_c * 0xc;
      local_14 = iVar13;
      do {
        iVar10 = (int)*(short *)(&DAT_005addea + iVar6);
        if (0 < iVar10) {
          local_28 = (uint)*(short *)(&DAT_005ac76a + iVar6);
          if (iVar10 < (int)local_28) {
            uVar2 = *(undefined4 *)(&DAT_005ac770 + iVar6);
            uVar1 = *(undefined8 *)(&DAT_005ac768 + iVar6);
            *(undefined8 *)(&DAT_005ac768 + iVar6) = *(undefined8 *)(&DAT_005adde8 + iVar6);
            *(undefined4 *)(&DAT_005ac770 + iVar6) = *(undefined4 *)(&DAT_005addf0 + iVar6);
            *(undefined8 *)(&DAT_005adde8 + iVar6) = uVar1;
            *(undefined4 *)(&DAT_005addf0 + iVar6) = uVar2;
            uVar12 = local_28 - iVar10;
            iVar13 = local_28;
            local_28 = iVar10;
LAB_0042ecae:
            if (((int)local_28 < DAT_006036c8) || (iVar13 < DAT_006036c8)) {
              iVar13 = 0;
              goto LAB_0042ecc2;
            }
          }
          else {
            uVar12 = iVar10 - local_28;
            iVar13 = iVar10;
            if (-1 < (int)local_28) goto LAB_0042ecae;
            iVar13 = -local_28;
            local_28 = 0;
LAB_0042ecc2:
            if (uVar12 != 0) {
              if (uVar12 < 0x280) {
                local_34 = *(int *)(&DAT_0059253c + uVar12 * 4);
              }
              else {
                local_34 = (int)(0x10000 / (longlong)(int)uVar12);
              }
              local_18 = *(int *)(&DAT_005ac770 + iVar6);
              local_24 = *(uint *)(&DAT_005ac76c + iVar6);
              local_30 = FUN_0042e830();
              local_38 = FUN_0042e830();
              if (iVar13 != 0) {
                local_24 = local_24 + local_30 * iVar13;
                local_18 = local_18 + local_38 * iVar13;
              }
              DAT_006185a0 = local_c * DAT_006036b8 + local_28 + _DAT_006036bc;
              (*DAT_005ac760)(local_24,local_30,local_38);
            }
          }
          iVar13 = local_14;
        }
        local_c = local_c + 1;
        iVar6 = iVar6 + 0xc;
      } while (local_c <= iVar13);
    }
  }
  return;
}

