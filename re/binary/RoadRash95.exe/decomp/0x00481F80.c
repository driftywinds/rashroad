
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00481f80(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_128;
  int *local_124;
  short *local_120;
  int local_118;
  int local_10c;
  int local_108 [24];
  int local_a8 [8];
  int local_88 [8];
  int local_68 [8];
  int local_48 [8];
  int local_28 [8];
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_28 + 9);
  local_120 = *(short **)(param_2 + 0x50);
  local_124 = local_108;
  iVar2 = *(int *)(param_1 + 0x11c) + 0x80;
  local_128 = 8;
  do {
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      iVar10 = (int)*local_120 * (int)*param_3;
      local_124[0x10] = iVar10;
      local_124[8] = iVar10;
      *local_124 = iVar10;
      iVar8 = iVar10;
      iVar9 = iVar10;
      local_118 = iVar10;
      local_10c = iVar10;
    }
    else {
      iVar10 = (int)*local_120 * (int)*param_3 - (int)param_3[0x20] * (int)local_120[0x20];
      local_118 = (int)*local_120 * (int)*param_3 + (int)param_3[0x20] * (int)local_120[0x20];
      iVar9 = (int)local_120[0x30] * (int)param_3[0x30] + (int)param_3[0x10] * (int)local_120[0x10];
      local_10c = iVar9 + local_118;
      local_118 = local_118 - iVar9;
      iVar9 = (((int)param_3[0x10] * (int)local_120[0x10] -
               (int)local_120[0x30] * (int)param_3[0x30]) * 0x16a >> 8) - iVar9;
      iVar8 = iVar9 + iVar10;
      iVar10 = iVar10 - iVar9;
      iVar9 = (int)local_120[0x28] * (int)param_3[0x28] + (int)param_3[0x18] * (int)local_120[0x18];
      iVar13 = (int)local_120[0x28] * (int)param_3[0x28] - (int)param_3[0x18] * (int)local_120[0x18]
      ;
      iVar6 = (int)local_120[0x38] * (int)param_3[0x38] + (int)local_120[8] * (int)param_3[8];
      iVar7 = (int)local_120[8] * (int)param_3[8] - (int)local_120[0x38] * (int)param_3[0x38];
      iVar1 = iVar6 + iVar9;
      iVar3 = (iVar7 + iVar13) * 0x1d9 >> 8;
      iVar12 = ((iVar13 * -0x29d >> 8) - iVar1) + iVar3;
      iVar13 = ((iVar6 - iVar9) * 0x16a >> 8) - iVar12;
      iVar6 = ((iVar7 * 0x115 >> 8) - iVar3) + iVar13;
      *local_124 = local_10c + iVar1;
      local_124[8] = iVar8 + iVar12;
      local_124[0x10] = iVar10 + iVar13;
      iVar9 = local_118 - iVar6;
      local_118 = local_118 + iVar6;
      iVar8 = iVar8 - iVar12;
      iVar10 = iVar10 - iVar13;
      local_10c = local_10c - iVar1;
    }
    local_124[0x38] = local_10c;
    param_3 = param_3 + 1;
    local_124[0x30] = iVar8;
    local_120 = local_120 + 1;
    local_124[0x28] = iVar10;
    local_124[0x20] = local_118;
    local_128 = local_128 + -1;
    local_124[0x18] = iVar9;
    local_124 = local_124 + 1;
  } while (0 < local_128);
  piVar4 = local_108;
  local_118 = 0;
  do {
    puVar11 = (undefined1 *)(*(int *)(param_4 + local_118 * 4) + param_5);
    iVar9 = piVar4[1];
    if ((((iVar9 == 0) && (piVar4[2] == 0)) &&
        ((piVar4[3] == 0 && (((piVar4[4] == 0 && (piVar4[5] == 0)) && (piVar4[6] == 0)))))) &&
       (piVar4[7] == 0)) {
      uVar5 = *(undefined1 *)((*piVar4 >> 5 & 0x3ffU) + iVar2);
      puVar11[7] = uVar5;
      puVar11[6] = uVar5;
      puVar11[5] = uVar5;
      puVar11[4] = uVar5;
      puVar11[2] = uVar5;
      puVar11[1] = uVar5;
      *puVar11 = uVar5;
    }
    else {
      iVar8 = *piVar4 + piVar4[4];
      iVar14 = *piVar4 - piVar4[4];
      iVar6 = piVar4[6] + piVar4[2];
      iVar1 = iVar6 + iVar8;
      iVar8 = iVar8 - iVar6;
      iVar6 = ((piVar4[2] - piVar4[6]) * 0x16a >> 8) - iVar6;
      iVar10 = iVar6 + iVar14;
      iVar14 = iVar14 - iVar6;
      iVar6 = piVar4[5] + piVar4[3];
      iVar12 = piVar4[5] - piVar4[3];
      iVar3 = piVar4[7] + iVar9;
      iVar9 = iVar9 - piVar4[7];
      iVar13 = iVar3 + iVar6;
      iVar7 = (iVar9 + iVar12) * 0x1d9 >> 8;
      iVar12 = ((iVar12 * -0x29d >> 8) - iVar13) + iVar7;
      iVar6 = ((iVar3 - iVar6) * 0x16a >> 8) - iVar12;
      iVar9 = ((iVar9 * 0x115 >> 8) - iVar7) + iVar6;
      *puVar11 = *(undefined1 *)((iVar1 + iVar13 >> 5 & 0x3ffU) + iVar2);
      puVar11[7] = *(undefined1 *)((iVar1 - iVar13 >> 5 & 0x3ffU) + iVar2);
      puVar11[1] = *(undefined1 *)((iVar12 + iVar10 >> 5 & 0x3ffU) + iVar2);
      puVar11[6] = *(undefined1 *)((iVar10 - iVar12 >> 5 & 0x3ffU) + iVar2);
      puVar11[2] = *(undefined1 *)((iVar6 + iVar14 >> 5 & 0x3ffU) + iVar2);
      puVar11[5] = *(undefined1 *)((iVar14 - iVar6 >> 5 & 0x3ffU) + iVar2);
      puVar11[4] = *(undefined1 *)((iVar9 + iVar8 >> 5 & 0x3ffU) + iVar2);
      uVar5 = *(undefined1 *)((iVar8 - iVar9 >> 5 & 0x3ffU) + iVar2);
    }
    piVar4 = piVar4 + 8;
    puVar11[3] = uVar5;
    local_118 = local_118 + 1;
  } while (local_118 < 8);
  return;
}

