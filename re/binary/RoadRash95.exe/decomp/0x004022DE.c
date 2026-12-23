
void thunk_FUN_004799d0(void)

{
  if (0 < DAT_005d5218) {
    LOCK();
    DAT_005d5218 = DAT_005d5218 + -1;
    UNLOCK();
    if (DAT_005d5218 == 0) {
      MFShutdown();
                    /* WARNING: Could not recover jumptable at 0x004799eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      CoUninitialize();
      return;
    }
  }
  return;
}

