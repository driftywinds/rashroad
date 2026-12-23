
void FUN_004a4931(undefined4 param_1,char param_2,int param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_3) {
    do {
      thunk_FUN_004b7b51((short)param_2,param_4,param_5);
      if (*param_4 == -1) {
        return;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return;
}

