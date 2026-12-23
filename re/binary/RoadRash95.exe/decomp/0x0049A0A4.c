
undefined4 __thiscall FUN_0049a0a4(int param_1,uint *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  
  puVar2 = *(ushort **)(param_1 + 0x10);
  *(ushort **)(param_1 + 0x10) = puVar2 + 2;
  uVar1 = *puVar2;
  *param_2 = (uint)uVar1;
  param_2[1] = 0;
  return CONCAT31((uint3)(byte)(uVar1 >> 8),1);
}

