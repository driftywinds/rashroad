
undefined4 __fastcall FUN_0040be50(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 unaff_EBX;
  int local_8;
  
  *(undefined4 *)(param_1 + 8) = 0x1000;
  while (uVar2 = FUN_0040bf80(), uVar2 < 0x305) {
    if (uVar2 < 0x100) {
      *(char *)(*(int *)(param_1 + 8) + 0x30 + param_1) = (char)uVar2;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    else {
      local_8 = uVar2 - 0xfe;
      iVar3 = FUN_0040c190();
      if (iVar3 == 0) break;
      puVar5 = (undefined1 *)(*(int *)(param_1 + 8) + 0x30 + param_1);
      puVar4 = puVar5 + -iVar3;
      *(int *)(param_1 + 8) = local_8 + *(int *)(param_1 + 8);
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    if (0x1fff < *(uint *)(param_1 + 8)) {
      (**(code **)(param_1 + 0x2c))(*(undefined4 *)(param_1 + 0x24));
      FUN_0040c460(*(int *)(param_1 + 8) + -0x1000);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x1000;
    }
  }
  (**(code **)(param_1 + 0x2c))(*(undefined4 *)(param_1 + 0x24));
  return unaff_EBX;
}

