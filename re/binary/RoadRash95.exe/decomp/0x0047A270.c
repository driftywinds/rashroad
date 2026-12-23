
uint __thiscall FUN_0047a270(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1[4] != 0xce) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)();
  }
  if ((uint)param_1[0x18] <= (uint)param_1[0x1e]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x75;
    (**(code **)(*param_1 + 4))();
    return 0;
  }
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 4) = param_1[0x1e];
    *(int *)(param_1[2] + 8) = param_1[0x18];
    (**(code **)param_1[2])();
  }
  uVar2 = param_1[0x45] * param_1[0x44];
  if (param_2 < uVar2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x13;
    (**(code **)*param_1)();
  }
  iVar1 = (**(code **)(param_1[0x61] + 0xc))();
  if (iVar1 == 0) {
    return 0;
  }
  param_1[0x1e] = param_1[0x1e] + uVar2;
  return uVar2;
}

