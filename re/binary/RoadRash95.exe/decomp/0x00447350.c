
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00447350(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_8;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x2c) == 0)) {
LAB_004474ce:
    *(undefined4 *)(param_1 + 200) = 0x100;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    return;
  }
  iVar4 = *(int *)(param_1 + 0x1c) - DAT_00603714;
  iVar3 = -iVar4;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  if (0x1dff < iVar3) goto LAB_004474ce;
  uVar5 = ((int)((*(int *)(param_1 + 0x28) >> 0x1f & 0xffU) + *(int *)(param_1 + 0x28)) >> 8) -
          _DAT_00603708;
  if ((*(byte *)(*(int *)(DAT_005a69ec + 0x2c) + 0x36) & *(byte *)(*(int *)(param_1 + 0x2c) + 0x36)
      & 3) == 0) {
    iVar1 = FUN_00447550();
    uVar5 = uVar5 + iVar1;
  }
  iVar2 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
  iVar1 = iVar2;
  if (iVar3 < iVar2) {
    iVar1 = iVar3;
  }
  iVar3 = (iVar2 - iVar1 / 2) + iVar3;
  if (0x1dff < iVar3) goto LAB_004474ce;
  iVar3 = (0x1e00 - iVar3) * 8;
  iVar3 = (int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8;
  if (iVar4 < 0) {
    iVar4 = *(int *)(param_1 + 0x108) - DAT_00603704;
    *(undefined4 *)(param_1 + 0xd8) = 1;
    local_8 = (undefined4)(0x13b0000 / (longlong)(0x13b00 - iVar4));
  }
  else {
    iVar1 = DAT_00603704 - *(int *)(param_1 + 0x108);
    *(undefined4 *)(param_1 + 0xd8) = 0;
    local_8 = (undefined4)(0x13b0000 / (longlong)(0x13b00 - iVar1));
    if (0x2ff < iVar4) {
      uVar5 = (uint)*(byte *)(param_1 + 0xd3);
      goto LAB_00447482;
    }
  }
  uVar5 = thunk_FUN_0046bb10();
LAB_00447482:
  if ((int)uVar5 < 0xc1) {
    if (0x40 < (int)uVar5) {
      uVar5 = 0x80 - uVar5;
    }
  }
  else {
    uVar5 = uVar5 - 0x100;
  }
  *(uint *)(param_1 + 0xd4) = uVar5 * 0x62;
  iVar3 = iVar3 * iVar3;
  *(undefined4 *)(param_1 + 200) = local_8;
  *(int *)(param_1 + 0xcc) = (int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8;
  return;
}

