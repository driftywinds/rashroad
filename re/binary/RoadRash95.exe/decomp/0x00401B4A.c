
void ___acrt_unlock(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_005d6578 + param_1 * 0x18));
  return;
}

