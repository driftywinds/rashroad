
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0044ae20(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = DAT_00603714;
  piVar1 = *(int **)(*(int *)(DAT_005a69ec + 0x2fc) + 0x2c);
  iVar3 = piVar1[10];
  iVar5 = (piVar1[0x39] + piVar1[0x38]) / 2;
  if (*(char *)(iVar3 + 0x1c) == '\x02') {
    switch(*(undefined4 *)(iVar3 + 0x2c)) {
    case 2:
    case 5:
      DAT_00603714 = ~(piVar1[1] >> 8);
      break;
    default:
      break;
    case 4:
    case 6:
      DAT_00603714 = *(int *)(*piVar1 + 0x14) - (piVar1[1] >> 8);
    }
    iVar6 = (DAT_00603714 ^ (int)DAT_00603714 >> 0x1f) - ((int)DAT_00603714 >> 0x1f);
    if (iVar6 < 0x10) {
      iVar3 = (*(int *)(*(int *)((&DAT_005f3a80)
                                 [(int)(*(int *)(iVar3 + 8) + DAT_00603714 * 0x100) >> 8 & 0x7f] +
                                0xc) + 0xe4) +
              *(int *)(*(int *)((&DAT_005f3a80)
                                [(int)(*(int *)(iVar3 + 8) + DAT_00603714 * 0x100) >> 8 & 0x7f] +
                               0xc) + 0xe0)) / 2;
      iVar6 = (iVar5 - iVar3) * iVar6;
      iVar5 = ((int)((iVar6 >> 0x1f & 0xfU) + iVar6) >> 4) + iVar3;
    }
  }
  iVar3 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x28);
  iVar4 = ((int)((iVar3 >> 0x1f & 0xffU) + iVar3) >> 8) - iVar5;
  iVar6 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
  iVar3 = iVar4 - iVar6;
  if (iVar6 < 0xc9) {
    if (iVar6 < -200) {
      iVar3 = iVar4 + 200;
    }
  }
  else {
    iVar3 = iVar4 + -200;
  }
  if (((*(byte *)(DAT_005a69ec + 0xc0) & 0x10) != 0) || (DAT_005cd4e4 != 0)) {
    if (DAT_00616020 < 300) {
      DAT_00616020 = DAT_00616020 + 1;
    }
    if (DAT_00616024 < 900) {
      DAT_00616024 = DAT_00616024 + 3;
    }
  }
  _DAT_00603708 = iVar3 + iVar5;
  _DAT_0060370c = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x24) + DAT_00616020;
  if (_DAT_0060370c < 0x96) {
    _DAT_0060370c = 0x96;
  }
  DAT_00603714 = (*(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x138) - DAT_00616024) + -0x100;
  DAT_00603704 = (DAT_00603714 - uVar2) * 0x100;
  return;
}

