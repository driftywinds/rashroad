
int thunk_FUN_004e10f8(void)

{
  char cVar1;
  int iVar2;
  int iStack_8;
  
  if (DAT_005d6734 != 0) {
    return DAT_005d6734;
  }
  iVar2 = 2;
  iStack_8 = 2;
  cVar1 = thunk_FUN_004e0e22();
  if (cVar1 == '\0') {
    thunk_FUN_004e5867(&iStack_8);
  }
  if (iStack_8 != 0) {
    if (iStack_8 == 1) goto LAB_004e1145;
    if (iStack_8 == 2) {
      iVar2 = 1;
      goto LAB_004e1145;
    }
    if (iStack_8 == 3) {
      iVar2 = 3;
      goto LAB_004e1145;
    }
  }
  iVar2 = 4;
LAB_004e1145:
  LOCK();
  UNLOCK();
  DAT_005d6734 = iVar2;
  return iVar2;
}

