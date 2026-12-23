
void __fastcall FUN_00480720(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int local_10;
  int local_c;
  int local_8;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(0x30);
  *(undefined4 **)(param_1 + 0x19c) = puVar1;
  *puVar1 = &LAB_004809d0;
  *(undefined1 *)(puVar1 + 2) = 0;
  iVar4 = *(int *)(param_1 + 100) * *(int *)(param_1 + 0x5c);
  puVar1[10] = iVar4;
  if (*(int *)(param_1 + 0x110) == 2) {
    puVar1[1] = FUN_00480900;
    puVar1[3] = FUN_00480490;
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(iVar4);
  }
  else {
    puVar1[1] = FUN_004808c0;
    uVar2 = 0;
    puVar1[3] = FUN_004802e0;
  }
  puVar1[8] = uVar2;
  iVar4 = *(int *)(param_1 + 0x19c);
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(0x400);
  *(undefined4 *)(iVar4 + 0x10) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(0x400);
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(0x400);
  *(undefined4 *)(iVar4 + 0x18) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(0x400);
  *(undefined4 *)(iVar4 + 0x1c) = uVar2;
  puVar6 = &DAT_005b6900;
  local_8 = -0xe25100;
  iVar5 = 0x2c8d00;
  local_c = -0xb2f480;
  local_10 = 0x100;
  iVar3 = 0;
  do {
    *(int *)(iVar3 + *(int *)(iVar4 + 0x10)) = local_c >> 0x10;
    *(int *)(iVar3 + *(int *)(iVar4 + 0x14)) = local_8 >> 0x10;
    *(undefined **)(iVar3 + *(int *)(iVar4 + 0x18)) = puVar6;
    puVar6 = puVar6 + -0xb6d2;
    *(int *)(iVar3 + *(int *)(iVar4 + 0x1c)) = iVar5;
    iVar5 = iVar5 + -0x581a;
    local_c = local_c + 0x166e9;
    local_10 = local_10 + -1;
    iVar3 = iVar3 + 4;
    local_8 = local_8 + 0x1c5a2;
  } while (local_10 != 0);
  return;
}

