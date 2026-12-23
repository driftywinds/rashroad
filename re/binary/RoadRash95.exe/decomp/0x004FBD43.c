
int FUN_004fbd43(ushort *param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*param_1 == *param_2) {
    iVar1 = 0;
  }
  else {
    uVar2 = *param_1 & 0xff;
    iVar1 = 0;
    if ((uVar2 != (byte)*param_2) && (iVar1 = -1, 0 < (int)(uVar2 - (byte)*param_2))) {
      iVar1 = 1;
    }
    if (iVar1 == 0) {
      iVar1 = 0;
      if (((uint)*(byte *)((int)param_1 + 1) != (uint)*(byte *)((int)param_2 + 1)) &&
         (iVar1 = -1,
         0 < (int)((uint)*(byte *)((int)param_1 + 1) - (uint)*(byte *)((int)param_2 + 1)))) {
        iVar1 = 1;
      }
    }
  }
  return iVar1;
}

