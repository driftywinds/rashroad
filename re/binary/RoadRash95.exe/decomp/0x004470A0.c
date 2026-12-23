
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004470a0(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_2 + 0xc) - DAT_00603714;
  iVar4 = -iVar1;
  if (-1 < iVar1) {
    iVar4 = iVar1;
  }
  if (iVar4 < 0x1e00) {
    uVar5 = ((int)((*(int *)(param_2 + 4) >> 0x1f & 0xffU) + *(int *)(param_2 + 4)) >> 8) -
            _DAT_00603708;
    if (param_1 != 0) {
      if (*(int *)(param_1 + 0x2c) == 0) goto LAB_004471cd;
      if ((*(byte *)(*(int *)(DAT_005a69ec + 0x2c) + 0x36) &
           *(byte *)(*(int *)(param_1 + 0x2c) + 0x36) & 3) == 0) {
        iVar2 = FUN_00447550();
        uVar5 = uVar5 + iVar2;
      }
    }
    iVar3 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
    iVar2 = iVar3;
    if (iVar4 < iVar3) {
      iVar2 = iVar4;
    }
    iVar4 = (iVar3 - iVar2 / 2) + iVar4;
    if (iVar4 < 0x1e00) {
      iVar4 = (0x1e00 - iVar4) * 8;
      iVar2 = (int)(iVar4 + (iVar4 >> 0x1f & 0xffU)) >> 8;
      iVar4 = DAT_00603704 - *(int *)(param_2 + 0x18);
      if (iVar1 < 0) {
        iVar4 = *(int *)(param_2 + 0x18) - DAT_00603704;
      }
      iVar1 = thunk_FUN_0046bb10();
      if (iVar1 < 0xc1) {
        if (0x40 < iVar1) {
          iVar1 = 0x80 - iVar1;
        }
      }
      else {
        iVar1 = iVar1 + -0x100;
      }
      *param_3 = (int)(0x13b0000 / (longlong)(0x13b00 - iVar4)) << 7;
      iVar4 = iVar2 * iVar2 * 0x4fff;
      *param_4 = (int)(iVar4 + (iVar4 >> 0x1f & 0xffffU)) >> 0x10;
      *param_5 = iVar1 * 0x62;
      return;
    }
  }
LAB_004471cd:
  *param_3 = 0x8000;
  *param_4 = 0;
  return;
}

