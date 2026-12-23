
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0046b8a0(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_c;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar6 = *(uint *)(param_1 + 0x20c);
    uVar7 = DAT_006036e8 - *(int *)(param_2 + 1);
    if ((uVar6 != 0) &&
       ((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) <
        (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)))) {
      bVar1 = *(byte *)(param_2 + 10);
      iVar4 = (int)*(short *)(param_2 + 0x12);
      iVar3 = (int)(uVar7 - 4) / 2;
      local_c = iVar3 * 0x36;
      if ((bVar1 == 1) || (local_c = iVar3 * -0x36, (bVar1 & 1) != 0)) {
        local_c = local_c + iVar4;
        iVar8 = uVar7 - 2;
        uVar6 = local_c + iVar4 >> 0x1f;
        iVar3 = 0;
        if (-1 < (int)(((local_c + iVar4 ^ uVar6) - uVar6) * iVar8)) {
          iVar3 = iVar8;
        }
        if (iVar8 < 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = iVar8;
          if (iVar8 * iVar8 < 0) {
            iVar4 = 0;
          }
        }
        iVar5 = 0;
        if (-1 < iVar8) {
          iVar5 = iVar8 * 2;
        }
        iVar4 = (int)((float)(iVar5 + iVar4) * _DAT_0056c894 * _DAT_0056c898 + (float)iVar3);
        iVar3 = -iVar4;
        if (bVar1 != 3) {
          iVar3 = iVar4;
        }
        *(int *)(param_1 + 0x28) = iVar3 + *(int *)(param_2 + 0x14);
        local_c = local_c + *(short *)(param_2 + 0x12);
        *(int *)(param_1 + 0x10c) = local_c;
        if (local_c < 1) {
          local_c = -local_c;
        }
        *(int *)(param_1 + 0xf0) = local_c;
        return;
      }
      *(int *)(param_1 + 0x1c) = (int)(iVar4 * uVar7) / 0x1e0 + *(int *)(param_2 + 0xc);
      *(int *)(param_1 + 0x108) = (int)*(short *)(param_2 + 0x12);
      sVar2 = *(short *)(param_2 + 0x12);
      iVar3 = (int)sVar2;
      if (sVar2 < 1) {
        iVar3 = -(int)sVar2;
      }
      *(int *)(param_1 + 0xec) = iVar3;
    }
  }
  return;
}

