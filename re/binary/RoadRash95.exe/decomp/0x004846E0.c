
int __thiscall FUN_004846e0(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  iVar2 = param_1[1];
  uVar1 = (uint)(0x3b9ac9f0 / (ulonglong)(uint)(param_2 * 0x80));
  if (uVar1 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x43;
    (**(code **)*param_1)();
  }
  local_8 = param_3;
  if ((int)uVar1 < (int)param_3) {
    local_8 = uVar1;
  }
  *(uint *)(iVar2 + 0x4c) = local_8;
  iVar2 = FUN_004849a0(param_3 << 2);
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      uVar4 = param_3 - uVar1;
      if (local_8 < param_3 - uVar1) {
        uVar4 = local_8;
      }
      iVar3 = FUN_004847d0(uVar4 * param_2 * 0x80);
      for (uVar5 = uVar4; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(int *)(iVar2 + uVar1 * 4) = iVar3;
        uVar1 = uVar1 + 1;
        iVar3 = iVar3 + param_2 * 0x80;
      }
      local_8 = uVar4;
    } while (uVar1 < param_3);
  }
  return iVar2;
}

