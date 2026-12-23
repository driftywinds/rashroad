
int __fastcall FUN_004740f0(int *param_1,int *param_2,int param_3)

{
  return ((((param_2[1] - param_1[1]) * 0x10000) / (*param_2 - *param_1)) * (param_3 - *param_1) >>
         0x10) + param_1[1];
}

