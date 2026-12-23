
int __fastcall thunk_FUN_0044fdf0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_005c5609 != '\0') {
    iVar2 = 1;
    if (1 < DAT_0058f1d8 + -1) {
      do {
        iVar1 = (&DAT_0061af40)[iVar2];
        if ((iVar1 != 0) && (*(char *)(iVar1 + 0x328) == param_1)) {
          return iVar1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_0058f1d8 + -1);
    }
    if ((DAT_005a69f0 != 0) && (param_1 == 0xf)) {
      return DAT_005a69f0;
    }
  }
  return 0;
}

