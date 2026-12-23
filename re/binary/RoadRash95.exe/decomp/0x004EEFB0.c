
bool FUN_004eefb0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  
  iVar3 = FUN_004eef50(param_1);
  if ((iVar3 != 0) || (param_2 == 0)) {
    return true;
  }
  psVar2 = (short *)*param_3;
  psVar4 = psVar2;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  iVar3 = _GetPrimaryLen(psVar2);
  return iVar3 != (int)psVar4 - (int)(psVar2 + 1) >> 1;
}

