
char * thunk_FUN_00493343(char *param_1,int param_2,char *param_3,uint param_4)

{
  if (param_2 - (int)param_1 < (int)param_4) {
    param_4 = param_2 - (int)param_1;
  }
  und_memcpy(param_1,param_3,param_4);
  return param_1 + param_4;
}

