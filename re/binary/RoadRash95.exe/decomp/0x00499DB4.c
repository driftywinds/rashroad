
undefined4 __thiscall FUN_00499db4(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(param_1 + 0x10);
  *(undefined1 **)(param_1 + 0x10) = puVar1 + 4;
  *param_2 = *puVar1;
  return 1;
}

