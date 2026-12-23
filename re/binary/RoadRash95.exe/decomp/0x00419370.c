
uint __fastcall FUN_00419370(int param_1,int param_2,byte param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = (uint)param_3;
  if (uVar1 == *(int *)(param_1 + 0x28) < *(int *)(param_2 + 0x28)) {
    uVar1 = *(uint *)(param_1 + 0x1c);
    iVar2 = uVar1 - *(int *)(param_2 + 0x1c);
    if (iVar2 < 1) {
      iVar2 = *(int *)(param_2 + 0x1c) - uVar1;
    }
    if (iVar2 < 0x40) {
      uVar3 = *(int *)(param_1 + 0x28) - *(int *)(param_2 + 0x28);
      iVar2 = 5;
      uVar1 = (int)uVar3 >> 0x1f;
      uVar1 = (uVar3 ^ uVar1) - uVar1;
      if (param_4 == 1) {
        iVar2 = 7;
      }
      else if (param_4 == 2) {
        iVar2 = 8;
      }
      if ((int)uVar1 < iVar2 * 0x1000) {
        uVar1 = *(int *)(param_1 + 0x20) - *(int *)(param_2 + 0x20);
        uVar3 = (int)uVar1 >> 0x1f;
        iVar2 = (uVar1 ^ uVar3) - uVar3;
        return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < 0x3000);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

