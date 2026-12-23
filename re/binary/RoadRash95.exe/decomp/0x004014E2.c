
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_00422b40(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00458540(&DAT_005043ac);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_00445150(&DAT_005aaa08);
    DAT_005aaa04 = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0x2002;
      *(undefined4 *)(iVar1 + 0x28) = 1;
      iVar1 = thunk_FUN_00458e00();
      if (iVar1 != 0) {
        if (DAT_005a292a == '\0') {
          DAT_005aaa18 = 0xffffffff;
          DAT_005aaa14 = 0x10;
        }
        else {
          DAT_005aaa18 = 0xfffffffe;
          DAT_005aaa14 = 0xf;
        }
        _DAT_005aa9e0 = 0x10;
        _DAT_005aa9d4 = 0x10;
        return 0;
      }
      thunk_FUN_0042ac50();
    }
  }
  return 0xffffffff;
}

