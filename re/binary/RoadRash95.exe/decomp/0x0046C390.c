
void __fastcall FUN_0046c390(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  sbyte sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int local_8;
  
  if (param_1 != 0) {
    iVar5 = *param_2;
    iVar9 = param_2[1];
    *(int *)(param_1 + 0x10) = iVar5;
    *(int *)(param_1 + 0x14) = iVar9;
    iVar1 = param_2[2];
    iVar2 = param_2[3];
    local_8 = -(iVar5 - iVar1);
    uVar10 = *(uint *)(param_1 + 0x3c) & 0x1f;
    iVar4 = -(iVar9 - iVar2);
    if (uVar10 < 4) {
      bVar6 = 4 - (char)uVar10;
      iVar4 = iVar4 << (bVar6 & 0x1f);
      local_8 = local_8 << (bVar6 & 0x1f);
    }
    else {
      bVar6 = (char)uVar10 - 4;
      iVar4 = iVar4 >> (bVar6 & 0x1f);
      local_8 = local_8 >> (bVar6 & 0x1f);
    }
    *(int *)(param_1 + 0x18) = local_8;
    *(int *)(param_1 + 0x1c) = iVar4;
    uVar8 = *(uint *)(param_1 + 0x40) & 0x1f;
    sVar7 = (sbyte)uVar8;
    uVar10 = uVar10 + uVar8;
    *(int *)(param_1 + 0x20) = param_2[6] - iVar5 >> sVar7;
    *(int *)(param_1 + 0x24) = param_2[7] - iVar9 >> sVar7;
    iVar5 = (iVar5 - iVar1) + (param_2[4] - param_2[6]);
    iVar9 = (iVar9 - iVar2) + (param_2[5] - param_2[7]);
    cVar3 = (char)uVar10;
    if (uVar10 < 4) {
      iVar9 = iVar9 << (4U - cVar3 & 0x1f);
      iVar5 = iVar5 << (4U - cVar3 & 0x1f);
    }
    else {
      iVar9 = iVar9 >> (cVar3 - 4U & 0x1f);
      iVar5 = iVar5 >> (cVar3 - 4U & 0x1f);
    }
    *(int *)(param_1 + 0x28) = iVar5;
    *(int *)(param_1 + 0x2c) = iVar9;
    *(int *)(param_1 + 0x44) = *param_2;
    *(int *)(param_1 + 0x48) = param_2[1];
    *(int *)(param_1 + 0x4c) = param_2[2];
    *(int *)(param_1 + 0x50) = param_2[3];
    *(int *)(param_1 + 0x54) = param_2[4];
    *(int *)(param_1 + 0x58) = param_2[5];
    *(int *)(param_1 + 0x5c) = param_2[6];
    *(int *)(param_1 + 0x60) = param_2[7];
  }
  return;
}

