
void __fastcall FUN_00473440(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_1[2];
  uVar4 = param_2 - iVar6;
  if ((int)uVar4 < 1) {
    if (-1 < (int)uVar4) {
      return;
    }
    if ((int)uVar4 < -0xff) {
      iVar5 = (-uVar4 - 0x100 >> 8) + 1;
      do {
        iVar2 = iVar6 + -0x100;
        param_1[2] = iVar2;
        if (((*param_1 != 0) && (iVar3 = iVar2 >> 8, iVar3 != iVar6 >> 8)) &&
           (piVar1 = (int *)param_1[4], iVar3 < piVar1[1])) {
          if (*piVar1 < iVar3) {
            param_1[5] = param_1[5] - piVar1[5];
            param_1[6] = param_1[6] - piVar1[6];
            param_1[7] = param_1[7] - piVar1[7];
            param_1[8] = param_1[8] - piVar1[8];
          }
          else if (iVar3 == *piVar1) {
            param_1[5] = (uint)*(byte *)(piVar1 + 2) << 0x10;
            param_1[6] = (uint)*(byte *)((int)piVar1 + 9) << 0x10;
            param_1[7] = (uint)*(byte *)(piVar1 + 3) << 0x10;
            param_1[8] = (uint)*(byte *)((int)piVar1 + 0xd) << 0x10;
          }
          else {
            param_1[3] = param_1[3] + -1;
            param_1[4] = (int)(piVar1 + -9);
          }
        }
        iVar5 = iVar5 + -1;
        iVar6 = iVar2;
      } while (iVar5 != 0);
    }
  }
  else if (0xff < (int)uVar4) {
    uVar4 = uVar4 >> 8;
    do {
      iVar5 = iVar6 + 0x100;
      param_1[2] = iVar5;
      if ((*param_1 != 0) && (iVar2 = iVar5 >> 8, iVar2 != iVar6 >> 8)) {
        iVar6 = param_1[4];
        if (*(int *)(iVar6 + 4) < iVar2) {
          if (iVar2 == *(int *)(iVar6 + 0x24)) {
            param_1[3] = param_1[3] + 1;
            param_1[4] = iVar6 + 0x24;
          }
        }
        else if (iVar2 < *(int *)(iVar6 + 4)) {
          param_1[5] = param_1[5] + *(int *)(iVar6 + 0x14);
          param_1[6] = param_1[6] + *(int *)(iVar6 + 0x18);
          param_1[7] = param_1[7] + *(int *)(iVar6 + 0x1c);
          param_1[8] = param_1[8] + *(int *)(iVar6 + 0x20);
        }
        else {
          param_1[5] = (uint)*(byte *)(iVar6 + 10) << 0x10;
          param_1[6] = (uint)*(byte *)(iVar6 + 0xb) << 0x10;
          param_1[7] = (uint)*(byte *)(iVar6 + 0xe) << 0x10;
          param_1[8] = (uint)*(byte *)(iVar6 + 0xf) << 0x10;
        }
      }
      uVar4 = uVar4 - 1;
      iVar6 = iVar5;
    } while (uVar4 != 0);
    thunk_FUN_00473320();
    return;
  }
  thunk_FUN_00473320();
  return;
}

