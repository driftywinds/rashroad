
void __fastcall thunk_FUN_004653e0(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iStack_8;
  
  uVar1 = param_1[2];
  puVar3 = (uint *)(param_1 + 2);
  while ((uVar1 & 0xff000000) == 0) {
    *puVar3 = uVar1 + (int)param_1;
    uVar1 = puVar3[1];
    puVar3 = puVar3 + 1;
  }
  *(int *)(param_1[3] + 0x18) = param_1[4] + 0xc;
  iVar2 = *(int *)(param_1[2] + 0x10);
  if (iVar2 != 0) {
    piVar5 = param_1 + 9;
    piVar4 = param_1;
    iStack_8 = iVar2;
    do {
      piVar4 = piVar4 + 7;
      if (*piVar4 != 0) {
        *piVar4 = *piVar4 + (int)param_1;
      }
      if (piVar5[-1] != 0) {
        piVar5[-1] = piVar5[-1] + 8 + (int)param_1;
      }
      if (*piVar5 != 0) {
        *piVar5 = *piVar5 + (int)param_1;
      }
      if (piVar5[1] != 0) {
        piVar5[1] = piVar5[1] + (int)param_1;
      }
      thunk_FUN_0041c8b0();
      thunk_FUN_0041c8e0();
      piVar5 = piVar5 + 7;
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  piVar5 = (int *)param_1[8];
  if (iVar2 == 3) {
    if (*piVar5 != 0xbc614e) {
      param_1[0xf] = param_1[0x16];
      param_1[8] = param_1[0x16];
      return;
    }
    if ((*(byte *)(piVar5 + 3) & 1) != 0) {
      param_1[0xf] = (int)piVar5;
      param_1[0x16] = (int)piVar5;
      return;
    }
  }
  else if ((*piVar5 == 0xbc614e) && ((piVar5[3] & 1U) != 0)) {
    piVar5[3] = piVar5[3] | 1;
    param_1[0xf] = param_1[8];
    param_1[0x16] = param_1[8];
    *(uint *)(param_1[0x1d] + 0xc) = *(uint *)(param_1[0x1d] + 0xc) | 1;
    param_1[0x24] = param_1[0x1d];
    param_1[0x2b] = param_1[0x1d];
    *(uint *)(param_1[0x32] + 0xc) = *(uint *)(param_1[0x32] + 0xc) | 1;
    param_1[0x39] = param_1[0x32];
    param_1[0x40] = param_1[0x32];
    *(uint *)(param_1[0x47] + 0xc) = *(uint *)(param_1[0x47] + 0xc) | 1;
    param_1[0x4e] = param_1[0x47];
    param_1[0x55] = param_1[0x47];
  }
  return;
}

