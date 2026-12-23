
void thunk_FUN_004564a0(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  int iVar6;
  
  thunk_FUN_00458540(&DAT_00504270);
  DAT_005ca79c = thunk_FUN_0042a010();
  if (DAT_005ca79c == 0) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_0045f770();
  }
  thunk_FUN_0045c520();
  iVar3 = thunk_FUN_00429ea0(8);
  if (iVar3 == 0) {
    DAT_006187d4 = 0;
  }
  else {
    DAT_006187d4 = thunk_FUN_0041c780();
    puVar1 = (uint *)(*(int *)(DAT_006187d4 + 8) + 0xc);
    *puVar1 = *puVar1 | 0x20;
  }
  iVar3 = thunk_FUN_00429ea0(8);
  if (iVar3 == 0) {
    DAT_006187d0 = 0;
  }
  else {
    DAT_006187d0 = thunk_FUN_0041c780();
    puVar1 = (uint *)(*(int *)(DAT_006187d0 + 8) + 0xc);
    *puVar1 = *puVar1 | 0x20;
  }
  iVar3 = 0;
  if (PTR_DAT_00596908 != (undefined *)0x0) {
    iVar6 = 0;
    do {
      if (*(int *)((int)&DAT_00596918 + iVar6) == 0) {
        iVar4 = thunk_FUN_00429ea0(8);
        *(int *)((int)&DAT_00596914 + iVar6) = iVar4;
        if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_0045f770();
        }
        *(int *)((int)&DAT_00596918 + iVar6) = iVar4;
      }
      iVar3 = iVar3 + 1;
      iVar6 = iVar3 * 0x14;
    } while ((&PTR_DAT_00596908)[iVar3 * 5] != (undefined *)0x0);
  }
  iVar3 = 0;
  if (PTR_DAT_00596908 != (undefined *)0x0) {
    iVar6 = 0;
    ppuVar5 = &PTR_DAT_00596908;
    do {
      iVar4 = *(int *)((int)&DAT_0059690c + iVar6);
      if (iVar4 == 0x43454c20) {
        iVar4 = thunk_FUN_0041c780();
        *(int *)((int)&DAT_00596918 + iVar6) = iVar4;
        if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_0045f770();
        }
      }
      else if (iVar4 == 0x414e494d) {
        thunk_FUN_004653e0();
      }
      else if (iVar4 == 0x50414c20) {
        *(int *)((int)&DAT_00596918 + iVar6) = *(int *)((int)&DAT_00596918 + iVar6) + 0xc;
      }
      puVar2 = (undefined4 *)((int)&DAT_00596918 + iVar6);
      iVar3 = iVar3 + 1;
      iVar6 = iVar3 * 0x14;
      *(undefined4 *)*ppuVar5 = *puVar2;
      ppuVar5 = &PTR_DAT_00596908 + iVar3 * 5;
    } while ((&PTR_DAT_00596908)[iVar3 * 5] != (undefined *)0x0);
  }
  thunk_FUN_00422b40();
  return;
}

