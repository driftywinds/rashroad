
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0045d290(void)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  size_t _Count;
  
  iVar4 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1e0);
  iVar1 = *(int *)(iVar4 + 0x3c);
  if (iVar1 == 0) {
    DAT_005cd3ff = '\0';
  }
  else {
    DAT_005cd3ff = (char)((iVar1 * 0x1e + -0x1e) / (*(int *)(iVar4 + 0x34) + -1)) + '\x01';
  }
  if (*(int *)(DAT_005a69ec + 0x2f0) == 0) {
    DAT_005cd400 = '\0';
  }
  else {
    DAT_005cd400 = (char)((*(int *)(DAT_005a69ec + 0x2f0) * 0x1e + -0x1e) /
                         (*(int *)(DAT_005a69ec + 0x2ec) + -1)) + '\x01';
  }
  _Count = 0x27;
  pcVar3 = (char *)thunk_FUN_00433260();
  _strncpy(&DAT_005cd3a0,pcVar3,_Count);
  iVar4 = DAT_006044a4;
  if ((*(byte *)(*(int *)(DAT_005a69ec + 0x2fc) + 0xc0) & 0x10) == 0) {
    DAT_005cd3fc = *(char *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc);
  }
  else {
    DAT_005cd3fc = DAT_006185b8 + '\x01';
    DAT_0061aec8 = DAT_005cd3fc;
  }
  if (DAT_006044a4 == 0) {
    DAT_005cd3c8 = 0;
  }
  else {
    if (*(int *)(*(int *)(DAT_006044a4 + 0x1c4) + 0x324) == -1) {
      pcVar3 = (char *)thunk_FUN_00441230();
    }
    else {
      pcVar3 = *(char **)(DAT_005cd49c +
                         *(int *)(&DAT_0058e868 +
                                 *(char *)(*(int *)(DAT_006044a4 + 0x1d8) + 0x165) * 4) * 4);
    }
    _strncpy(&DAT_005cd3c8,pcVar3,0x27);
    iVar1 = *(int *)(*(int *)(iVar4 + 0x1e0) + 0x3c);
    if (iVar1 != 0) {
      DAT_005cd401 = (char)((iVar1 * 0x1e + -0x1e) / (*(int *)(*(int *)(iVar4 + 0x1e0) + 0x34) + -1)
                           ) + '\x01';
      goto LAB_0045d3d0;
    }
  }
  DAT_005cd401 = '\0';
LAB_0045d3d0:
  cVar2 = thunk_FUN_00440040();
  if (cVar2 == '\0') {
    iVar4 = (*(int *)(DAT_005a69ec + 0x44) >> 8) + -0x32;
    iVar4 = iVar4 / 0x21 + (iVar4 >> 0x1f);
  }
  else {
    iVar4 = (*(int *)(DAT_005a69ec + 0x44) >> 5) + -400;
    iVar4 = iVar4 / 0xa5 + (iVar4 >> 0x1f);
  }
  DAT_005cd3fd = (char)iVar4 - (char)(iVar4 >> 0x1f);
  if (0 < DAT_00590dc8) {
    if (((int)(DAT_006187dc + (DAT_006187dc >> 0x1f & 0xffU)) >> 8 < DAT_00590dc0) &&
       ((*(byte *)(DAT_005a69ec + 0xc0) & 0x20) == 0)) {
      DAT_005cd3fe = DAT_005cd3fe + 1;
      if (_DAT_00590dc4 < (int)(uint)DAT_005cd3fe) {
        DAT_005cd3fe = 0;
      }
    }
    else {
      DAT_005cd3fe = DAT_00590dc4;
    }
  }
  if (DAT_005ac1d0 == '\0') {
    iVar4 = *(int *)(DAT_005a69ec + 0xec);
    iVar4 = (((iVar4 >> 0xc) + (iVar4 >> 9) + (iVar4 >> 7)) * 0x800) / 200;
    DAT_005cd3f4 = iVar4 + -0x400;
    if (DAT_005cd3f4 < 0) {
      DAT_005cd3f4 = iVar4 + 0xc00;
    }
  }
  else {
    cVar2 = thunk_FUN_00440040();
    iVar4 = *(int *)(DAT_005a69ec + 0xec);
    if (cVar2 == '\0') {
      DAT_005cd3f4 = (iVar4 >> 0xc) + (iVar4 >> 9) + (iVar4 >> 7);
    }
    else {
      DAT_005cd3f4 = (((iVar4 >> 0xc) + (iVar4 >> 9) + (iVar4 >> 7)) * 0x10) / 10;
    }
    if (DAT_005cd3f4 < 0) {
      DAT_005cd3f4 = 0;
    }
    iVar4 = *(int *)(DAT_005a69ec + 0x108);
    DAT_005cd3f8 = (iVar4 >> 0xc) + (iVar4 >> 9) + (iVar4 >> 7);
    if (DAT_005ac1d0 != '\0') {
      return;
    }
  }
  iVar4 = *(int *)(DAT_005a69ec + 0x2dc) / 0x2c;
  DAT_005cd3f0 = iVar4 + -0x400;
  if (DAT_005cd3f0 < 0) {
    DAT_005cd3f0 = iVar4 + 0xc00;
  }
  return;
}

