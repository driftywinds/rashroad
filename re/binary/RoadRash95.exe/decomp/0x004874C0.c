
void __fastcall FUN_004874c0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  short sVar6;
  int iVar7;
  int local_8;
  
  iVar3 = *(int *)(param_1 + 0x5c);
  iVar4 = *(int *)(*(int *)(param_1 + 0x1a4) + 0x18);
  local_8 = 0;
  if (0 < param_4) {
    do {
      pbVar5 = *(byte **)(param_2 + local_8 * 4);
      for (iVar7 = iVar3; iVar7 != 0; iVar7 = iVar7 + -1) {
        psVar1 = (short *)(*(int *)(iVar4 + (uint)(*pbVar5 >> 3) * 4) +
                          ((uint)(pbVar5[1] >> 2) * 0x20 + (uint)(pbVar5[2] >> 3)) * 2);
        sVar2 = *psVar1;
        sVar6 = sVar2 + 1;
        *psVar1 = sVar6;
        if (sVar6 == 0) {
          *psVar1 = sVar2;
        }
        pbVar5 = pbVar5 + 3;
      }
      local_8 = local_8 + 1;
    } while (local_8 < param_4);
  }
  return;
}

