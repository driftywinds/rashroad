
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004770d0(void)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_005959e4 == 0x184) {
    if ((&DAT_005d50c4)[DAT_0061805a] != 0) {
      (&DAT_005d50e4)[DAT_0061805a] = (&DAT_005d50e4)[DAT_0061805a] + 1;
      do {
        iVar1 = thunk_FUN_004758c0();
      } while (iVar1 != 0);
      uVar2 = (uint)DAT_0061805a;
      if (((&DAT_005d5190)[uVar2] == 0) || (0x17 < (int)(&DAT_005d50e4)[uVar2])) {
        FUN_00403053();
        return;
      }
      if (((&DAT_005ce8d8)[uVar2] != 0) && ((&DAT_005d5190)[uVar2] == 1)) {
        _DAT_005d5180 = 0;
        thunk_FUN_00475990();
        return;
      }
    }
  }
  else {
    uVar2 = 0;
    do {
      (&DAT_005d5124)[uVar2] = (&DAT_005d5124)[uVar2] + 1;
      (&DAT_005d50e4)[uVar2] = (&DAT_005d50e4)[uVar2] + 1;
      do {
        iVar1 = thunk_FUN_004758c0();
      } while (iVar1 != 0);
      if (((&DAT_005d5190)[uVar2] == 0) || (0x18 < (int)(&DAT_005d50e4)[uVar2])) {
        FUN_00403053();
      }
      else if (((&DAT_005ce8d8)[uVar2] != 0) && ((&DAT_005d5190)[uVar2] == 1)) {
        thunk_FUN_00475990();
      }
      if ((((&DAT_005d514c)[uVar2] != '\0') && ((&DAT_005ce8d8)[uVar2] == 0)) &&
         (iVar1 = thunk_FUN_004758c0(), iVar1 == 0)) {
        thunk_FUN_00456f50();
        thunk_FUN_00475c40();
        if (7 < uVar2) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_0048876f();
        }
        (&DAT_005d514c)[uVar2] = 0;
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < 8);
  }
  return;
}

