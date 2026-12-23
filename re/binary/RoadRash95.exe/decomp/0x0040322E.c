
int thunk_FUN_004ee0b0(short *param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  
  sVar1 = *param_1;
  psVar3 = param_1;
  while ((sVar1 != 0 && (iVar2 = thunk_FUN_004fef4b(param_2,sVar1), iVar2 == 0))) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  return (int)psVar3 - (int)param_1 >> 1;
}

