
void __fastcall FUN_0047c7f0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int local_c;
  int *local_8;
  
  if ((0xffdc < param_1[7]) || (0xffdc < param_1[6])) {
    *(undefined4 *)(*param_1 + 0x14) = 0x26;
    *(undefined4 *)(*param_1 + 0x18) = 0xffdc;
    (**(code **)*param_1)();
  }
  if (param_1[0x30] != 8) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    *(int *)(*param_1 + 0x18) = param_1[0x30];
    (**(code **)*param_1)();
  }
  if (10 < param_1[8]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x16;
    *(int *)(*param_1 + 0x18) = param_1[8];
    *(undefined4 *)(*param_1 + 0x1c) = 10;
    (**(code **)*param_1)();
  }
  iVar2 = param_1[8];
  param_1[0x43] = 1;
  param_1[0x44] = 1;
  local_c = 0;
  if (0 < iVar2) {
    iVar4 = 1;
    piVar5 = (int *)(param_1[0x31] + 0xc);
    do {
      if (((3 < piVar5[-1] - 1U) || (*piVar5 < 1)) || (4 < *piVar5)) {
        *(undefined4 *)(*param_1 + 0x14) = 0xf;
        (**(code **)*param_1)();
        iVar4 = param_1[0x44];
        iVar2 = param_1[8];
      }
      iVar3 = param_1[0x43];
      if (param_1[0x43] <= piVar5[-1]) {
        iVar3 = piVar5[-1];
      }
      param_1[0x43] = iVar3;
      if (iVar4 <= *piVar5) {
        iVar4 = *piVar5;
      }
      local_c = local_c + 1;
      piVar5 = piVar5 + 0x15;
      param_1[0x44] = iVar4;
    } while (local_c < iVar2);
  }
  param_1[0x45] = 8;
  local_c = 0;
  if (0 < iVar2) {
    puVar6 = (undefined4 *)(param_1[0x31] + 0x1c);
    do {
      puVar6[2] = 8;
      uVar1 = thunk_FUN_00487ea0();
      *puVar6 = uVar1;
      uVar1 = thunk_FUN_00487ea0();
      puVar6[1] = uVar1;
      uVar1 = thunk_FUN_00487ea0();
      puVar6[3] = uVar1;
      uVar1 = thunk_FUN_00487ea0();
      puVar6[4] = uVar1;
      local_c = local_c + 1;
      *(undefined1 *)(puVar6 + 5) = 1;
      puVar6[0xc] = 0;
      puVar6 = puVar6 + 0x15;
    } while (local_c < param_1[8]);
  }
  local_8 = param_1 + 8;
  iVar2 = thunk_FUN_00487ea0();
  param_1[0x46] = iVar2;
  if ((param_1[0x48] < *local_8) || ((char)param_1[0x32] != '\0')) {
    *(undefined1 *)(param_1[99] + 0x10) = 1;
    return;
  }
  *(undefined1 *)(param_1[99] + 0x10) = 0;
  return;
}

