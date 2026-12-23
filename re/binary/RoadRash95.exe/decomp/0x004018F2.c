
void ___vcrt_lock(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_005d5680 + param_1 * 0x18));
  return;
}

