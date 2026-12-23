
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00486200(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  short *psVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  int local_3ac;
  int local_3a8;
  int local_3a4;
  int local_3a0;
  int local_39c;
  int local_394;
  int *local_390;
  int local_38c;
  int local_388 [128];
  byte local_188 [256];
  byte local_88 [128];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_88 + 0x84);
  iVar17 = *(int *)(*(int *)(param_1 + 0x1a4) + 0x18);
  iVar6 = (param_4 >> 2) * 0x20 + 4;
  iVar9 = (param_3 >> 3) * 0x20 + 2;
  iVar7 = FUN_004865a0(iVar9,iVar6,local_188);
  piVar11 = local_388;
  for (iVar10 = 0x80; iVar10 != 0; iVar10 = iVar10 + -1) {
    *piVar11 = 0x7fffffff;
    piVar11 = piVar11 + 1;
  }
  local_38c = 0;
  if (0 < iVar7) {
    piVar11 = *(int **)(param_1 + 0x74);
    iVar10 = *piVar11;
    iVar3 = piVar11[1];
    iVar4 = piVar11[2];
    do {
      bVar2 = local_188[local_38c];
      uVar13 = (uint)bVar2;
      local_3ac = 3;
      iVar8 = (((param_2 >> 2) * 0x20 + 4) - (uint)*(byte *)(iVar10 + uVar13)) * 2;
      iVar5 = (iVar9 - (uint)*(byte *)(iVar3 + uVar13)) * 3;
      iVar14 = iVar6 - (uint)*(byte *)(iVar4 + uVar13);
      local_394 = iVar14 * iVar14 + iVar5 * iVar5 + iVar8 * iVar8;
      piVar11 = local_388;
      pbVar18 = local_88;
      local_3a8 = (iVar8 + 8) * 0x20;
      do {
        local_3a4 = 7;
        local_3a0 = (iVar5 + 6) * 0x18;
        local_39c = local_394;
        do {
          iVar16 = 3;
          iVar8 = local_39c;
          iVar15 = (iVar14 + 4) * 0x10;
          do {
            if (iVar8 < *piVar11) {
              *piVar11 = iVar8;
              *pbVar18 = bVar2;
            }
            iVar8 = iVar8 + iVar15;
            piVar11 = piVar11 + 1;
            iVar15 = iVar15 + 0x80;
            pbVar18 = pbVar18 + 1;
            iVar16 = iVar16 + -1;
          } while (-1 < iVar16);
          local_39c = local_39c + local_3a0;
          local_3a0 = local_3a0 + 0x120;
          local_3a4 = local_3a4 + -1;
        } while (-1 < local_3a4);
        local_394 = local_394 + local_3a8;
        local_3a8 = local_3a8 + 0x200;
        local_3ac = local_3ac + -1;
      } while (-1 < local_3ac);
      local_38c = local_38c + 1;
    } while (local_38c < iVar7);
  }
  pbVar18 = local_88;
  local_390 = (int *)((param_2 >> 2) * 0x10 + iVar17);
  local_38c = 4;
  do {
    iVar6 = 8;
    iVar17 = ((param_3 >> 3) * 0x40 + (param_4 >> 2)) * 8;
    do {
      psVar12 = (short *)(*local_390 + iVar17);
      iVar17 = iVar17 + 0x40;
      *psVar12 = *pbVar18 + 1;
      psVar12[1] = pbVar18[1] + 1;
      psVar12[2] = pbVar18[2] + 1;
      pbVar1 = pbVar18 + 3;
      pbVar18 = pbVar18 + 4;
      psVar12[3] = *pbVar1 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    local_390 = local_390 + 1;
    local_38c = local_38c + -1;
  } while (local_38c != 0);
  return;
}

