
undefined4 ___vcrt_uninitialize_ptd(void)

{
  if (DAT_005a5950 != -1) {
    ___vcrt_FlsFree(DAT_005a5950);
    DAT_005a5950 = -1;
  }
  return 1;
}

