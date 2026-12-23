
int FUN_004e54a2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (&DAT_00621000)[param_1];
  if (iVar1 == -1) {
    return 0;
  }
  if (iVar1 == 0) {
    iVar1 = FUN_004e54de(param_1,param_2,param_3,param_4);
  }
  return iVar1;
}

