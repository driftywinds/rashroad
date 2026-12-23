
void __fastcall thunk_FUN_00486950(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iStack_8;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])(0x2c);
  param_1[0x69] = (int)puVar2;
  *puVar2 = FUN_00487800;
  puVar2[3] = &LAB_00486cb0;
  puVar2[8] = 0;
  puVar2[10] = 0;
  if (param_1[0x19] != 3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x2c;
    (**(code **)*param_1)();
  }
  uVar3 = (**(code **)param_1[1])(0x80);
  puVar2[6] = uVar3;
  iStack_8 = 0;
  do {
    iVar1 = puVar2[6];
    uVar3 = (**(code **)(param_1[1] + 4))(0x1000);
    *(undefined4 *)(iVar1 + iStack_8) = uVar3;
    iStack_8 = iStack_8 + 4;
  } while (iStack_8 < 0x80);
  *(undefined1 *)(puVar2 + 7) = 1;
  if (*(char *)((int)param_1 + 0x5a) == '\0') {
    uVar3 = 0;
    goto LAB_00486a4c;
  }
  iVar1 = param_1[0x15];
  if (iVar1 < 8) {
    *(undefined4 *)(*param_1 + 0x14) = 0x35;
    *(undefined4 *)(*param_1 + 0x18) = 8;
LAB_00486a2b:
    (**(code **)*param_1)();
  }
  else if (0x100 < iVar1) {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 0x100;
    goto LAB_00486a2b;
  }
  uVar3 = (**(code **)(param_1[1] + 8))(iVar1,3);
  puVar2[5] = iVar1;
LAB_00486a4c:
  puVar2[4] = uVar3;
  if (param_1[0x13] != 0) {
    param_1[0x13] = 2;
    uVar3 = (**(code **)(param_1[1] + 4))((param_1[0x17] + 2) * 6);
    puVar2[8] = uVar3;
    FUN_00486890();
  }
  return;
}

