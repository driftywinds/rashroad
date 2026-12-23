
undefined4 thunk_FUN_00458e00(void)

{
  int iVar1;
  
  iVar1 = FUN_00458cc0(&DAT_005cab58,0x146);
  if (iVar1 != 0) {
    iVar1 = FUN_00458cc0(&DAT_005cb588,0x2d);
    if (iVar1 != 0) {
      iVar1 = FUN_00458cc0(&DAT_005cb6f0,0x146);
      if (iVar1 != 0) {
        iVar1 = FUN_00458cc0(&DAT_005cc120,0x2d);
        if (iVar1 != 0) {
          return 1;
        }
      }
    }
  }
  if (DAT_005cab48 != 0) {
    DAT_005cab48 = 0;
    thunk_FUN_0042ac50();
  }
  if (DAT_005cab38 != 0) {
    DAT_005cab38 = 0;
    thunk_FUN_0042ac50();
  }
  if (DAT_005cab28 != 0) {
    DAT_005cab28 = 0;
    thunk_FUN_0042ac50();
  }
  if (DAT_005cab18 != 0) {
    DAT_005cab18 = 0;
    thunk_FUN_0042ac50();
  }
  return 0;
}

