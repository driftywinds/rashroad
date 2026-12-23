
void FUN_004e0ed1(int param_1)

{
  char cVar1;
  int local_8;
  
  if (DAT_005d6734 != 0) {
    return;
  }
  local_8 = param_1;
  cVar1 = thunk_FUN_004e0e22();
  if (cVar1 == '\0') {
    thunk_FUN_004e5867(&local_8);
  }
  if (local_8 != 0) {
    if (local_8 == 1) {
      DAT_005d6734 = 2;
      goto LAB_004e0f20;
    }
    if (local_8 == 2) {
      DAT_005d6734 = 1;
      goto LAB_004e0f20;
    }
    if (local_8 == 3) {
      DAT_005d6734 = 3;
      goto LAB_004e0f20;
    }
  }
  DAT_005d6734 = 4;
LAB_004e0f20:
  LOCK();
  UNLOCK();
  return;
}

