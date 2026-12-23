
void __fastcall thunk_FUN_0046eeb0(int *param_1,int param_2,int param_3,char param_4)

{
  *param_1 = param_2;
  if (param_2 != 0) {
    if (param_4 != '\0') {
      param_1[2] = 0;
      param_1[1] = 0;
      return;
    }
    param_1[2] = *(int *)(param_2 + 8) + -1;
    param_1[1] = param_3 * 0x100 + -0x100;
  }
  return;
}

