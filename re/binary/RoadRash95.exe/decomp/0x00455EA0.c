
undefined4 __fastcall FUN_00455ea0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  cVar2 = thunk_FUN_00462130();
  iVar3 = thunk_FUN_004625c0((cVar2 + param_3 >> 0x1f & 0xfffffffeU) + 2,0x14,0xffffffff);
  if (iVar3 == 0) {
    return 1;
  }
  iVar5 = *(int *)(param_1 + 0x1c) - *(int *)(iVar3 + 0x1c);
  uVar1 = *(uint *)(iVar3 + 0x108);
  if (iVar5 < 1) {
    iVar5 = *(int *)(iVar3 + 0x1c) - *(int *)(param_1 + 0x1c);
  }
  uVar4 = -uVar1;
  if (0 < (int)uVar1) {
    uVar4 = uVar1;
  }
  iVar3 = ((int)(((int)uVar4 >> 4 & 0xffffff00U) + (uVar4 & 0xffffff80) * 2 +
                ((int)uVar4 >> 1 & 0xffffff00U)) / (DAT_006036a0 + 1)) *
          ((uint)(param_2 * 0x191) >> 8);
  return CONCAT31((int3)(short)((uint)iVar3 >> 0x10),iVar3 >> 8 <= iVar5 >> 4);
}

