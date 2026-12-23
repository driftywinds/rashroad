
undefined4 __thiscall FUN_0049c110(int param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  
  puVar1 = *(undefined2 **)(param_1 + 0x10);
  *(undefined2 **)(param_1 + 0x10) = puVar1 + 2;
  *param_2 = *puVar1;
  return 1;
}

