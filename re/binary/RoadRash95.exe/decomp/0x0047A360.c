
int __thiscall FUN_0047a360(int *param_1,undefined4 param_2)

{
  int *local_8;
  
  local_8 = param_1;
  if (param_1[4] != 0xcd) {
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
  local_8 = (int *)0x0;
  (**(code **)(param_1[0x60] + 4))(&local_8,param_2);
  param_1[0x1e] = param_1[0x1e] + (int)local_8;
  return (int)local_8;
}

