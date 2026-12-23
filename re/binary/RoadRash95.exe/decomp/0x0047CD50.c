
void __fastcall FUN_0047cd50(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *local_c;
  int local_8;
  
  FUN_0047cae0();
  local_8 = 0;
  if (0 < param_1[0x48]) {
    local_c = param_1 + 0x49;
    do {
      iVar1 = *local_c;
      if (*(int *)(iVar1 + 0x4c) == 0) {
        uVar2 = *(uint *)(iVar1 + 0x10);
        if ((3 < uVar2) || (param_1[uVar2 + 0x24] == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x31;
          *(uint *)(*param_1 + 0x18) = uVar2;
          (**(code **)*param_1)();
        }
        puVar3 = (undefined4 *)(**(code **)param_1[1])(0x82);
        puVar5 = (undefined4 *)param_1[uVar2 + 0x24];
        puVar6 = puVar3;
        for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
        *(undefined4 **)(iVar1 + 0x4c) = puVar3;
      }
      local_8 = local_8 + 1;
      local_c = local_c + 1;
    } while (local_8 < param_1[0x48]);
  }
  (**(code **)param_1[0x65])();
  (**(code **)param_1[0x61])();
  *(undefined4 *)param_1[99] = *(undefined4 *)(param_1[0x61] + 4);
  return;
}

