
undefined1 ___vcrt_uninitialize(char param_1)

{
  if (param_1 == '\0') {
    ___vcrt_uninitialize_ptd();
    ___vcrt_uninitialize_locks();
  }
  return 1;
}

