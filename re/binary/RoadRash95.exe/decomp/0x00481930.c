
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00481930(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_124;
  float local_108 [16];
  float afStack_c8 [8];
  float local_a8 [8];
  float local_88 [8];
  float afStack_68 [8];
  float local_48 [8];
  float local_28 [8];
  float local_8;
  
  local_8 = (float)(DAT_005a58c0 ^ (uint)(local_28 + 9));
  iVar3 = *(int *)(param_1 + 0x11c) + 0x80;
  pfVar4 = *(float **)(param_2 + 0x50);
  pfVar2 = local_108;
  local_124 = 8;
  do {
    fVar6 = *pfVar4 * (float)(int)*param_3;
    if ((((((param_3[8] == 0 && param_3[0x10] == 0) && param_3[0x18] == 0) && param_3[0x20] == 0) &&
         param_3[0x28] == 0) && param_3[0x30] == 0) && param_3[0x38] == 0) {
      pfVar2[0x20] = fVar6;
      pfVar2[0x30] = fVar6;
      pfVar2[0x38] = fVar6;
      fVar8 = fVar6;
      fVar9 = fVar6;
      fVar10 = fVar6;
      fVar7 = fVar6;
    }
    else {
      fVar10 = (float)(int)param_3[0x20] * pfVar4[0x20] + fVar6;
      fVar6 = fVar6 - (float)(int)param_3[0x20] * pfVar4[0x20];
      fVar11 = (float)(int)param_3[0x30] * pfVar4[0x30] + (float)(int)param_3[0x10] * pfVar4[0x10];
      fVar15 = fVar11 + fVar10;
      fVar10 = fVar10 - fVar11;
      fVar11 = ((float)(int)param_3[0x10] * pfVar4[0x10] - (float)(int)param_3[0x30] * pfVar4[0x30])
               * DAT_00570ce4 - fVar11;
      fVar14 = fVar11 + fVar6;
      fVar11 = fVar6 - fVar11;
      fVar12 = (float)(int)param_3[0x28] * pfVar4[0x28] - (float)(int)param_3[0x18] * pfVar4[0x18];
      fVar9 = (float)(int)param_3[0x28] * pfVar4[0x28] + (float)(int)param_3[0x18] * pfVar4[0x18];
      fVar7 = (float)(int)param_3[0x38] * pfVar4[0x38] + (float)(int)param_3[8] * pfVar4[8];
      fVar13 = (float)(int)param_3[8] * pfVar4[8] - (float)(int)param_3[0x38] * pfVar4[0x38];
      fVar8 = fVar7 + fVar9;
      fVar6 = (fVar13 + fVar12) * _DAT_00570ce8;
      fVar12 = (fVar6 - fVar12 * _DAT_00570cec) - fVar8;
      pfVar2[0x38] = fVar15 - fVar8;
      fVar7 = (fVar7 - fVar9) * DAT_00570ce4 - fVar12;
      fVar13 = (fVar13 * _DAT_00570ce0 - fVar6) + fVar7;
      fVar8 = fVar8 + fVar15;
      fVar9 = fVar12 + fVar14;
      pfVar2[0x30] = fVar14 - fVar12;
      fVar6 = fVar10 - fVar13;
      pfVar2[0x20] = fVar13 + fVar10;
      fVar10 = fVar11 - fVar7;
      fVar7 = fVar7 + fVar11;
    }
    *pfVar2 = fVar8;
    pfVar4 = pfVar4 + 1;
    pfVar2[8] = fVar9;
    pfVar2[0x10] = fVar7;
    local_124 = local_124 + -1;
    pfVar2[0x28] = fVar10;
    param_3 = param_3 + 1;
    pfVar2[0x18] = fVar6;
    pfVar2 = pfVar2 + 1;
  } while (0 < local_124);
  pfVar2 = local_108 + 6;
  iVar5 = 0;
  fVar6 = DAT_00570ce4;
  do {
    fVar7 = pfVar2[-4] + *pfVar2;
    fVar11 = pfVar2[-6] + pfVar2[-2];
    fVar9 = pfVar2[-6] - pfVar2[-2];
    puVar1 = (undefined1 *)(*(int *)(param_4 + iVar5 * 4) + param_5);
    fVar13 = fVar7 + fVar11;
    fVar6 = (pfVar2[-4] - *pfVar2) * fVar6 - fVar7;
    fVar11 = fVar11 - fVar7;
    fVar15 = fVar6 + fVar9;
    fVar9 = fVar9 - fVar6;
    fVar12 = pfVar2[-5] - pfVar2[1];
    fVar14 = pfVar2[-5] + pfVar2[1];
    fVar7 = pfVar2[-3] + pfVar2[-1];
    fVar8 = pfVar2[-1] - pfVar2[-3];
    fVar10 = fVar14 + fVar7;
    fVar6 = (fVar12 + fVar8) * _DAT_00570ce8;
    fVar8 = (fVar6 - fVar8 * _DAT_00570cec) - fVar10;
    fVar14 = (fVar14 - fVar7) * DAT_00570ce4 - fVar8;
    fVar7 = (fVar12 * _DAT_00570ce0 - fVar6) + fVar14;
    *puVar1 = *(undefined1 *)(((int)(fVar10 + fVar13) + 4 >> 3 & 0x3ffU) + iVar3);
    puVar1[7] = *(undefined1 *)(((int)(fVar13 - fVar10) + 4 >> 3 & 0x3ffU) + iVar3);
    puVar1[1] = *(undefined1 *)(((int)(fVar8 + fVar15) + 4 >> 3 & 0x3ffU) + iVar3);
    puVar1[6] = *(undefined1 *)(((int)(fVar15 - fVar8) + 4 >> 3 & 0x3ffU) + iVar3);
    fVar6 = DAT_00570ce4;
    iVar5 = iVar5 + 1;
    pfVar2 = pfVar2 + 8;
    puVar1[2] = *(undefined1 *)(((int)(fVar14 + fVar9) + 4 >> 3 & 0x3ffU) + iVar3);
    puVar1[5] = *(undefined1 *)(((int)(fVar9 - fVar14) + 4 >> 3 & 0x3ffU) + iVar3);
    puVar1[4] = *(undefined1 *)(((int)(fVar7 + fVar11) + 4 >> 3 & 0x3ffU) + iVar3);
    puVar1[3] = *(undefined1 *)(((int)(fVar11 - fVar7) + 4 >> 3 & 0x3ffU) + iVar3);
  } while (iVar5 < 8);
  return;
}

