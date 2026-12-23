
undefined4 FUN_004dce41(void)

{
  int iVar1;
  
  DAT_005d62a8 = thunk_FUN_004e6325();
  DAT_005a5b90 = thunk_FUN_004e59cc(destroy_fls);
  if (DAT_005a5b90 != -1) {
    iVar1 = thunk_FUN_004dcd37();
    if (iVar1 != 0) {
      return 1;
    }
    ___acrt_uninitialize_ptd(0);
  }
  return 0;
}

