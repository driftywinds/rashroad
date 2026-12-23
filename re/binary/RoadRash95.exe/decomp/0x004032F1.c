
undefined4 thunk_FUN_004ec354(uint param_1,HANDLE param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if ((-1 < (int)param_1) && (param_1 < DAT_005d6570)) {
    iVar3 = (param_1 & 0x3f) * 0x38;
    if (*(int *)(iVar3 + 0x18 + (&DAT_005d6308)[param_1 >> 6]) == -1) {
      iVar1 = thunk_FUN_004d37a5();
      if (iVar1 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_004ec3b9;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_004ec3b9:
      *(HANDLE *)((&DAT_005d6308)[param_1 >> 6] + 0x18 + iVar3) = param_2;
      return 0;
    }
  }
  puVar2 = (undefined4 *)thunk_FUN_004dc155();
  *puVar2 = 9;
  puVar2 = (undefined4 *)thunk_FUN_004dc13b();
  *puVar2 = 0;
  return 0xffffffff;
}

