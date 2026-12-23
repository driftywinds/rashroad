
undefined4 __thiscall FUN_00499bde(int param_1,int *param_2)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = *(short **)(param_1 + 0x10);
  *(short **)(param_1 + 0x10) = psVar2 + 2;
  sVar1 = *psVar2;
  *param_2 = (int)sVar1;
  param_2[1] = (int)sVar1 >> 0x1f;
  return CONCAT31((int3)(char)((ushort)sVar1 >> 8),1);
}

