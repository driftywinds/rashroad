
uint __fastcall thunk_FUN_0047c180(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  if ((int)param_3 < param_5) {
    cVar1 = thunk_FUN_0047c030(param_3,param_5);
    if (cVar1 == '\0') {
      return 0xffffffff;
    }
    param_2 = *(int *)(param_1 + 0xc);
    param_3 = *(int **)(param_1 + 0x10);
  }
  iVar2 = (int)param_3 - param_5;
  uVar3 = param_2 >> ((byte)iVar2 & 0x1f) & (1 << ((byte)param_5 & 0x1f)) - 1U;
  param_3 = (int *)(param_4 + param_5 * 4 + 0x44);
  if (*param_3 < (int)uVar3) {
    do {
      if (iVar2 < 1) {
        cVar1 = thunk_FUN_0047c030(iVar2,1);
        if (cVar1 == '\0') {
          return 0xffffffff;
        }
        param_2 = *(int *)(param_1 + 0xc);
        iVar2 = *(int *)(param_1 + 0x10);
      }
      iVar2 = iVar2 + -1;
      uVar3 = uVar3 * 2 | param_2 >> ((byte)iVar2 & 0x1f) & 1U;
      param_5 = param_5 + 1;
      param_3 = param_3 + 1;
    } while (*param_3 < (int)uVar3);
  }
  *(int *)(param_1 + 0xc) = param_2;
  *(int *)(param_1 + 0x10) = iVar2;
  if (param_5 < 0x11) {
    return (uint)*(byte *)((*(int *)(param_4 + 0x8c + param_5 * 4) - *(int *)(param_4 + param_5 * 4)
                           ) + *(int *)(param_4 + 0xd0) + 0x11 + uVar3);
  }
  *(undefined4 *)(**(int **)(param_1 + 0x14) + 0x14) = 0x70;
  (**(code **)(**(int **)(param_1 + 0x14) + 4))();
  return 0;
}

