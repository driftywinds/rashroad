
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 FUN_004d4f58(uint param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_14;
  
  if ((((param_2 == 0x4000) || (param_2 == 0x8000)) || (param_2 == 0x10000)) ||
     ((param_2 == 0x40000 || (param_2 == 0x20000)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  bVar2 = true;
  if (bVar1) {
    if (param_1 == 0xfffffffe) {
      puVar3 = (undefined4 *)thunk_FUN_004dc155();
      *puVar3 = 9;
      ExceptionList = local_14;
      return 0xffffffff;
    }
    if (((int)param_1 < 0) || (DAT_005d6570 <= param_1)) {
      bVar2 = false;
    }
    if (bVar2) {
      iVar4 = (param_1 & 0x3f) * 0x38;
      if ((*(byte *)((&DAT_005d6308)[(int)param_1 >> 6] + 0x28 + iVar4) & 1) != 0) {
        ___acrt_lowio_lock_fh(param_1);
        uVar5 = 0xffffffff;
        if ((*(byte *)((&DAT_005d6308)[(int)param_1 >> 6] + 0x28 + iVar4) & 1) == 0) {
          puVar3 = (undefined4 *)thunk_FUN_004dc155();
          *puVar3 = 9;
        }
        else {
          uVar5 = thunk_FUN_004d50c0(param_1,param_2);
        }
        FUN_004d5070();
        ExceptionList = local_14;
        return uVar5;
      }
    }
    puVar3 = (undefined4 *)thunk_FUN_004dc155();
    *puVar3 = 9;
  }
  else {
    puVar3 = (undefined4 *)thunk_FUN_004dc155();
    *puVar3 = 0x16;
  }
  thunk_FUN_004dbef6();
  ExceptionList = local_14;
  return 0xffffffff;
}

