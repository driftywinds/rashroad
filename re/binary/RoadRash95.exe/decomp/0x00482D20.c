
void __fastcall FUN_00482d20(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  short *psVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_c;
  int local_8;
  
  iVar3 = *(int *)(param_1 + 0x11c) + 0x80;
  psVar1 = *(short **)(param_2 + 0x50);
  if (((param_3[8] == 0 && param_3[0x18] == 0) && param_3[0x28] == 0) && param_3[0x38] == 0) {
    iVar8 = (int)*param_3 * (int)*psVar1 * 4;
    local_20 = iVar8;
  }
  else {
    iVar8 = (int)*param_3 * (int)*psVar1 * 0x8000;
    iVar6 = (int)psVar1[0x28] * (int)param_3[0x28] * 0x1b37 +
            (int)psVar1[0x18] * (int)param_3[0x18] * -0x28ba +
            (int)psVar1[0x38] * (int)param_3[0x38] * -0x1712 +
            (int)psVar1[8] * (int)param_3[8] * 0x73fc;
    local_20 = iVar8 + 0x1000 + iVar6 >> 0xd;
    iVar8 = (iVar8 - iVar6) + 0x1000 >> 0xd;
  }
  if (((param_3[9] == 0 && param_3[0x19] == 0) && param_3[0x29] == 0) && param_3[0x39] == 0) {
    iVar6 = (int)param_3[1] * (int)psVar1[1] * 4;
    local_1c = iVar6;
  }
  else {
    iVar4 = (int)param_3[1] * (int)psVar1[1] * 0x8000;
    iVar5 = (int)psVar1[0x29] * (int)param_3[0x29] * 0x1b37 +
            (int)psVar1[0x39] * (int)param_3[0x39] * -0x1712 +
            (int)psVar1[9] * (int)param_3[9] * 0x73fc +
            (int)psVar1[0x19] * (int)param_3[0x19] * -0x28ba;
    iVar6 = iVar4 + 0x1000 + iVar5 >> 0xd;
    local_1c = (iVar4 - iVar5) + 0x1000 >> 0xd;
  }
  if (((param_3[0xb] == 0 && param_3[0x1b] == 0) && param_3[0x2b] == 0) && param_3[0x3b] == 0) {
    local_24 = (int)psVar1[3] * (int)param_3[3] * 4;
    local_18 = local_24;
  }
  else {
    iVar4 = (int)psVar1[3] * (int)param_3[3] * 0x8000;
    iVar5 = (int)psVar1[0xb] * (int)param_3[0xb] * 0x73fc +
            (int)psVar1[0x3b] * (int)param_3[0x3b] * -0x1712 +
            (int)psVar1[0x1b] * (int)param_3[0x1b] * -0x28ba +
            (int)psVar1[0x2b] * (int)param_3[0x2b] * 0x1b37;
    local_24 = iVar4 + 0x1000 + iVar5 >> 0xd;
    local_18 = (iVar4 - iVar5) + 0x1000 >> 0xd;
  }
  if (((param_3[0xd] == 0 && param_3[0x1d] == 0) && param_3[0x2d] == 0) && param_3[0x3d] == 0) {
    iVar4 = (int)psVar1[5] * (int)param_3[5] * 4;
    local_8 = iVar4;
  }
  else {
    iVar5 = (int)psVar1[5] * (int)param_3[5] * 0x8000;
    iVar7 = (int)psVar1[0xd] * (int)param_3[0xd] * 0x73fc +
            (int)psVar1[0x1d] * (int)param_3[0x1d] * -0x28ba +
            (int)psVar1[0x2d] * (int)param_3[0x2d] * 0x1b37 +
            (int)psVar1[0x3d] * (int)param_3[0x3d] * -0x1712;
    iVar4 = iVar5 + 0x1000 + iVar7 >> 0xd;
    local_8 = (iVar5 - iVar7) + 0x1000 >> 0xd;
  }
  if (((param_3[0x2f] == 0 && param_3[0x3f] == 0) && param_3[0xf] == 0) && param_3[0x1f] == 0) {
    iVar5 = (int)param_3[7] * (int)psVar1[7] * 4;
    local_c = iVar5;
  }
  else {
    iVar9 = (int)param_3[7] * (int)psVar1[7] * 0x8000;
    iVar7 = (int)psVar1[0xf] * (int)param_3[0xf] * 0x73fc +
            (int)psVar1[0x1f] * (int)param_3[0x1f] * -0x28ba +
            (int)psVar1[0x2f] * (int)param_3[0x2f] * 0x1b37 +
            (int)psVar1[0x3f] * (int)param_3[0x3f] * -0x1712;
    iVar5 = iVar9 + 0x1000 + iVar7 >> 0xd;
    local_c = (iVar9 - iVar7) + 0x1000 >> 0xd;
  }
  puVar10 = (undefined1 *)(*param_4 + param_5);
  if (((iVar5 == 0 && iVar4 == 0) && local_24 == 0) && iVar6 == 0) {
    uVar2 = *(undefined1 *)((local_20 + 0x10 >> 5 & 0x3ffU) + iVar3);
    *puVar10 = uVar2;
  }
  else {
    iVar6 = iVar6 * 0x73fc + iVar5 * -0x1712 + local_24 * -0x28ba + iVar4 * 0x1b37;
    *puVar10 = *(undefined1 *)((local_20 * 0x8000 + 0x80000 + iVar6 >> 0x14 & 0x3ffU) + iVar3);
    uVar2 = *(undefined1 *)(((local_20 * 0x8000 - iVar6) + 0x80000 >> 0x14 & 0x3ffU) + iVar3);
  }
  puVar10[1] = uVar2;
  puVar10 = (undefined1 *)(param_4[1] + param_5);
  if (((local_c == 0 && local_8 == 0) && local_18 == 0) && local_1c == 0) {
    uVar2 = *(undefined1 *)((iVar8 + 0x10 >> 5 & 0x3ffU) + iVar3);
    *puVar10 = uVar2;
    puVar10[1] = uVar2;
    return;
  }
  iVar6 = local_1c * 0x73fc + local_c * -0x1712 + local_18 * -0x28ba + local_8 * 0x1b37;
  *puVar10 = *(undefined1 *)((iVar6 + 0x80000 + iVar8 * 0x8000 >> 0x14 & 0x3ffU) + iVar3);
  puVar10[1] = *(undefined1 *)(((iVar8 * 0x8000 - iVar6) + 0x80000 >> 0x14 & 0x3ffU) + iVar3);
  return;
}

