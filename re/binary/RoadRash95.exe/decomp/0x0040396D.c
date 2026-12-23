
undefined4 ___acrt_uninitialize_ptd(void)

{
  if (DAT_005a5b90 != -1) {
    thunk_FUN_004e59db(DAT_005a5b90);
    DAT_005a5b90 = -1;
  }
  return 1;
}

