
int __thiscall FUN_0044eeb0(int param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x36) & 0x20) != 0) {
    iVar2 = DAT_00615c0c;
    if (DAT_00615c0c == 0) {
      iVar2 = DAT_00602300;
    }
    return iVar2;
  }
  if (0 < (int)param_4) {
    uVar3 = (int)((param_2 + 0xff >> 0x1f & 0xffU) + param_2 + 0xff) >> 8;
    if (param_4 == uVar3) {
      param_4 = 2;
    }
    else if (((char)param_2 == '\0') || (1 < (int)param_4)) {
      if ((char)param_3 == '\0') {
        param_4 = 1;
      }
      else {
        param_4 = (uint)((int)param_4 <
                        (int)(((int)(param_3 + (param_3 >> 0x1f & 0xffU)) >> 8) + uVar3));
      }
    }
    else {
      param_4 = 0;
    }
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 0x37);
  if ((bVar1 != 0) && ((bVar1 & 0x40) == 0)) {
    if (((bVar1 & 8) != 0) || ((bVar1 & 0x10) != 0)) {
      iVar2 = (&DAT_00615be0)[param_4];
      if ((&DAT_00615be0)[param_4] == 0) {
        iVar2 = DAT_00602300;
      }
      return iVar2;
    }
    iVar2 = DAT_00615bd4;
    if ((bVar1 & 0x20) != 0) goto LAB_0044ef67;
  }
  iVar2 = (&DAT_00615c00)[param_4];
LAB_0044ef67:
  if (iVar2 == 0) {
    iVar2 = DAT_00602300;
  }
  return iVar2;
}

