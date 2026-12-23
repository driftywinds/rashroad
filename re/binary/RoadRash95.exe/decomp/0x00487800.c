
void __fastcall FUN_00487800(int *param_1,char param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = param_1[0x69];
  iVar4 = param_1[0x13];
  if (iVar4 != 0) {
    param_1[0x13] = 2;
  }
  if (param_2 != '\0') {
    *(code **)(iVar1 + 4) = FUN_004874c0;
    *(undefined1 **)(iVar1 + 8) = &LAB_00486850;
    *(undefined1 *)(iVar1 + 0x1c) = 1;
    goto LAB_004878e2;
  }
  pcVar2 = FUN_00486cc0;
  if (iVar4 == 0) {
    pcVar2 = FUN_00486fe0;
  }
  *(code **)(iVar1 + 4) = pcVar2;
  *(undefined **)(iVar1 + 8) = &DAT_00486880;
  if (param_1[0x1c] < 1) {
    *(undefined4 *)(*param_1 + 0x14) = 0x35;
    *(undefined4 *)(*param_1 + 0x18) = 1;
LAB_0048788f:
    (**(code **)*param_1)();
  }
  else if (0x100 < param_1[0x1c]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 0x100;
    goto LAB_0048788f;
  }
  if (param_1[0x13] == 2) {
    if (*(int *)(iVar1 + 0x20) == 0) {
      uVar3 = (**(code **)(param_1[1] + 4))((param_1[0x17] + 2) * 6);
      *(undefined4 *)(iVar1 + 0x20) = uVar3;
    }
    thunk_FUN_00487ed0();
    if (*(int *)(iVar1 + 0x28) == 0) {
      FUN_00486890();
    }
    *(undefined1 *)(iVar1 + 0x24) = 0;
  }
LAB_004878e2:
  if (*(char *)(iVar1 + 0x1c) != '\0') {
    iVar4 = 0;
    do {
      thunk_FUN_00487ed0();
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x20);
    *(undefined1 *)(iVar1 + 0x1c) = 0;
  }
  return;
}

