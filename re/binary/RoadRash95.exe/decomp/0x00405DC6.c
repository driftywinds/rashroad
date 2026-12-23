
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00444020(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    DAT_00616e80 = *(byte *)(DAT_005a69ec + 0x328) | 0xf0;
    DAT_00616e85 = 8;
    _DAT_00616e81 = DAT_006036e8;
    piVar2 = &DAT_0061af40;
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        (&DAT_00616e86)[*(char *)(iVar1 + 0x328)] = *(undefined1 *)(*(int *)(iVar1 + 0x2fc) + 0x1c8)
        ;
      }
      piVar2 = piVar2 + 1;
    } while ((int)piVar2 < 0x61af80);
    thunk_FUN_00450fe0(*(undefined1 *)(DAT_005a69ec + 0x328));
  }
  return;
}

