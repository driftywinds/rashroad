
undefined4 __thiscall FUN_0049989a(int param_1,uint *param_2)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_1 + 0x10);
  *(byte **)(param_1 + 0x10) = pbVar1 + 4;
  *param_2 = (uint)*pbVar1;
  param_2[1] = 0;
  return 1;
}

