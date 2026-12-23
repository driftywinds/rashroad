
undefined4 thunk_FUN_00426a30(void)

{
  LONG LVar1;
  int iVar2;
  
  if ((DAT_005aaa68 != 0) && (DAT_005aaa5c == 0)) {
    DAT_005aaa5c = 1;
    thunk_FUN_00425f50();
    do {
      LVar1 = lineShutdown(DAT_005aaa68);
      iVar2 = FUN_00425cc0();
      if (iVar2 == 0) break;
    } while (LVar1 != 0);
    DAT_005aaa70 = 0;
    DAT_005ab688 = 0;
    DAT_005aaa68 = 0;
    DAT_005aaa74 = 0;
    DAT_005aaa78 = 0;
    DAT_005aaa5c = 0;
  }
  return 1;
}

