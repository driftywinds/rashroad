
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

int FUN_004d86fe(uint param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  void *local_14;
  
  if (param_1 == 0xfffffffe) {
    puVar2 = (undefined4 *)thunk_FUN_004dc13b();
    *puVar2 = 0;
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 9;
  }
  else {
    if (((int)param_1 < 0) || (DAT_005d6570 <= param_1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      iVar3 = (param_1 & 0x3f) * 0x38;
      if ((*(byte *)(iVar3 + 0x28 + (&DAT_005d6308)[(int)param_1 >> 6]) & 1) != 0) {
        ___acrt_lowio_lock_fh(param_1);
        iVar4 = -1;
        if ((*(byte *)(iVar3 + 0x28 + (&DAT_005d6308)[(int)param_1 >> 6]) & 1) == 0) {
          puVar2 = (undefined4 *)thunk_FUN_004dc155();
          *puVar2 = 9;
          puVar2 = (undefined4 *)thunk_FUN_004dc13b();
          *puVar2 = 0;
        }
        else {
          iVar3 = thunk_FUN_004d8fcd(param_1,0,1);
          if ((iVar3 != -1) && (iVar4 = thunk_FUN_004d8fcd(param_1,0,2), iVar3 != iVar4)) {
            thunk_FUN_004d8fcd(param_1,iVar3,0);
          }
        }
        FUN_004d8814();
        ExceptionList = local_14;
        return iVar4;
      }
    }
    puVar2 = (undefined4 *)thunk_FUN_004dc13b();
    *puVar2 = 0;
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 9;
    thunk_FUN_004dbef6();
  }
  ExceptionList = local_14;
  return -1;
}

