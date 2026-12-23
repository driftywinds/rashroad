
void thunk_FUN_004e107b(void)

{
  char cVar1;
  int iStack_8;
  
  if (DAT_005d6730 == 0) {
    iStack_8 = 1;
    cVar1 = thunk_FUN_004e0e22();
    if (cVar1 == '\0') {
      thunk_FUN_004e57a3(&iStack_8);
    }
    DAT_005d6730 = (iStack_8 == 1) + 1;
    LOCK();
    UNLOCK();
  }
  return;
}

