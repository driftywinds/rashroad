
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_004e083b(int *param_1)

{
  uint *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  cVar2 = thunk_FUN_004e07ee(param_1);
  if (cVar2 != '\0') {
    piVar3 = (int *)___acrt_iob_func(1);
    if (param_1 == piVar3) {
      piVar3 = &DAT_005d6300;
    }
    else {
      piVar3 = (int *)___acrt_iob_func(2);
      if (param_1 != piVar3) {
        return 0;
      }
      piVar3 = &DAT_005d6304;
    }
    _DAT_005d5730 = _DAT_005d5730 + 1;
    puVar1 = (uint *)(param_1 + 3);
    if ((*puVar1 & 0x4c0) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x282;
      UNLOCK();
      if (*piVar3 == 0) {
        iVar4 = FUN_00403a76(0x1000);
        *piVar3 = iVar4;
        thunk_FUN_004dd020(0);
      }
      if (*piVar3 == 0) {
        param_1[2] = 2;
        param_1[1] = (int)(param_1 + 5);
        *param_1 = (int)(param_1 + 5);
        param_1[6] = 2;
      }
      else {
        param_1[1] = *piVar3;
        *param_1 = *piVar3;
        param_1[2] = 0x1000;
        param_1[6] = 0x1000;
      }
      return 1;
    }
  }
  return 0;
}

