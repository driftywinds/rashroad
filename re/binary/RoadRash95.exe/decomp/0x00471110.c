
void __fastcall FUN_00471110(int *param_1,int param_2,int param_3)

{
  *param_1 = param_2;
  if (param_2 != 0) {
    if (param_3 == 0) {
      param_1[2] = 0;
      param_1[1] = 0;
      param_1[3] = 0;
      return;
    }
    param_1[2] = *(int *)(param_2 + 8) + -1;
    param_1[1] = param_3;
    param_1[3] = param_3 >> 8;
  }
  return;
}

