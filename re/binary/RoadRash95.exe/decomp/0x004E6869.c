
ushort FUN_004e6869(int *param_1,ushort param_2)

{
  ushort uVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)*param_1;
  if ((char)param_2 == '\0') {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1[2] = param_1[2] + -2;
  }
  else {
    uVar1 = (ushort)(byte)*puVar2 << 8 | param_2 >> 8;
    param_1[2] = param_1[2] + -1;
    puVar2 = (ushort *)((int)puVar2 + 1);
  }
  *param_1 = (int)puVar2;
  return uVar1;
}

