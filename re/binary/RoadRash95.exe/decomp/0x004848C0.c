
int __thiscall FUN_004848c0(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = param_2;
  iVar3 = param_1[1];
  uVar2 = (uint)(0x3b9ac9f0 / (ulonglong)param_2);
  if (uVar2 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x43;
    (**(code **)*param_1)();
  }
  param_2 = param_3;
  if ((int)uVar2 < (int)param_3) {
    param_2 = uVar2;
  }
  *(uint *)(iVar3 + 0x4c) = param_2;
  iVar3 = FUN_004849a0(param_3 << 2);
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      uVar5 = param_3 - uVar2;
      if (param_2 < param_3 - uVar2) {
        uVar5 = param_2;
      }
      iVar4 = FUN_004847d0(uVar5 * uVar1);
      for (uVar6 = uVar5; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(int *)(iVar3 + uVar2 * 4) = iVar4;
        uVar2 = uVar2 + 1;
        iVar4 = iVar4 + uVar1;
      }
      param_2 = uVar5;
    } while (uVar2 < param_3);
  }
  return iVar3;
}

