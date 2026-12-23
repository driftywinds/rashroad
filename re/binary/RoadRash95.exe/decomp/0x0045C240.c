
uint __fastcall FUN_0045c240(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 == 8) {
    if ((DAT_005a69f0 != 0) && (param_1 == *(int *)(DAT_005a69f0 + 0x2fc))) {
      return 0xde;
    }
    if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
      if (DAT_0061af00 == param_1) {
        uVar2 = (uint)*(byte *)(*(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1e0) + 5);
      }
      else {
        uVar2 = 1;
        if (DAT_0058f1d8 + -1 < 2) {
          return 0xffffffff;
        }
        while ((&DAT_0061af00)[uVar2] != param_1) {
          uVar2 = uVar2 + 1;
          if (DAT_0058f1d8 + -1 <= (int)uVar2) {
            return 0xffffffff;
          }
        }
        iVar1 = *(int *)(param_1 + 0xc4);
        if (uVar2 == *(byte *)(*(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1e0) + 5)) {
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = (uint)*(char *)(*(int *)(param_1 + 0x1c4) + 0x328);
    }
    if (uVar2 != 0xffffffff) {
      return uVar2;
    }
  }
  if (iVar1 == 4) {
    if (param_1 == DAT_005a69f0) {
      return 0xde;
    }
    if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
      return (int)*(char *)(param_1 + 0x328);
    }
    if (DAT_0061af40 == param_1) {
      return (uint)*(byte *)(*(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1e0) + 5);
    }
    uVar2 = 1;
    if (1 < DAT_0058f1d8 + -1) {
      do {
        if ((&DAT_0061af40)[uVar2] == param_1) {
          if (uVar2 == *(byte *)(*(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1e0) + 5)) {
            uVar2 = 0;
          }
          return uVar2;
        }
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < DAT_0058f1d8 + -1);
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}

