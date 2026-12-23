
void FUN_004e0e85(int param_1)

{
  char cVar1;
  int local_8;
  
  if (DAT_005d6730 == 0) {
    local_8 = param_1;
    cVar1 = thunk_FUN_004e0e22();
    if (cVar1 == '\0') {
      thunk_FUN_004e57a3(&local_8);
    }
    DAT_005d6730 = (local_8 == 1) + 1;
    LOCK();
    UNLOCK();
  }
  return;
}

