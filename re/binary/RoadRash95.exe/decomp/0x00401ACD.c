
int * __fastcall thunk_FUN_0046ee60(int *param_1,int param_2)

{
  if ((param_1 == (int *)0x0) && (param_1 = (int *)thunk_FUN_0042adf0(), param_1 == (int *)0x0)) {
    return (int *)0x0;
  }
  *param_1 = param_2;
  if (param_2 != 0) {
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return param_1;
}

