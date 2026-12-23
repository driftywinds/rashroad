
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

int thunk_FUN_004ee688(void)

{
  int iVar1;
  int iVar2;
  void *pvStack_14;
  
  iVar1 = thunk_FUN_004dccd3();
  if (((*(uint *)(iVar1 + 0x350) & DAT_005a6374) == 0) ||
     (iVar2 = *(int *)(iVar1 + 0x4c), iVar2 == 0)) {
    ___acrt_lock(4);
    iVar2 = __updatetlocinfoEx_nolock((int *)(iVar1 + 0x4c),DAT_005d62ac);
    FUN_004ee6e8();
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00404804();
    }
  }
  ExceptionList = pvStack_14;
  return iVar2;
}

