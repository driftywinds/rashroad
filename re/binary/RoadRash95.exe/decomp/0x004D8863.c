
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

longlong FUN_004d8863(uint param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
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
        lVar5 = -1;
        if ((*(byte *)(iVar3 + 0x28 + (&DAT_005d6308)[(int)param_1 >> 6]) & 1) == 0) {
          puVar2 = (undefined4 *)thunk_FUN_004dc155();
          *puVar2 = 9;
          puVar2 = (undefined4 *)thunk_FUN_004dc13b();
          *puVar2 = 0;
          lVar5 = -1;
        }
        else {
          lVar4 = thunk_FUN_004d9093(param_1,0,0,1);
          if ((lVar4 != -1) && (lVar5 = thunk_FUN_004d9093(param_1,0,0,2), lVar5 != lVar4)) {
            thunk_FUN_004d9093(param_1,lVar4,0);
          }
        }
        FUN_004d8999();
        ExceptionList = local_14;
        return lVar5;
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

