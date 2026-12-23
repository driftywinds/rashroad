
int __fastcall FUN_00422c70(int param_1,int param_2,int param_3,int param_4)

{
  if (param_3 == param_1) {
    return param_1;
  }
  return (int)((double)param_1 -
              (double)param_2 / (double)((param_4 - param_2) / (param_3 - param_1)));
}

