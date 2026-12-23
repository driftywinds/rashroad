
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 thunk_FUN_004dac68(uint param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvStack_14;
  
  if (param_1 == 0xfffffffe) {
    puVar2 = (undefined4 *)thunk_FUN_004dc13b();
    *puVar2 = 0;
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 9;
    ExceptionList = pvStack_14;
    return 0xffffffff;
  }
  if (((int)param_1 < 0) || (DAT_005d6570 <= param_1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    iVar3 = (param_1 & 0x3f) * 0x38;
    if ((*(byte *)((&DAT_005d6308)[(int)param_1 >> 6] + 0x28 + iVar3) & 1) != 0) {
      if (param_3 < 0x80000000) {
        ___acrt_lowio_lock_fh(param_1);
        uVar4 = 0xffffffff;
        if ((*(byte *)((&DAT_005d6308)[(int)param_1 >> 6] + 0x28 + iVar3) & 1) == 0) {
          puVar2 = (undefined4 *)thunk_FUN_004dc155();
          *puVar2 = 9;
          puVar2 = (undefined4 *)thunk_FUN_004dc13b();
          *puVar2 = 0;
        }
        else {
          uVar4 = thunk_FUN_004dadc7(param_1,param_2,param_3);
        }
        FUN_004dad79();
        ExceptionList = pvStack_14;
        return uVar4;
      }
      puVar2 = (undefined4 *)thunk_FUN_004dc13b();
      *puVar2 = 0;
      puVar2 = (undefined4 *)thunk_FUN_004dc155();
      *puVar2 = 0x16;
      goto LAB_004dacc1;
    }
  }
  puVar2 = (undefined4 *)thunk_FUN_004dc13b();
  *puVar2 = 0;
  puVar2 = (undefined4 *)thunk_FUN_004dc155();
  *puVar2 = 9;
LAB_004dacc1:
  thunk_FUN_004dbef6();
  ExceptionList = pvStack_14;
  return 0xffffffff;
}

