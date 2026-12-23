
void __fastcall thunk_FUN_00470c00(int *param_1,int param_2)

{
  if ((param_1 == (int *)0x0) && (param_1 = (int *)thunk_FUN_0042adf0(), param_1 == (int *)0x0)) {
    return;
  }
  param_1[1] = 0;
  *param_1 = param_2;
  if (param_2 != 0) {
    param_1[1] = (int)*(short *)(param_2 + 0xc);
    param_1[2] = 0;
  }
  return;
}

