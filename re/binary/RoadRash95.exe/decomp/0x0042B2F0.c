
void FUN_0042b2f0(undefined4 param_1,undefined4 param_2,HANDLE param_3)

{
  double dVar1;
  double *pdVar2;
  int iVar3;
  double dVar4;
  
  dVar1 = DAT_00504fb8;
  if (DAT_005ac0f8 == 0x40) {
    pdVar2 = (double *)&DAT_00591fb8;
    do {
      dVar4 = pdVar2[-1] * dVar1;
      *pdVar2 = dVar4;
      pdVar2[1] = dVar4 * dVar1;
      pdVar2 = pdVar2 + 2;
    } while ((int)pdVar2 < 0x5921a8);
  }
  DAT_005ac0f8 = DAT_005ac0f8 + -1;
  if (DAT_005ac0f8 < 1) {
    ReleaseSemaphore(param_3,1,(LPLONG)0x0);
    return;
  }
  dVar1 = *(double *)(&DAT_00591fa8 + DAT_005ac0f8 * 8);
  iVar3 = 0;
  do {
    (&DAT_005abcf8)[iVar3] = (char)(int)((double)(byte)(&DAT_006039a0)[iVar3] * dVar1);
    (&DAT_005abcf9)[iVar3] = (char)(int)((double)(byte)(&DAT_006039a1)[iVar3] * dVar1);
    (&DAT_005abcfa)[iVar3] = (char)(int)((double)(byte)(&DAT_006039a2)[iVar3] * dVar1);
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x400);
                    /* WARNING: Could not recover jumptable at 0x0042b3dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_005cd4dc + 0x18))();
  return;
}

