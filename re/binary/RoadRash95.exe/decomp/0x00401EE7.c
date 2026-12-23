
void thunk_FUN_00456350(void)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  
  thunk_FUN_00458540(&DAT_00506354);
  DAT_005ca7a0 = thunk_FUN_0042a010();
  if (DAT_005ca7a0 == 0) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_0045f770();
  }
  iVar4 = 0;
  if (PTR_DAT_005968cc != (undefined *)0x0) {
    iVar3 = 0;
    do {
      if (*(int *)((int)&DAT_005968dc + iVar3) == 0) {
        iVar1 = thunk_FUN_00429ea0(8);
        *(int *)((int)&DAT_005968d8 + iVar3) = iVar1;
        if (iVar1 != 0) {
          *(int *)((int)&DAT_005968dc + iVar3) = iVar1;
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar4 * 0x14;
    } while ((&PTR_DAT_005968cc)[iVar4 * 5] != (undefined *)0x0);
  }
  iVar4 = 0;
  if (PTR_DAT_005968cc != (undefined *)0x0) {
    iVar3 = 0;
    ppuVar2 = &PTR_DAT_005968cc;
    do {
      if (*(int *)((int)&DAT_005968dc + iVar3) != 0) {
        if (*(int *)((int)&DAT_005968d0 + iVar3) == 0x43454c20) {
          iVar1 = thunk_FUN_0041c780();
          *(int *)((int)&DAT_005968dc + iVar3) = iVar1;
          if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_0045f770();
          }
        }
        else if (*(int *)((int)&DAT_005968d0 + iVar3) == 0x414e494d) {
          thunk_FUN_004653e0();
        }
        *(undefined4 *)*ppuVar2 = *(undefined4 *)((int)&DAT_005968dc + iVar3);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar4 * 0x14;
      ppuVar2 = &PTR_DAT_005968cc + iVar4 * 5;
    } while ((&PTR_DAT_005968cc)[iVar4 * 5] != (undefined *)0x0);
  }
  DAT_006128e8 = thunk_FUN_0045eac0();
  return;
}

