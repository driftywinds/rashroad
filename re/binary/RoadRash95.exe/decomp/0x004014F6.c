
void __fastcall thunk_FUN_004721d0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = param_1[2];
  iVar3 = iVar1 + param_2;
  param_1[2] = iVar3;
  if ((*param_1 != 0) && (iVar3 = iVar3 >> 8, iVar3 != iVar1 >> 8)) {
    if (param_2 < 1) {
      if ((param_2 < 0) && (piVar2 = (int *)param_1[4], iVar3 < piVar2[1])) {
        if (*piVar2 < iVar3) {
          param_1[5] = param_1[5] - piVar2[3];
          param_1[6] = param_1[6] - piVar2[4];
          return;
        }
        if (iVar3 == *piVar2) {
          param_1[5] = (uint)*(byte *)(piVar2 + 2) << 0x10;
          param_1[6] = (uint)*(byte *)((int)piVar2 + 9) << 0x10;
          return;
        }
        param_1[3] = param_1[3] + -1;
        param_1[4] = (int)(piVar2 + -5);
      }
    }
    else {
      iVar1 = param_1[4];
      if (iVar3 <= *(int *)(iVar1 + 4)) {
        if (iVar3 < *(int *)(iVar1 + 4)) {
          param_1[5] = param_1[5] + *(int *)(iVar1 + 0xc);
          param_1[6] = param_1[6] + *(int *)(iVar1 + 0x10);
          return;
        }
        param_1[5] = (uint)*(byte *)(iVar1 + 10) << 0x10;
        param_1[6] = (uint)*(byte *)(iVar1 + 0xb) << 0x10;
        return;
      }
      if (iVar3 == *(int *)(iVar1 + 0x14)) {
        param_1[3] = param_1[3] + 1;
        param_1[4] = iVar1 + 0x14;
        return;
      }
    }
  }
  return;
}

