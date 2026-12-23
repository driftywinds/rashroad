
undefined4 __fastcall thunk_FUN_00429d00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    DAT_006185dc = 2;
    return 2;
  }
  iVar1 = FUN_004293a0();
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    while (iVar1 != 0) {
      iVar2 = 0;
      if (0 < *(int *)(iVar1 + 8)) {
        iVar3 = 0;
        do {
          if (*(int *)(iVar3 + 0x24 + iVar1) != 0) {
            if ((*(byte *)(iVar3 + 0x20 + iVar1) & 1) != 0) {
              thunk_FUN_0042acf0();
            }
            *(undefined4 *)(iVar3 + 0x24 + iVar1) = 0;
          }
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + 0x20;
        } while (iVar2 < *(int *)(iVar1 + 8));
      }
      iVar1 = *(int *)(iVar1 + 0xc);
      if ((*(byte *)(param_1 + 0x24) & 1) != 0) {
        thunk_FUN_0042acf0();
      }
    }
    thunk_FUN_0042ac50();
    thunk_FUN_0042acf0();
  }
  return DAT_006185dc;
}

