
int FUN_004fbc84(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (*param_1 == *param_2) {
    iVar3 = 0;
  }
  else {
    uVar4 = *param_1 & 0xff;
    iVar1 = -1;
    iVar2 = 1;
    iVar3 = 0;
    if ((uVar4 != (byte)*param_2) && (iVar3 = iVar1, 0 < (int)(uVar4 - (byte)*param_2))) {
      iVar3 = iVar2;
    }
    if (iVar3 == 0) {
      iVar3 = 0;
      if (((uint)*(byte *)((int)param_1 + 1) != (uint)*(byte *)((int)param_2 + 1)) &&
         (iVar3 = iVar1,
         0 < (int)((uint)*(byte *)((int)param_1 + 1) - (uint)*(byte *)((int)param_2 + 1)))) {
        iVar3 = iVar2;
      }
      if (iVar3 == 0) {
        iVar3 = 0;
        if (((uint)*(byte *)((int)param_1 + 2) != (uint)*(byte *)((int)param_2 + 2)) &&
           (iVar3 = iVar1,
           0 < (int)((uint)*(byte *)((int)param_1 + 2) - (uint)*(byte *)((int)param_2 + 2)))) {
          iVar3 = iVar2;
        }
        if (iVar3 == 0) {
          iVar3 = 0;
          if (((uint)*(byte *)((int)param_1 + 3) != (uint)*(byte *)((int)param_2 + 3)) &&
             (iVar3 = iVar1,
             0 < (int)((uint)*(byte *)((int)param_1 + 3) - (uint)*(byte *)((int)param_2 + 3)))) {
            iVar3 = iVar2;
          }
        }
      }
    }
  }
  return iVar3;
}

