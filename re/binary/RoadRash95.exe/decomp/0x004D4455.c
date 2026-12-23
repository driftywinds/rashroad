
int FUN_004d4455(short *param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  iVar2 = 0;
  sVar4 = *param_1;
  if (sVar4 != 0) {
    iVar3 = iVar2;
    do {
      iVar2 = iVar3 + 1;
      if (sVar4 == 0x3d) {
        iVar2 = iVar3;
      }
      psVar1 = param_1;
      do {
        sVar4 = *psVar1;
        psVar1 = psVar1 + 1;
      } while (sVar4 != 0);
      param_1 = param_1 + ((int)psVar1 - (int)(param_1 + 1) >> 1) + 1;
      sVar4 = *param_1;
      iVar3 = iVar2;
    } while (sVar4 != 0);
  }
  return iVar2;
}

