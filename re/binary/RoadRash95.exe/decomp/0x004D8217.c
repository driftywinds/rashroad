
code * FUN_004d8217(int param_1)

{
  code *pcVar1;
  
  pcVar1 = FUN_00404804;
  if (*(int *)(param_1 + 0xc) != 0) {
    pcVar1 = *(code **)(param_1 + 0xc);
  }
  return pcVar1;
}

