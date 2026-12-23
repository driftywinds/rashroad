
void FUN_004e1033(void)

{
  char cVar1;
  int local_8;
  
  if (DAT_005d672c == 0) {
    local_8 = 0;
    cVar1 = thunk_FUN_004e0e22();
    if (cVar1 == '\0') {
      thunk_FUN_004e5805(&local_8);
    }
    DAT_005d672c = (local_8 == 1) + 1;
    LOCK();
    UNLOCK();
  }
  return;
}

