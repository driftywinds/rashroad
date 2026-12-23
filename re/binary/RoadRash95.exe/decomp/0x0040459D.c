
bool ___dcrt_lowio_ensure_console_output_initialized(void)

{
  if (DAT_005a6380 == -2) {
    __dcrt_lowio_initialize_console_output();
  }
  return DAT_005a6380 != -1;
}

