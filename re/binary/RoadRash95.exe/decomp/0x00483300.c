
void __fastcall FUN_00483300(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  short *psVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_84;
  int local_80;
  int local_78;
  int local_74;
  int local_70;
  int local_64;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_c;
  int local_8;
  
  iVar3 = *(int *)(param_1 + 0x11c) + 0x80;
  psVar1 = *(short **)(param_2 + 0x50);
  if (((((param_3[8] == 0 && param_3[0x10] == 0) && param_3[0x18] == 0) && param_3[0x28] == 0) &&
      param_3[0x30] == 0) && param_3[0x38] == 0) {
    local_84 = (int)*param_3 * (int)*psVar1 * 4;
    local_80 = local_84;
    local_54 = local_84;
    local_44 = local_84;
  }
  else {
    iVar10 = (int)*param_3 * (int)*psVar1 * 0x4000;
    iVar9 = (int)psVar1[0x10] * (int)param_3[0x10] * 0x3b21 +
            (int)psVar1[0x30] * (int)param_3[0x30] * -0x187e;
    iVar8 = iVar9 + iVar10;
    iVar10 = iVar10 - iVar9;
    iVar11 = (int)psVar1[0x38] * (int)param_3[0x38];
    iVar7 = (int)psVar1[0x28] * (int)param_3[0x28];
    iVar9 = (int)psVar1[0x18] * (int)param_3[0x18];
    iVar15 = iVar7 * 0x2e75 + iVar9 * -0x4587 + (int)psVar1[8] * (int)param_3[8] * 0x21f9 +
             iVar11 * -0x6c2;
    iVar9 = (int)psVar1[8] * (int)param_3[8] * 0x5203 + iVar9 * 0x1ccd + iVar7 * -0x133e +
            iVar11 * -0x1050;
    local_54 = (iVar8 - iVar9) + 0x800 >> 0xc;
    local_84 = iVar8 + 0x800 + iVar9 >> 0xc;
    local_80 = iVar10 + 0x800 + iVar15 >> 0xc;
    local_44 = (iVar10 - iVar15) + 0x800 >> 0xc;
  }
  if (((((param_3[9] == 0 && param_3[0x11] == 0) && param_3[0x19] == 0) && param_3[0x29] == 0) &&
      param_3[0x31] == 0) && param_3[0x39] == 0) {
    iVar8 = (int)psVar1[1] * (int)param_3[1] * 4;
    local_4c = iVar8;
    local_30 = iVar8;
    local_2c = iVar8;
  }
  else {
    iVar11 = (int)psVar1[1] * (int)param_3[1] * 0x4000;
    iVar9 = (int)psVar1[0x11] * (int)param_3[0x11] * 0x3b21 +
            (int)psVar1[0x31] * (int)param_3[0x31] * -0x187e;
    iVar8 = iVar9 + iVar11;
    iVar11 = iVar11 - iVar9;
    iVar7 = (int)psVar1[0x39] * (int)param_3[0x39];
    iVar15 = (int)psVar1[0x29] * (int)param_3[0x29];
    iVar10 = (int)psVar1[0x19] * (int)param_3[0x19];
    iVar9 = (int)psVar1[9] * (int)param_3[9];
    iVar5 = iVar15 * 0x2e75 + iVar10 * -0x4587 + iVar9 * 0x21f9 + iVar7 * -0x6c2;
    iVar9 = iVar9 * 0x5203 + iVar10 * 0x1ccd + iVar15 * -0x133e + iVar7 * -0x1050;
    local_30 = iVar8 + 0x800 + iVar9 >> 0xc;
    iVar8 = (iVar8 - iVar9) + 0x800 >> 0xc;
    local_2c = iVar11 + 0x800 + iVar5 >> 0xc;
    local_4c = (iVar11 - iVar5) + 0x800 >> 0xc;
  }
  if (((((param_3[10] == 0 && param_3[0x12] == 0) && param_3[0x1a] == 0) && param_3[0x2a] == 0) &&
      param_3[0x32] == 0) && param_3[0x3a] == 0) {
    iVar9 = (int)param_3[2] * (int)psVar1[2] * 4;
    local_78 = iVar9;
    local_40 = iVar9;
    local_28 = iVar9;
  }
  else {
    iVar7 = (int)param_3[2] * (int)psVar1[2] * 0x4000;
    iVar10 = (int)psVar1[0x12] * (int)param_3[0x12] * 0x3b21 +
             (int)psVar1[0x32] * (int)param_3[0x32] * -0x187e;
    iVar9 = iVar10 + iVar7;
    iVar7 = iVar7 - iVar10;
    iVar15 = (int)psVar1[0x3a] * (int)param_3[0x3a];
    iVar5 = (int)psVar1[0x2a] * (int)param_3[0x2a];
    iVar11 = (int)psVar1[0x1a] * (int)param_3[0x1a];
    iVar10 = (int)psVar1[10] * (int)param_3[10];
    iVar6 = iVar5 * 0x2e75 + iVar11 * -0x4587 + iVar10 * 0x21f9 + iVar15 * -0x6c2;
    iVar10 = iVar10 * 0x5203 + iVar11 * 0x1ccd + iVar5 * -0x133e + iVar15 * -0x1050;
    local_40 = iVar9 + 0x800 + iVar10 >> 0xc;
    iVar9 = (iVar9 - iVar10) + 0x800 >> 0xc;
    local_28 = iVar7 + 0x800 + iVar6 >> 0xc;
    local_78 = (iVar7 - iVar6) + 0x800 >> 0xc;
  }
  if (((((param_3[0xb] == 0 && param_3[0x13] == 0) && param_3[0x1b] == 0) && param_3[0x2b] == 0) &&
      param_3[0x33] == 0) && param_3[0x3b] == 0) {
    iVar10 = (int)psVar1[3] * (int)param_3[3] * 4;
    local_74 = iVar10;
    local_64 = iVar10;
    local_50 = iVar10;
  }
  else {
    iVar15 = (int)psVar1[3] * (int)param_3[3] * 0x4000;
    iVar11 = (int)psVar1[0x13] * (int)param_3[0x13] * 0x3b21 +
             (int)psVar1[0x33] * (int)param_3[0x33] * -0x187e;
    iVar10 = iVar11 + iVar15;
    iVar15 = iVar15 - iVar11;
    iVar5 = (int)psVar1[0x3b] * (int)param_3[0x3b];
    iVar6 = (int)psVar1[0x2b] * (int)param_3[0x2b];
    iVar7 = (int)psVar1[0x1b] * (int)param_3[0x1b];
    iVar11 = (int)psVar1[0xb] * (int)param_3[0xb];
    iVar14 = iVar6 * 0x2e75 + iVar7 * -0x4587 + iVar11 * 0x21f9 + iVar5 * -0x6c2;
    iVar11 = iVar11 * 0x5203 + iVar7 * 0x1ccd + iVar6 * -0x133e + iVar5 * -0x1050;
    local_64 = iVar10 + 0x800 + iVar11 >> 0xc;
    iVar10 = (iVar10 - iVar11) + 0x800 >> 0xc;
    local_74 = iVar15 + 0x800 + iVar14 >> 0xc;
    local_50 = (iVar15 - iVar14) + 0x800 >> 0xc;
  }
  if (((((param_3[0xd] == 0 && param_3[0x15] == 0) && param_3[0x1d] == 0) && param_3[0x2d] == 0) &&
      param_3[0x35] == 0) && param_3[0x3d] == 0) {
    iVar11 = (int)psVar1[5] * (int)param_3[5] * 4;
    local_70 = iVar11;
    local_34 = iVar11;
    local_c = iVar11;
  }
  else {
    iVar5 = (int)psVar1[5] * (int)param_3[5] * 0x4000;
    iVar7 = (int)psVar1[0x15] * (int)param_3[0x15] * 0x3b21 +
            (int)psVar1[0x35] * (int)param_3[0x35] * -0x187e;
    iVar11 = iVar7 + iVar5;
    iVar5 = iVar5 - iVar7;
    iVar6 = (int)psVar1[0x3d] * (int)param_3[0x3d];
    iVar14 = (int)psVar1[0x2d] * (int)param_3[0x2d];
    iVar15 = (int)psVar1[0x1d] * (int)param_3[0x1d];
    iVar7 = (int)psVar1[0xd] * (int)param_3[0xd];
    iVar12 = iVar14 * 0x2e75 + iVar15 * -0x4587 + iVar7 * 0x21f9 + iVar6 * -0x6c2;
    iVar7 = iVar7 * 0x5203 + iVar15 * 0x1ccd + iVar14 * -0x133e + iVar6 * -0x1050;
    local_70 = iVar11 + 0x800 + iVar7 >> 0xc;
    iVar11 = (iVar11 - iVar7) + 0x800 >> 0xc;
    local_c = iVar5 + 0x800 + iVar12 >> 0xc;
    local_34 = (iVar5 - iVar12) + 0x800 >> 0xc;
  }
  if (((((param_3[0xe] == 0 && param_3[0x16] == 0) && param_3[0x1e] == 0) && param_3[0x2e] == 0) &&
      param_3[0x36] == 0) && param_3[0x3e] == 0) {
    iVar7 = (int)psVar1[6] * (int)param_3[6] * 4;
    local_48 = iVar7;
    local_24 = iVar7;
    local_8 = iVar7;
  }
  else {
    iVar6 = (int)psVar1[6] * (int)param_3[6] * 0x4000;
    iVar15 = (int)psVar1[0x16] * (int)param_3[0x16] * 0x3b21 +
             (int)psVar1[0x36] * (int)param_3[0x36] * -0x187e;
    iVar7 = iVar15 + iVar6;
    iVar6 = iVar6 - iVar15;
    iVar14 = (int)psVar1[0x3e] * (int)param_3[0x3e];
    iVar12 = (int)psVar1[0x2e] * (int)param_3[0x2e];
    iVar5 = (int)psVar1[0x1e] * (int)param_3[0x1e];
    iVar15 = (int)psVar1[0xe] * (int)param_3[0xe];
    iVar13 = iVar12 * 0x2e75 + iVar5 * -0x4587 + iVar15 * 0x21f9 + iVar14 * -0x6c2;
    iVar15 = iVar15 * 0x5203 + iVar5 * 0x1ccd + iVar12 * -0x133e + iVar14 * -0x1050;
    local_24 = iVar7 + 0x800 + iVar15 >> 0xc;
    iVar7 = (iVar7 - iVar15) + 0x800 >> 0xc;
    local_8 = iVar6 + 0x800 + iVar13 >> 0xc;
    local_48 = (iVar6 - iVar13) + 0x800 >> 0xc;
  }
  if (((((param_3[0xf] == 0 && param_3[0x17] == 0) && param_3[0x1f] == 0) && param_3[0x2f] == 0) &&
      param_3[0x37] == 0) && param_3[0x3f] == 0) {
    iVar5 = (int)param_3[7] * (int)psVar1[7] * 4;
    local_20 = iVar5;
    local_1c = iVar5;
    local_18 = iVar5;
  }
  else {
    iVar14 = (int)param_3[7] * (int)psVar1[7] * 0x4000;
    iVar5 = (int)psVar1[0x17] * (int)param_3[0x17] * 0x3b21 +
            (int)psVar1[0x37] * (int)param_3[0x37] * -0x187e;
    iVar15 = iVar5 + iVar14;
    iVar14 = iVar14 - iVar5;
    iVar12 = (int)psVar1[0x3f] * (int)param_3[0x3f];
    iVar13 = (int)psVar1[0x2f] * (int)param_3[0x2f];
    iVar6 = (int)psVar1[0x1f] * (int)param_3[0x1f];
    iVar5 = (int)psVar1[0xf] * (int)param_3[0xf];
    iVar16 = iVar13 * 0x2e75 + iVar6 * -0x4587 + iVar5 * 0x21f9 + iVar12 * -0x6c2;
    iVar6 = iVar5 * 0x5203 + iVar6 * 0x1ccd + iVar13 * -0x133e + iVar12 * -0x1050;
    iVar5 = iVar15 + 0x800 + iVar6 >> 0xc;
    local_20 = (iVar15 - iVar6) + 0x800 >> 0xc;
    local_1c = iVar14 + 0x800 + iVar16 >> 0xc;
    local_18 = (iVar14 - iVar16) + 0x800 >> 0xc;
  }
  puVar4 = (undefined1 *)(*param_4 + param_5);
  if (((((iVar5 == 0 && local_24 == 0) && local_70 == 0) && local_64 == 0) && local_40 == 0) &&
      local_30 == 0) {
    uVar2 = *(undefined1 *)((local_84 + 0x10 >> 5 & 0x3ffU) + iVar3);
    *puVar4 = uVar2;
    puVar4[1] = uVar2;
    puVar4[3] = uVar2;
  }
  else {
    iVar6 = local_40 * 0x3b21 + local_24 * -0x187e;
    iVar15 = iVar6 + local_84 * 0x4000;
    iVar6 = local_84 * 0x4000 - iVar6;
    iVar14 = local_70 * 0x2e75 + local_64 * -0x4587 + iVar5 * -0x6c2 + local_30 * 0x21f9;
    iVar5 = local_30 * 0x5203 + local_64 * 0x1ccd + local_70 * -0x133e + iVar5 * -0x1050;
    *puVar4 = *(undefined1 *)((iVar15 + 0x40000 + iVar5 >> 0x13 & 0x3ffU) + iVar3);
    puVar4[3] = *(undefined1 *)(((iVar15 - iVar5) + 0x40000 >> 0x13 & 0x3ffU) + iVar3);
    puVar4[1] = *(undefined1 *)((iVar6 + 0x40000 + iVar14 >> 0x13 & 0x3ffU) + iVar3);
    uVar2 = *(undefined1 *)(((iVar6 - iVar14) + 0x40000 >> 0x13 & 0x3ffU) + iVar3);
  }
  puVar4[2] = uVar2;
  puVar4 = (undefined1 *)(param_4[1] + param_5);
  if (((((local_1c == 0 && local_8 == 0) && local_c == 0) && local_74 == 0) && local_28 == 0) &&
      local_2c == 0) {
    uVar2 = *(undefined1 *)((local_80 + 0x10 >> 5 & 0x3ffU) + iVar3);
    *puVar4 = uVar2;
    puVar4[1] = uVar2;
    puVar4[2] = uVar2;
    puVar4[3] = uVar2;
  }
  else {
    iVar5 = local_28 * 0x3b21 + local_8 * -0x187e;
    iVar15 = iVar5 + local_80 * 0x4000;
    iVar5 = local_80 * 0x4000 - iVar5;
    iVar14 = local_c * 0x2e75 + local_74 * -0x4587 + local_1c * -0x6c2 + local_2c * 0x21f9;
    iVar6 = local_2c * 0x5203 + local_74 * 0x1ccd + local_c * -0x133e + local_1c * -0x1050;
    *puVar4 = *(undefined1 *)((iVar15 + 0x40000 + iVar6 >> 0x13 & 0x3ffU) + iVar3);
    puVar4[3] = *(undefined1 *)(((iVar15 - iVar6) + 0x40000 >> 0x13 & 0x3ffU) + iVar3);
    puVar4[1] = *(undefined1 *)((iVar5 + 0x40000 + iVar14 >> 0x13 & 0x3ffU) + iVar3);
    puVar4[2] = *(undefined1 *)(((iVar5 - iVar14) + 0x40000 >> 0x13 & 0x3ffU) + iVar3);
  }
  puVar4 = (undefined1 *)(param_4[2] + param_5);
  if (((((local_18 == 0 && local_48 == 0) && local_34 == 0) && local_50 == 0) && local_78 == 0) &&
      local_4c == 0) {
    uVar2 = *(undefined1 *)((local_44 + 0x10 >> 5 & 0x3ffU) + iVar3);
    *puVar4 = uVar2;
    puVar4[1] = uVar2;
    puVar4[2] = uVar2;
    puVar4[3] = uVar2;
  }
  else {
    iVar5 = local_78 * 0x3b21 + local_48 * -0x187e;
    iVar15 = iVar5 + local_44 * 0x4000;
    iVar5 = local_44 * 0x4000 - iVar5;
    iVar14 = local_34 * 0x2e75 + local_50 * -0x4587 + local_4c * 0x21f9 + local_18 * -0x6c2;
    iVar6 = local_4c * 0x5203 + local_50 * 0x1ccd + local_34 * -0x133e + local_18 * -0x1050;
    *puVar4 = *(undefined1 *)((iVar15 + 0x40000 + iVar6 >> 0x13 & 0x3ffU) + iVar3);
    puVar4[3] = *(undefined1 *)(((iVar15 - iVar6) + 0x40000 >> 0x13 & 0x3ffU) + iVar3);
    puVar4[1] = *(undefined1 *)((iVar5 + 0x40000 + iVar14 >> 0x13 & 0x3ffU) + iVar3);
    puVar4[2] = *(undefined1 *)(((iVar5 - iVar14) + 0x40000 >> 0x13 & 0x3ffU) + iVar3);
  }
  puVar4 = (undefined1 *)(param_4[3] + param_5);
  if (((((local_20 == 0 && iVar7 == 0) && iVar11 == 0) && iVar10 == 0) && iVar9 == 0) && iVar8 == 0)
  {
    uVar2 = *(undefined1 *)((local_54 + 0x10 >> 5 & 0x3ffU) + iVar3);
    *puVar4 = uVar2;
    puVar4[1] = uVar2;
    puVar4[2] = uVar2;
    puVar4[3] = uVar2;
    return;
  }
  iVar7 = iVar9 * 0x3b21 + iVar7 * -0x187e;
  iVar9 = iVar7 + local_54 * 0x4000;
  iVar7 = local_54 * 0x4000 - iVar7;
  iVar15 = iVar11 * 0x2e75 + iVar10 * -0x4587 + iVar8 * 0x21f9 + local_20 * -0x6c2;
  iVar8 = iVar8 * 0x5203 + iVar10 * 0x1ccd + iVar11 * -0x133e + local_20 * -0x1050;
  *puVar4 = *(undefined1 *)((iVar9 + 0x40000 + iVar8 >> 0x13 & 0x3ffU) + iVar3);
  puVar4[3] = *(undefined1 *)(((iVar9 - iVar8) + 0x40000 >> 0x13 & 0x3ffU) + iVar3);
  puVar4[1] = *(undefined1 *)((iVar7 + 0x40000 + iVar15 >> 0x13 & 0x3ffU) + iVar3);
  puVar4[2] = *(undefined1 *)(((iVar7 - iVar15) + 0x40000 >> 0x13 & 0x3ffU) + iVar3);
  return;
}

