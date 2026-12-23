
void __fastcall FUN_0047ac90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x1a0);
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(0x400);
  *(undefined4 *)(iVar1 + 8) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(0x400);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(0x400);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(0x400);
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  puVar5 = &DAT_005b6900;
  local_8 = -0xe25100;
  iVar4 = 0x2c8d00;
  local_c = -0xb2f480;
  local_10 = 0x100;
  iVar3 = 0;
  do {
    *(int *)(iVar3 + *(int *)(iVar1 + 8)) = local_c >> 0x10;
    *(int *)(iVar3 + *(int *)(iVar1 + 0xc)) = local_8 >> 0x10;
    *(undefined **)(iVar3 + *(int *)(iVar1 + 0x10)) = puVar5;
    puVar5 = puVar5 + -0xb6d2;
    *(int *)(iVar3 + *(int *)(iVar1 + 0x14)) = iVar4;
    iVar4 = iVar4 + -0x581a;
    local_c = local_c + 0x166e9;
    local_10 = local_10 + -1;
    iVar3 = iVar3 + 4;
    local_8 = local_8 + 0x1c5a2;
  } while (local_10 != 0);
  return;
}

