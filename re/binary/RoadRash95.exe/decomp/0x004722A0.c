
void __fastcall FUN_004722a0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = param_1[2];
  uVar6 = param_2 - iVar5;
  if ((int)uVar6 < 1) {
    if (-1 < (int)uVar6) {
      return;
    }
    if ((int)uVar6 < -0xff) {
      iVar4 = (-uVar6 - 0x100 >> 8) + 1;
      do {
        iVar2 = iVar5 + -0x100;
        param_1[2] = iVar2;
        if (((*param_1 != 0) && (iVar3 = iVar2 >> 8, iVar3 != iVar5 >> 8)) &&
           (piVar1 = (int *)param_1[4], iVar3 < piVar1[1])) {
          if (*piVar1 < iVar3) {
            param_1[5] = param_1[5] - piVar1[3];
            param_1[6] = param_1[6] - piVar1[4];
          }
          else if (iVar3 == *piVar1) {
            param_1[5] = (uint)*(byte *)(piVar1 + 2) << 0x10;
            param_1[6] = (uint)*(byte *)((int)piVar1 + 9) << 0x10;
          }
          else {
            param_1[3] = param_1[3] + -1;
            param_1[4] = (int)(piVar1 + -5);
          }
        }
        iVar4 = iVar4 + -1;
        iVar5 = iVar2;
      } while (iVar4 != 0);
    }
  }
  else if (0xff < (int)uVar6) {
    uVar6 = uVar6 >> 8;
    do {
      iVar4 = iVar5 + 0x100;
      param_1[2] = iVar4;
      if ((*param_1 != 0) && (iVar2 = iVar4 >> 8, iVar2 != iVar5 >> 8)) {
        iVar5 = param_1[4];
        if (*(int *)(iVar5 + 4) < iVar2) {
          if (iVar2 == *(int *)(iVar5 + 0x14)) {
            param_1[3] = param_1[3] + 1;
            param_1[4] = iVar5 + 0x14;
          }
        }
        else if (iVar2 < *(int *)(iVar5 + 4)) {
          param_1[5] = param_1[5] + *(int *)(iVar5 + 0xc);
          param_1[6] = param_1[6] + *(int *)(iVar5 + 0x10);
        }
        else {
          param_1[5] = (uint)*(byte *)(iVar5 + 10) << 0x10;
          param_1[6] = (uint)*(byte *)(iVar5 + 0xb) << 0x10;
        }
      }
      uVar6 = uVar6 - 1;
      iVar5 = iVar4;
    } while (uVar6 != 0);
    thunk_FUN_004721d0();
    return;
  }
  thunk_FUN_004721d0();
  return;
}

