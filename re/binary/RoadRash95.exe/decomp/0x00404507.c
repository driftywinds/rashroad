
void thunk_FUN_004e8603(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined2 in_FPUControlWord;
  uint auStack_24 [7];
  uint uStack_8;
  
  uVar1 = FUN_004e822b(param_1);
  puVar3 = auStack_24;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_24[0] = CONCAT22(auStack_24[0]._2_2_,in_FPUControlWord);
  uStack_8 = uVar1 & 7999;
  auStack_24[0] = auStack_24[0] & 0xffffe0c0 | uStack_8;
  uVar1 = FUN_004e80eb(param_1);
  if (0 < DAT_005d55e0) {
    MXCSR = MXCSR & 0xffff003f | uVar1 & 0xffc0;
  }
  return;
}

