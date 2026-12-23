
uint thunk_FUN_004975d1(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = thunk_FUN_004dccd3();
  uVar2 = *(int *)(iVar1 + 0x18) * 0x343fd + 0x269ec3;
  *(uint *)(iVar1 + 0x18) = uVar2;
  return uVar2 >> 0x10 & 0x7fff;
}

