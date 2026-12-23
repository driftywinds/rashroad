
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00486fe0(int param_1,int param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  char *pcVar29;
  int local_3b8;
  int local_3b4;
  int local_3b0;
  int local_3ac;
  int local_3a8;
  byte *local_3a4;
  int *local_3a0;
  int *local_394;
  int local_390;
  int local_388 [128];
  byte local_188 [256];
  byte local_88 [128];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_88 + 0x84);
  iVar4 = *(int *)(*(int *)(param_1 + 0x1a4) + 0x18);
  iVar5 = *(int *)(param_1 + 0x5c);
  if (0 < param_4) {
    param_2 = param_2 - (int)param_3;
    do {
      pcVar29 = (char *)*param_3;
      pbVar10 = *(byte **)(param_2 + (int)param_3);
      for (iVar2 = iVar5; iVar2 != 0; iVar2 = iVar2 + -1) {
        bVar3 = *pbVar10;
        pbVar21 = pbVar10 + 1;
        pbVar1 = pbVar10 + 2;
        pbVar10 = pbVar10 + 3;
        iVar14 = (uint)(*pbVar21 >> 2) * 0x20 + (uint)(*pbVar1 >> 3);
        iVar6 = *(int *)(iVar4 + (uint)(bVar3 >> 3) * 4);
        if (*(short *)(iVar6 + iVar14 * 2) == 0) {
          iVar18 = (int)(uint)(*pbVar1 >> 3) >> 2;
          iVar22 = (int)(uint)(bVar3 >> 3) >> 2;
          iVar23 = (int)(uint)(*pbVar21 >> 2) >> 3;
          iVar25 = *(int *)(*(int *)(param_1 + 0x1a4) + 0x18);
          iVar26 = iVar23 * 0x20 + 2;
          iVar11 = iVar18 * 0x20 + 4;
          iVar12 = FUN_004865a0(iVar26,iVar11,local_188);
          piVar27 = local_388;
          for (iVar15 = 0x80; iVar15 != 0; iVar15 = iVar15 + -1) {
            *piVar27 = 0x7fffffff;
            piVar27 = piVar27 + 1;
          }
          local_390 = 0;
          if (0 < iVar12) {
            piVar27 = *(int **)(param_1 + 0x74);
            iVar15 = *piVar27;
            iVar7 = piVar27[1];
            iVar8 = piVar27[2];
            do {
              bVar3 = local_188[local_390];
              uVar19 = (uint)bVar3;
              local_3b8 = 3;
              iVar24 = ((iVar22 * 0x20 + 4) - (uint)*(byte *)(iVar15 + uVar19)) * 2;
              iVar9 = (iVar26 - (uint)*(byte *)(iVar7 + uVar19)) * 3;
              iVar20 = iVar11 - (uint)*(byte *)(iVar8 + uVar19);
              local_3a0 = local_388;
              local_3b0 = iVar20 * iVar20 + iVar9 * iVar9 + iVar24 * iVar24;
              local_3a4 = local_88;
              local_3b4 = (iVar24 + 8) * 0x20;
              do {
                local_3ac = 7;
                iVar24 = local_3b0;
                local_3a8 = (iVar9 + 6) * 0x18;
                do {
                  iVar28 = 3;
                  iVar13 = iVar24;
                  iVar16 = (iVar20 + 4) * 0x10;
                  do {
                    if (iVar13 < *local_3a0) {
                      *local_3a0 = iVar13;
                      *local_3a4 = bVar3;
                    }
                    iVar13 = iVar13 + iVar16;
                    local_3a0 = local_3a0 + 1;
                    iVar16 = iVar16 + 0x80;
                    local_3a4 = local_3a4 + 1;
                    iVar28 = iVar28 + -1;
                  } while (-1 < iVar28);
                  iVar24 = iVar24 + local_3a8;
                  local_3a8 = local_3a8 + 0x120;
                  local_3ac = local_3ac + -1;
                } while (-1 < local_3ac);
                local_3b0 = local_3b0 + local_3b4;
                local_3b4 = local_3b4 + 0x200;
                local_3b8 = local_3b8 + -1;
              } while (-1 < local_3b8);
              local_390 = local_390 + 1;
            } while (local_390 < iVar12);
          }
          pbVar21 = local_88;
          local_394 = (int *)(iVar22 * 0x10 + iVar25);
          local_390 = 4;
          do {
            iVar11 = 8;
            iVar25 = (iVar23 * 0x40 + iVar18) * 8;
            do {
              psVar17 = (short *)(*local_394 + iVar25);
              iVar25 = iVar25 + 0x40;
              *psVar17 = *pbVar21 + 1;
              psVar17[1] = pbVar21[1] + 1;
              psVar17[2] = pbVar21[2] + 1;
              pbVar1 = pbVar21 + 3;
              pbVar21 = pbVar21 + 4;
              psVar17[3] = *pbVar1 + 1;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
            local_394 = local_394 + 1;
            local_390 = local_390 + -1;
          } while (local_390 != 0);
        }
        *pcVar29 = *(char *)(iVar6 + iVar14 * 2) + -1;
        pcVar29 = pcVar29 + 1;
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

