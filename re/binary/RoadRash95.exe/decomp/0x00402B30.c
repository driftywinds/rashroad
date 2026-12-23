
uint thunk_FUN_004f142b(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort in_FPUStatusWord;
  
  if (DAT_005d55e0 < 1) {
    uVar3 = 0;
    if ((in_FPUStatusWord & 0x3f) != 0) {
      uVar4 = (in_FPUStatusWord & 1) << 4;
      uVar3 = uVar4 | 8;
      if ((in_FPUStatusWord & 4) == 0) {
        uVar3 = uVar4;
      }
      uVar4 = uVar3 | 4;
      if ((in_FPUStatusWord & 8) == 0) {
        uVar4 = uVar3;
      }
      uVar1 = uVar4 | 2;
      if ((in_FPUStatusWord & 0x10) == 0) {
        uVar1 = uVar4;
      }
      uVar3 = uVar1 | 1;
      if ((in_FPUStatusWord & 0x20) == 0) {
        uVar3 = uVar1;
      }
      if ((in_FPUStatusWord & 2) != 0) {
        uVar3 = uVar3 | 0x80000;
      }
    }
  }
  else {
    uVar3 = 0;
    uVar4 = 0;
    if ((in_FPUStatusWord & 0x3f) != 0) {
      uVar1 = (in_FPUStatusWord & 1) << 4;
      uVar4 = uVar1 | 8;
      if ((in_FPUStatusWord & 4) == 0) {
        uVar4 = uVar1;
      }
      uVar1 = uVar4 | 4;
      if ((in_FPUStatusWord & 8) == 0) {
        uVar1 = uVar4;
      }
      uVar2 = uVar1 | 2;
      if ((in_FPUStatusWord & 0x10) == 0) {
        uVar2 = uVar1;
      }
      uVar4 = uVar2 | 1;
      if ((in_FPUStatusWord & 0x20) == 0) {
        uVar4 = uVar2;
      }
      if ((in_FPUStatusWord & 2) != 0) {
        uVar4 = uVar4 | 0x80000;
      }
    }
    if ((MXCSR & 0x3f) != 0) {
      uVar1 = (MXCSR & 1) << 4;
      uVar3 = uVar1 | 8;
      if ((MXCSR & 4) == 0) {
        uVar3 = uVar1;
      }
      uVar1 = uVar3 | 4;
      if ((MXCSR & 8) == 0) {
        uVar1 = uVar3;
      }
      uVar2 = uVar1 | 2;
      if ((MXCSR & 0x10) == 0) {
        uVar2 = uVar1;
      }
      uVar3 = uVar2 | 1;
      if ((MXCSR & 0x20) == 0) {
        uVar3 = uVar2;
      }
      if ((MXCSR & 2) != 0) {
        uVar3 = uVar3 | 0x80000;
      }
    }
    uVar3 = uVar3 | uVar4;
    MXCSR = MXCSR & 0xffffffc0;
  }
  return uVar3;
}

