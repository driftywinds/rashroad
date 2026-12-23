
int __fastcall thunk_FUN_00461e60(int *param_1,int *param_2,uint param_3)

{
  if ((param_3 & 1) == 0) {
    if (param_3 == 2) {
      return *param_1 - *param_2 >> 4;
    }
    return *param_2 - *param_1 >> 4;
  }
  if (param_3 == 1) {
    return param_2[3] - param_1[3] >> 0xc;
  }
  return param_1[3] - param_2[3] >> 0xc;
}

