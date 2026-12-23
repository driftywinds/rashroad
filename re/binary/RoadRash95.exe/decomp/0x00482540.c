
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00482540(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *local_128;
  int local_124;
  int *local_120;
  int local_11c;
  short *local_110;
  int local_108 [24];
  int local_a8 [8];
  int local_88 [32];
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_88 + 0x21);
  local_110 = *(short **)(param_2 + 0x50);
  iVar2 = *(int *)(param_1 + 0x11c) + 0x80;
  local_128 = local_108;
  local_124 = 8;
  do {
    if ((((((param_3[8] == 0 && param_3[0x10] == 0) && param_3[0x18] == 0) && param_3[0x20] == 0) &&
         param_3[0x28] == 0) && param_3[0x30] == 0) && param_3[0x38] == 0) {
      iVar3 = (int)*local_110 * (int)*param_3 * 4;
      *local_128 = iVar3;
      local_128[8] = iVar3;
      local_128[0x10] = iVar3;
      local_128[0x28] = iVar3;
      local_128[0x30] = iVar3;
      local_128[0x38] = iVar3;
      iVar4 = iVar3;
    }
    else {
      iVar3 = (int)local_110[0x10] * (int)param_3[0x10];
      iVar4 = (int)local_110[0x30] * (int)param_3[0x30];
      iVar7 = (iVar4 + iVar3) * 0x1151;
      iVar3 = iVar3 * 0x187e + iVar7;
      iVar7 = iVar7 + iVar4 * -0x3b21;
      iVar4 = (int)local_110[0x20] * (int)param_3[0x20];
      iVar14 = (iVar4 + (int)*local_110 * (int)*param_3) * 0x2000;
      iVar9 = ((int)*local_110 * (int)*param_3 - iVar4) * 0x2000;
      iVar4 = iVar14 + iVar3;
      iVar14 = iVar14 - iVar3;
      iVar3 = iVar9 + iVar7;
      iVar9 = iVar9 - iVar7;
      iVar7 = (int)local_110[0x38] * (int)param_3[0x38];
      iVar8 = (int)local_110[0x28] * (int)param_3[0x28];
      iVar10 = (int)local_110[0x18] * (int)param_3[0x18];
      iVar13 = (int)local_110[8] * (int)param_3[8];
      iVar11 = (iVar8 + iVar13 + iVar10 + iVar7) * 0x25a1;
      iVar15 = (iVar7 + iVar13) * -0x1ccd;
      iVar5 = (iVar8 + iVar10) * -0x5203;
      iVar6 = iVar11 + (iVar10 + iVar7) * -0x3ec5;
      iVar11 = iVar11 + (iVar8 + iVar13) * -0xc7c;
      iVar7 = iVar7 * 0x98e + iVar15 + iVar6;
      iVar8 = iVar8 * 0x41b3 + iVar11 + iVar5;
      iVar5 = iVar10 * 0x6254 + iVar6 + iVar5;
      iVar15 = iVar13 * 0x300b + iVar11 + iVar15;
      *local_128 = iVar4 + 0x400 + iVar15 >> 0xb;
      local_128[0x38] = (iVar4 - iVar15) + 0x400 >> 0xb;
      local_128[0x30] = (iVar3 - iVar5) + 0x400 >> 0xb;
      local_128[8] = iVar3 + 0x400 + iVar5 >> 0xb;
      local_128[0x10] = iVar8 + 0x400 + iVar9 >> 0xb;
      local_128[0x28] = (iVar9 - iVar8) + 0x400 >> 0xb;
      iVar3 = (iVar14 - iVar7) + 0x400 >> 0xb;
      iVar4 = iVar7 + iVar14 + 0x400 >> 0xb;
    }
    local_128[0x18] = iVar4;
    local_124 = local_124 + -1;
    local_110 = local_110 + 1;
    local_128[0x20] = iVar3;
    param_3 = param_3 + 1;
    local_128 = local_128 + 1;
  } while (0 < local_124);
  local_120 = local_108;
  local_11c = 0;
  do {
    iVar4 = local_120[7];
    iVar3 = local_120[6];
    puVar12 = (undefined1 *)(*(int *)(param_4 + local_11c * 4) + param_5);
    iVar7 = local_120[5];
    iVar8 = local_120[4];
    iVar10 = local_120[3];
    iVar6 = local_120[2];
    iVar15 = local_120[1];
    iVar14 = *local_120;
    if ((((((local_120[1] == 0 && iVar6 == 0) && iVar10 == 0) && iVar8 == 0) && iVar7 == 0) &&
        iVar3 == 0) && iVar4 == 0) {
      uVar1 = *(undefined1 *)((iVar14 + 0x10 >> 5 & 0x3ffU) + iVar2);
      *puVar12 = uVar1;
      puVar12[1] = uVar1;
      puVar12[2] = uVar1;
      puVar12[3] = uVar1;
      puVar12[5] = uVar1;
      puVar12[6] = uVar1;
      puVar12[7] = uVar1;
    }
    else {
      iVar5 = (iVar3 + iVar6) * 0x1151;
      iVar9 = iVar5 + iVar3 * -0x3b21;
      iVar5 = iVar6 * 0x187e + iVar5;
      iVar11 = (iVar14 - iVar8) * 0x2000;
      iVar13 = (iVar8 + iVar14) * 0x2000;
      iVar3 = iVar13 + iVar5;
      iVar13 = iVar13 - iVar5;
      iVar8 = iVar11 + iVar9;
      iVar11 = iVar11 - iVar9;
      iVar9 = (iVar15 + iVar7 + iVar10 + iVar4) * 0x25a1;
      iVar5 = (iVar15 + iVar4) * -0x1ccd;
      iVar14 = (iVar10 + iVar7) * -0x5203;
      iVar6 = iVar9 + (iVar10 + iVar4) * -0x3ec5;
      iVar9 = iVar9 + (iVar15 + iVar7) * -0xc7c;
      iVar10 = iVar10 * 0x6254 + iVar6 + iVar14;
      iVar6 = iVar4 * 0x98e + iVar5 + iVar6;
      iVar5 = iVar15 * 0x300b + iVar9 + iVar5;
      iVar14 = iVar7 * 0x41b3 + iVar9 + iVar14;
      *puVar12 = *(undefined1 *)((iVar3 + 0x20000 + iVar5 >> 0x12 & 0x3ffU) + iVar2);
      puVar12[7] = *(undefined1 *)(((iVar3 - iVar5) + 0x20000 >> 0x12 & 0x3ffU) + iVar2);
      puVar12[1] = *(undefined1 *)((iVar8 + 0x20000 + iVar10 >> 0x12 & 0x3ffU) + iVar2);
      puVar12[6] = *(undefined1 *)(((iVar8 - iVar10) + 0x20000 >> 0x12 & 0x3ffU) + iVar2);
      puVar12[2] = *(undefined1 *)((iVar14 + 0x20000 + iVar11 >> 0x12 & 0x3ffU) + iVar2);
      puVar12[5] = *(undefined1 *)(((iVar11 - iVar14) + 0x20000 >> 0x12 & 0x3ffU) + iVar2);
      puVar12[3] = *(undefined1 *)((iVar6 + 0x20000 + iVar13 >> 0x12 & 0x3ffU) + iVar2);
      uVar1 = *(undefined1 *)(((iVar13 - iVar6) + 0x20000 >> 0x12 & 0x3ffU) + iVar2);
    }
    puVar12[4] = uVar1;
    local_11c = local_11c + 1;
    local_120 = local_120 + 8;
  } while (local_11c < 8);
  return;
}

