
void __fastcall FUN_0047b230(int param_1,int *param_2,undefined1 *param_3,int *param_4,int param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  int local_10;
  
  param_5 = param_5 + -1;
  iVar4 = *(int *)(param_1 + 0x1a0);
  iVar5 = *(int *)(param_1 + 0x5c);
  iVar6 = *(int *)(param_1 + 0x11c);
  iVar7 = *(int *)(iVar4 + 8);
  iVar8 = *(int *)(iVar4 + 0xc);
  iVar9 = *(int *)(iVar4 + 0x10);
  iVar4 = *(int *)(iVar4 + 0x14);
  if (-1 < param_5) {
    iVar16 = (int)param_3 * 4;
    do {
      iVar10 = *(int *)(iVar16 + *param_2);
      iVar11 = *(int *)(iVar16 + param_2[2]);
      pbVar12 = *(byte **)(iVar16 + param_2[1]);
      iVar13 = *(int *)(iVar16 + param_2[3]);
      iVar16 = iVar16 + 4;
      iVar14 = *param_4;
      param_4 = param_4 + 1;
      if (iVar5 != 0) {
        param_3 = (undefined1 *)(iVar14 + 2);
        pbVar15 = pbVar12;
        local_10 = iVar5;
        do {
          bVar2 = pbVar15[iVar11 - (int)pbVar12];
          pbVar1 = pbVar15 + 1;
          uVar17 = (uint)pbVar1[(iVar10 - (int)pbVar12) + -1];
          bVar3 = *pbVar15;
          param_3[-2] = *(undefined1 *)
                         (((iVar6 - *(int *)(iVar7 + (uint)bVar2 * 4)) - uVar17) + 0xff);
          param_3[-1] = *(undefined1 *)
                         (((iVar6 - (*(int *)(iVar9 + (uint)bVar2 * 4) +
                                     *(int *)((uint)bVar3 * 4 + iVar4) >> 0x10)) - uVar17) + 0xff);
          *param_3 = *(undefined1 *)(((iVar6 - *(int *)((uint)bVar3 * 4 + iVar8)) - uVar17) + 0xff);
          param_3[1] = pbVar1[(iVar13 - (int)pbVar12) + -1];
          param_3 = param_3 + 4;
          local_10 = local_10 + -1;
          pbVar15 = pbVar1;
        } while (local_10 != 0);
      }
      param_5 = param_5 + -1;
    } while (-1 < param_5);
  }
  return;
}

