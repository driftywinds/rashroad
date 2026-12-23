
int * __fastcall thunk_FUN_0046f7b0(int *param_1,int param_2)

{
  if ((param_1 == (int *)0x0) && (param_1 = (int *)thunk_FUN_0042adf0(), param_1 == (int *)0x0)) {
    return (int *)0x0;
  }
  *param_1 = param_2;
  if (param_2 != 0) {
    param_1[3] = 0;
    param_1[2] = 0;
    thunk_FUN_00470a40();
    param_1[9] = 0;
    param_1[0xb] = 0;
    param_1[10] = (*(byte *)((int)param_1 + 0x1b) + 1) * (uint)*(byte *)(param_1 + 6) +
                  (param_1[2] >> 8);
  }
  return param_1;
}

