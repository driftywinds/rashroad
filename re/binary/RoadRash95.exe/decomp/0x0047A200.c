
void __fastcall FUN_0047a200(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0xfe) {
    *(undefined4 *)(param_1[100] + 0xc) = param_3;
    return;
  }
  if (param_2 - 0xe0U < 0x10) {
    *(undefined4 *)(param_1[100] + -0x370 + param_2 * 4) = param_3;
    return;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x41;
  *(int *)(*param_1 + 0x18) = param_2;
  (**(code **)*param_1)();
  return;
}

