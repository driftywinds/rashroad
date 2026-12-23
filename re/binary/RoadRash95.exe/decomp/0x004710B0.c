
void __fastcall FUN_004710b0(int *param_1,int param_2,undefined1 param_3)

{
  if ((param_1 == (int *)0x0) && (param_1 = (int *)thunk_FUN_0042adf0(), param_1 == (int *)0x0)) {
    return;
  }
  *param_1 = param_2;
  if (param_2 != 0) {
    param_1[2] = 0;
    param_1[1] = 0;
    param_1[3] = 0;
  }
  *(undefined1 *)(param_1 + 4) = param_3;
  return;
}

