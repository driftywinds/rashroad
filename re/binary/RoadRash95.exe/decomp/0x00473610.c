
int * __fastcall FUN_00473610(int *param_1,int param_2)

{
  if ((param_1 == (int *)0x0) && (param_1 = (int *)thunk_FUN_0042adf0(), param_1 == (int *)0x0)) {
    return (int *)0x0;
  }
  *param_1 = param_2;
  if (param_2 != 0) {
    param_1[3] = 0;
    param_1[4] = param_2 + 0x10;
    param_1[5] = (uint)*(byte *)(param_2 + 0x18) << 0x10;
    param_1[6] = (uint)*(byte *)(param_2 + 0x19) << 0x10;
    param_1[7] = (uint)*(byte *)(param_2 + 0x1c) << 0x10;
    param_1[8] = (uint)*(byte *)(param_2 + 0x1d) << 0x10;
    param_1[2] = 0;
    param_1[1] = *(int *)(param_2 + -0x10 + *(int *)(param_2 + 8) * 0x24) << 8;
  }
  return param_1;
}

