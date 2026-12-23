
void __fastcall
FUN_0047b0c0(int param_1,int *param_2,ushort *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int local_c;
  
  iVar1 = *(int *)(param_1 + 0x1a0);
  iVar2 = *(int *)(param_1 + 0x5c);
  iVar3 = *(int *)(param_1 + 0x11c);
  iVar4 = *(int *)(iVar1 + 8);
  param_5 = param_5 + -1;
  iVar5 = *(int *)(iVar1 + 0xc);
  iVar6 = *(int *)(iVar1 + 0x10);
  iVar1 = *(int *)(iVar1 + 0x14);
  if (-1 < param_5) {
    iVar11 = (int)param_3 * 4;
    do {
      iVar7 = *(int *)(iVar11 + *param_2);
      iVar8 = *(int *)(iVar11 + param_2[2]);
      pbVar9 = *(byte **)(iVar11 + param_2[1]);
      iVar11 = iVar11 + 4;
      param_3 = (ushort *)*param_4;
      if (iVar2 != 0) {
        pbVar10 = pbVar9;
        local_c = iVar2;
        do {
          uVar12 = (uint)(pbVar10 + 1)[(iVar7 - (int)pbVar9) + -1];
          *param_3 = ((ushort)*(byte *)((*(int *)(iVar6 + (uint)pbVar10[iVar8 - (int)pbVar9] * 4) +
                                         *(int *)(iVar1 + (uint)*pbVar10 * 4) >> 0x10) + uVar12 +
                                       iVar3) |
                     (ushort)*(byte *)(*(int *)(iVar4 + (uint)pbVar10[iVar8 - (int)pbVar9] * 4) +
                                       uVar12 + iVar3) << 5) << 2 |
                     (ushort)(*(byte *)(*(int *)(iVar5 + (uint)*pbVar10 * 4) + uVar12 + iVar3) >> 3)
          ;
          param_3 = param_3 + 1;
          local_c = local_c + -1;
          pbVar10 = pbVar10 + 1;
        } while (local_c != 0);
      }
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
    } while (-1 < param_5);
  }
  return;
}

