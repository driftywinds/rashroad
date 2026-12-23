
void __fastcall FUN_00413f80(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int local_8;
  
  iVar4 = *(int *)(param_1 + 0x1a0);
  if ((*(int *)(iVar4 + 0xc4) == 2) ||
     (((iVar4 == *(int *)(param_1 + 0x1c4) && (*(int *)(iVar4 + 0xec) < 10)) &&
      (*(int *)(iVar4 + 0x20) == 0)))) goto LAB_004141d2;
  if (*(int *)(*(int *)(param_1 + 0x1c4) + 0x324) == 0) {
    thunk_FUN_00446c70(param_1 + 0xec);
  }
  if ((*(int *)(*(int *)(param_1 + 0x1c4) + 0x2f4) != 2) || (0x6a3 < *(int *)(iVar4 + 0xec))) {
    if ((*(byte *)(iVar4 + 0xc4) & 0x15) != 0) {
      *(int *)(param_1 + 0x20) = *(int *)(iVar4 + 0x17c) * 2;
    }
    if (0x5000 < *(int *)(param_1 + 0x20)) {
      *(undefined4 *)(param_1 + 0x20) = 0x5000;
    }
    iVar1 = *(int *)(param_1 + 0xec);
    iVar2 = iVar1;
    if (iVar1 < 1) {
      iVar2 = -iVar1;
    }
    if (iVar2 < 0x1f5) {
      local_8 = 0;
    }
    else {
      local_8 = *(int *)(param_1 + 0xf4) / 2;
      if (local_8 < 1) {
        local_8 = -(*(int *)(param_1 + 0xf4) / 2);
      }
      iVar2 = -iVar1;
      if (0 < iVar1) {
        iVar2 = iVar1;
      }
      local_8 = ((int)(iVar2 + (iVar2 >> 0x1f & 0xfU)) >> 4) + local_8;
    }
    piVar3 = (int *)(param_1 + 0xf4);
    *piVar3 = local_8;
    *(int *)(param_1 + 0xec) = iVar1 - ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2);
    if ((*(char *)(param_1 + 0x80) != '!') && (*(char *)(param_1 + 0x80) != '\x1d')) {
      thunk_FUN_0041ab90();
      thunk_FUN_0041acb0();
    }
    if (0x150 < *piVar3) {
      *piVar3 = 0x150;
    }
    piVar3 = (int *)(param_1 + 0xec);
    if ((*(int *)(*(int *)(param_1 + 0x1c4) + 0x2f4) == 2) &&
       (iVar4 = *(int *)(iVar4 + 0xec), 0x6a4 < iVar4)) {
      *piVar3 = *piVar3 + ((int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2);
      *(undefined4 *)(*(int *)(param_1 + 0x1c4) + 0x2f4) = 1;
      thunk_FUN_0041ab90();
      thunk_FUN_0041acb0();
    }
    if (*(int *)(param_1 + 0x1c4) == DAT_005a69ec) {
      if (*piVar3 < 0x1771) {
        if (*piVar3 < 0x7d1) goto LAB_0041416e;
        thunk_FUN_00456330(piVar3);
      }
      else {
        thunk_FUN_00456330(piVar3);
      }
      thunk_FUN_00446c70(piVar3);
    }
  }
LAB_0041416e:
  if (*(int *)(param_1 + 0xf4) < 3000) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x1a0) + 0x174) + *(int *)(param_1 + 0x174);
    iVar4 = ((int)(iVar4 + (iVar4 >> 0x1f & 0xfU)) >> 4) *
            *(int *)(*(int *)(param_1 + 0x1c4) + 0x18);
    if (*(int *)(param_1 + 0x28) <= *(int *)(*(int *)(param_1 + 0x1a0) + 0x28)) {
      iVar4 = -iVar4;
    }
    uVar5 = 1;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar4;
    thunk_FUN_00456330(1);
    thunk_FUN_0044cc90(uVar5);
  }
LAB_004141d2:
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined1 *)(param_1 + 0x19c) = 0;
  if (*(int *)(param_1 + 0xec) < 0x7531) {
    if (*(int *)(param_1 + 0xec) < -2000) {
      *(undefined4 *)(param_1 + 0xec) = 0xfffff830;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xec) = 30000;
  }
  if (*(int *)(param_1 + 0xf4) < 0x2711) {
    if (*(int *)(param_1 + 0xf4) < -10000) {
      *(undefined4 *)(param_1 + 0xf4) = 0xffffd8f0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xf4) = 10000;
  }
  if (*(int *)(*(int *)(param_1 + 0x1c4) + 0x2f4) != 0) {
    thunk_FUN_004167c0();
  }
  return;
}

