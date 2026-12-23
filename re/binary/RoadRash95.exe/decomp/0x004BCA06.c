
undefined4 __thiscall FUN_004bca06(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + 0xc) & param_2;
  return CONCAT31((int3)(uVar1 >> 8),uVar1 == param_2);
}

