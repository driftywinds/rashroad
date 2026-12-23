
void FUN_0042b430(undefined4 param_1,undefined4 param_2,HANDLE param_3)

{
  double dVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (DAT_005ac0f8 == 0x40) {
    puVar4 = (undefined4 *)&DAT_006039a0;
    puVar5 = (undefined4 *)&DAT_005abcf8;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  dVar1 = DAT_00504fb8;
  DAT_005ac0f8 = DAT_005ac0f8 + -1;
  if (DAT_005ac0f8 < 1) {
    ReleaseSemaphore(param_3,1,(LPLONG)0x0);
    return;
  }
  pbVar3 = &DAT_005abcf9;
  do {
    pbVar3[-1] = (byte)(int)((double)pbVar3[-1] * dVar1);
    *pbVar3 = (byte)(int)((double)*pbVar3 * dVar1);
    pbVar3[1] = (byte)(int)((double)pbVar3[1] * dVar1);
    pbVar3 = pbVar3 + 4;
  } while ((int)pbVar3 < 0x5ac0f9);
                    /* WARNING: Could not recover jumptable at 0x0042b4e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_005cd4dc + 0x18))();
  return;
}

