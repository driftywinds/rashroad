
int __thiscall thunk_FUN_0047a360(int *param_1,undefined4 param_2)

{
  int *piStack_8;
  
  piStack_8 = param_1;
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
  piStack_8 = (int *)0x0;
  (**(code **)(param_1[0x60] + 4))(&piStack_8,param_2);
  param_1[0x1e] = param_1[0x1e] + (int)piStack_8;
  return (int)piStack_8;
}

