
undefined4 __thiscall FUN_0049a7c4(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = puVar1 + 1;
  uVar2 = *puVar1;
  param_2[1] = 0;
  *param_2 = uVar2;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

