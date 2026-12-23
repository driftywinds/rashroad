
int FUN_004da048(char *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int local_8;
  
  local_8 = -1;
  iVar1 = common_sopen_dispatch<char>(param_1,param_2,param_3,param_4,&local_8,0);
  if (iVar1 != 0) {
    local_8 = -1;
  }
  return local_8;
}

