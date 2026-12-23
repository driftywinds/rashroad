
void __fastcall FUN_0040bb90(int param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  ushort *puVar2;
  byte bVar3;
  short sVar4;
  byte *pbVar5;
  uint uVar6;
  short *psVar7;
  ushort uVar8;
  short *psVar9;
  short local_2;
  
  local_2 = 0;
  psVar7 = (short *)(param_1 + 0xdc8);
  uVar6 = (param_1 - (int)psVar7) + 0x1fcbU >> 2;
  if (uVar6 < 2) {
    uVar6 = 1;
  }
  psVar9 = psVar7;
  for (; uVar6 != 0; uVar6 = uVar6 - 1) {
    psVar9[0] = 0;
    psVar9[1] = 0;
    psVar9 = psVar9 + 2;
  }
  pbVar5 = param_2;
  do {
    pbVar1 = pbVar5 + 1;
    psVar9 = (short *)((uint)*pbVar1 * 10 + (uint)*pbVar5 * 8 + 0xdc8 + param_1);
    *psVar9 = *psVar9 + 1;
    pbVar5 = pbVar1;
  } while (pbVar1 < param_3);
  do {
    psVar9 = psVar7 + 1;
    local_2 = local_2 + *psVar7;
    *psVar7 = local_2;
    psVar7 = psVar9;
  } while (psVar9 < (short *)(param_1 + 0x1fc8));
  param_3 = param_3 + -1;
  do {
    bVar3 = *param_3;
    pbVar5 = param_3 + 1;
    sVar4 = (short)param_3;
    param_3 = param_3 + -1;
    puVar2 = (ushort *)((uint)bVar3 * 8 + (uint)*pbVar5 * 10 + 0xdc8 + param_1);
    uVar8 = *puVar2 - 1;
    *puVar2 = uVar8;
    *(short *)(param_1 + 0x49d0 + (uint)uVar8 * 2) = (sVar4 - (short)param_1) + -0x27cc;
  } while (param_2 <= param_3);
  return;
}

