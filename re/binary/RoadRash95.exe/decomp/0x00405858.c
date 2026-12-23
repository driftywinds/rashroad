
void FID_conflict____dcrt_terminate_console_output(void)

{
  if ((DAT_005a6380 != (HANDLE)0xffffffff) && (DAT_005a6380 != (HANDLE)0xfffffffe)) {
    CloseHandle(DAT_005a6380);
  }
  return;
}

