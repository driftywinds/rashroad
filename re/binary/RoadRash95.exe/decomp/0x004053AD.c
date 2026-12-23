
uint ___acrt_fenv_get_control(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  ushort in_FPUControlWord;
  ushort auStack_24 [14];
  uint uStack_8;
  
  puVar4 = auStack_24;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar4[0] = 0;
    puVar4[1] = 0;
    puVar4 = puVar4 + 2;
  }
  auStack_24[0] = in_FPUControlWord;
  uVar1 = FUN_004e8011(in_FPUControlWord & 7999);
  if (DAT_005d55e0 < 1) {
    uVar3 = 0;
  }
  else {
    uStack_8 = MXCSR;
    uVar3 = MXCSR & 0xffc0;
  }
  uVar3 = FUN_004e7f2e(uVar3);
  return uVar3 | ((((uVar3 & 0x3f) << 2 | uVar3 & 0xffffff00) << 6 | uVar1 & 0x3f) << 2 |
                 uVar1 & 0x300) << 0xe | uVar1;
}

