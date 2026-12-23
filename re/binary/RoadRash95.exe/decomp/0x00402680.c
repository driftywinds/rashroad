
void thunk_FUN_004e869c(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_24 [8];
  
  puVar2 = auStack_24;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1 = param_1 >> 0x18;
  if (0 < DAT_005d55e0) {
    MXCSR = MXCSR & 0xffffffc0 |
            -(uint)((param_1 & 1) != 0) & 0x20 | -(uint)((param_1 & 2) != 0) & 0x10 |
            -(uint)((param_1 & 4) != 0) & 8 | -(uint)((param_1 & 8) != 0) & 4 |
            (uint)((param_1 & 0x10) != 0) | -(uint)((param_1 & 0x20) != 0) & 2;
  }
  return;
}

