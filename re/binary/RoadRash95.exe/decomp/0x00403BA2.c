
int __fastcall thunk_FUN_0044cf10(int param_1,int param_2,byte param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iStack_c;
  int iStack_8;
  
  iVar3 = *(int *)(param_1 + 0xe0);
  param_2 = param_2 >> 8;
  if ((iVar3 <= param_2) && (param_2 <= *(int *)(param_1 + 0xe4))) {
    return 0;
  }
  switch(*(undefined1 *)(param_1 + 0x3c)) {
  case 0:
    bVar1 = *(byte *)(param_1 + 0x37);
    if ((bVar1 & 0x20) == 0) {
      if (*(int *)(param_1 + 0xe4) < param_2) {
        if (((param_2 < *(int *)(param_1 + 0xec)) || ((bVar1 & 0x18) != 0)) ||
           (*(char *)(param_1 + 0x149) == -1)) goto LAB_0044d286;
      }
      else {
        if ((*(int *)(param_1 + 0xe8) < param_2) || ((bVar1 & 0x18) != 0)) goto LAB_0044d383;
        if (*(char *)(param_1 + 0x148) == -1) {
          return *(int *)(param_1 + 0x140);
        }
      }
      return 999;
    }
    break;
  case 1:
    iVar4 = *(int *)(param_1 + 0x158);
    if (iVar4 < param_2) {
      iVar3 = *(int *)(param_1 + 0x160);
      if (iVar3 != 0) {
        iVar7 = *(int *)(param_1 + 0x15c) - iVar4;
        iVar2 = -iVar3;
        if (-1 < iVar3) {
          iVar2 = iVar3;
        }
        if ((iVar2 * 2 < iVar7) && (param_2 - iVar4 < *(int *)(param_1 + 0x15c))) {
          return (iVar3 * (param_2 - iVar4)) / iVar7;
        }
        return iVar3;
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 0x14c);
      if (param_2 < iVar4) {
        iVar2 = *(int *)(param_1 + 0x154);
        if (iVar2 != 0) {
          iVar5 = iVar4 - *(int *)(param_1 + 0x150);
          iVar7 = -iVar2;
          if (-1 < iVar2) {
            iVar7 = iVar2;
          }
          if (iVar5 <= iVar7 * 2) {
            return iVar2;
          }
          if (*(int *)(param_1 + 0x150) < iVar4 - param_2) {
            return (iVar2 * (iVar3 - (iVar4 - param_2))) / iVar5;
          }
          return iVar2;
        }
      }
    }
    break;
  case 3:
    if (param_2 <= iVar3) {
LAB_0044d383:
      return *(int *)(param_1 + 0x140);
    }
LAB_0044d286:
    return *(int *)(param_1 + 0x144);
  case 4:
    iVar4 = *(int *)(param_1 + 0xc);
    iStack_8 = *(int *)(param_1 + 0xe4);
    uVar6 = (uint)param_3;
    if (iStack_8 != *(int *)(iVar4 + 0xe4)) {
      iVar2 = (*(int *)(iVar4 + 0xe4) - iStack_8) * uVar6;
      iVar3 = *(int *)(param_1 + 0xe0);
      iStack_8 = iStack_8 + ((int)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8);
    }
    if (iStack_8 < param_2) {
      iStack_c = *(int *)(param_1 + 0xec);
      if (iStack_c != *(int *)(iVar4 + 0xec)) {
        iVar3 = (*(int *)(iVar4 + 0xec) - iStack_c) * uVar6;
        iStack_c = *(int *)(param_1 + 0xec) + ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8);
      }
      if (param_2 < iStack_c) goto LAB_0044d286;
      iVar3 = (*(int *)(iVar4 + 0xf8) - *(int *)(param_1 + 0xf8)) * uVar6;
      iVar3 = *(int *)(param_1 + 0xf8) + ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8);
      if (param_2 <= iVar3) {
        iStack_8 = *(int *)(param_1 + 0x144);
        if (iStack_8 != *(int *)(iVar4 + 0x144)) {
          iVar2 = (*(int *)(iVar4 + 0x144) - iStack_8) * uVar6;
          iStack_8 = iStack_8 + ((int)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8);
        }
        iVar2 = *(int *)(param_1 + 0xfc);
        iVar4 = *(int *)(iVar4 + 0xfc);
        goto LAB_0044d0d5;
      }
      iVar2 = (*(int *)(iVar4 + 0x108) - *(int *)(param_1 + 0x108)) * uVar6;
      iStack_c = *(int *)(param_1 + 0x108) + ((int)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8);
      if (iStack_c < param_2) {
        iVar3 = (*(int *)(iVar4 + 0x118) - *(int *)(param_1 + 0x118)) * uVar6;
        iVar7 = *(int *)(param_1 + 0x118) + ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8);
        if (iVar7 < param_2) {
          iVar3 = (*(int *)(iVar4 + 0x11c) - *(int *)(param_1 + 0x11c)) * uVar6;
          return ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8) + *(int *)(param_1 + 0x11c);
        }
        iVar2 = 0x10c;
        iVar5 = 0x11c;
      }
      else {
        iVar2 = 0xfc;
        iVar5 = 0x10c;
        iVar7 = iStack_c;
        iStack_c = iVar3;
      }
    }
    else {
      if (iVar3 != *(int *)(iVar4 + 0xe0)) {
        iVar3 = (*(int *)(iVar4 + 0xe0) - iVar3) * uVar6;
        iVar3 = *(int *)(param_1 + 0xe0) + ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8);
      }
      if (iVar3 <= param_2) {
        return 0;
      }
      iStack_c = *(int *)(param_1 + 0xe8);
      if (iStack_c != *(int *)(iVar4 + 0xe8)) {
        iVar3 = (*(int *)(iVar4 + 0xe8) - iStack_c) * uVar6;
        iStack_c = *(int *)(param_1 + 0xe8) + ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8);
      }
      if (iStack_c < param_2) goto LAB_0044d383;
      iVar3 = (*(int *)(iVar4 + 0xf0) - *(int *)(param_1 + 0xf0)) * uVar6;
      iVar3 = *(int *)(param_1 + 0xf0) + ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8);
      if (iVar3 <= param_2) {
        iStack_8 = *(int *)(param_1 + 0x140);
        if (iStack_8 != *(int *)(iVar4 + 0x140)) {
          iVar2 = (*(int *)(iVar4 + 0x140) - iStack_8) * uVar6;
          iStack_8 = iStack_8 + ((int)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8);
        }
        iVar2 = *(int *)(param_1 + 0xf4);
        iVar4 = *(int *)(iVar4 + 0xf4);
        goto LAB_0044d0d5;
      }
      iVar2 = (*(int *)(iVar4 + 0x100) - *(int *)(param_1 + 0x100)) * uVar6;
      iStack_c = *(int *)(param_1 + 0x100) + ((int)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8);
      if (param_2 < iStack_c) {
        iVar3 = (*(int *)(iVar4 + 0x110) - *(int *)(param_1 + 0x110)) * uVar6;
        iVar7 = *(int *)(param_1 + 0x110) + ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8);
        if (param_2 < iVar7) {
          iVar3 = (*(int *)(iVar4 + 0x114) - *(int *)(param_1 + 0x114)) * uVar6;
          return ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8) + *(int *)(param_1 + 0x114);
        }
        iVar2 = 0x104;
        iVar5 = 0x114;
      }
      else {
        iVar2 = 0xf4;
        iVar5 = 0x104;
        iVar7 = iStack_c;
        iStack_c = iVar3;
      }
    }
    iVar3 = (*(int *)(iVar2 + iVar4) - *(int *)(iVar2 + param_1)) * uVar6;
    iStack_8 = *(int *)(iVar2 + param_1) + ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8);
    iVar2 = *(int *)(iVar5 + param_1);
    iVar4 = *(int *)(iVar5 + iVar4);
    iVar3 = iVar7;
LAB_0044d0d5:
    iVar4 = (iVar4 - iVar2) * uVar6;
    return (((iVar2 + ((int)(iVar4 + (iVar4 >> 0x1f & 0xffU)) >> 8)) - iStack_8) *
           (param_2 - iStack_c)) / (iVar3 - iStack_c) + iStack_8;
  case 5:
    if (*(int *)(param_1 + 0x158) <= param_2) {
      return 999;
    }
    if (param_2 <= *(int *)(param_1 + 0x14c)) {
      return 999;
    }
  }
  return 0;
}

