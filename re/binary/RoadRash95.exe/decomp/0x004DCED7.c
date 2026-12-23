
undefined4 FUN_004dced7(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x350) & DAT_005a6374;
  return CONCAT31((int3)(-uVar1 >> 8),'\x01' - (uVar1 != 0));
}

