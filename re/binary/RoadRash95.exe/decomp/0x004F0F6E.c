
uint FUN_004f0f6e(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = MXCSR >> 3 & 0x10;
  uVar3 = uVar2 | 8;
  if ((MXCSR & 0x200) == 0) {
    uVar3 = uVar2;
  }
  uVar2 = uVar3 | 4;
  if ((MXCSR & 0x400) == 0) {
    uVar2 = uVar3;
  }
  uVar3 = uVar2 | 2;
  if ((MXCSR & 0x800) == 0) {
    uVar3 = uVar2;
  }
  uVar2 = uVar3 | 1;
  if ((MXCSR & 0x1000) == 0) {
    uVar2 = uVar3;
  }
  uVar3 = uVar2 | 0x80000;
  if ((MXCSR & 0x100) == 0) {
    uVar3 = uVar2;
  }
  uVar2 = MXCSR & 0x6000;
  if (uVar2 != 0) {
    if (uVar2 == 0x2000) {
      uVar3 = uVar3 | 0x100;
    }
    else if (uVar2 == 0x4000) {
      uVar3 = uVar3 | 0x200;
    }
    else if (uVar2 == 0x6000) {
      uVar3 = uVar3 | 0x300;
    }
  }
  uVar2 = MXCSR & 0x8040;
  if (uVar2 == 0x40) {
    uVar3 = uVar3 | 0x2000000;
  }
  else if (uVar2 == 0x8000) {
    uVar3 = uVar3 | 0x3000000;
  }
  else if (uVar2 == 0x8040) {
    uVar3 = uVar3 | 0x1000000;
  }
  uVar2 = ~(param_2 & 0x308031f) & uVar3 | param_1 & param_2 & 0x308031f;
  if (uVar2 != uVar3) {
    uVar1 = FUN_004f1192(uVar2);
    ___set_fpsr_sse2(uVar1);
    uVar2 = MXCSR >> 3 & 0x10;
    uVar3 = uVar2 | 8;
    if ((MXCSR & 0x200) == 0) {
      uVar3 = uVar2;
    }
    uVar2 = uVar3 | 4;
    if ((MXCSR & 0x400) == 0) {
      uVar2 = uVar3;
    }
    uVar3 = uVar2 | 2;
    if ((MXCSR & 0x800) == 0) {
      uVar3 = uVar2;
    }
    uVar2 = uVar3 | 1;
    if ((MXCSR & 0x1000) == 0) {
      uVar2 = uVar3;
    }
    uVar3 = uVar2 | 0x80000;
    if ((MXCSR & 0x100) == 0) {
      uVar3 = uVar2;
    }
    uVar2 = MXCSR & 0x6000;
    if (uVar2 != 0) {
      if (uVar2 == 0x2000) {
        uVar3 = uVar3 | 0x100;
      }
      else if (uVar2 == 0x4000) {
        uVar3 = uVar3 | 0x200;
      }
      else if (uVar2 == 0x6000) {
        uVar3 = uVar3 | 0x300;
      }
    }
    uVar2 = MXCSR & 0x8040;
    if (uVar2 == 0x40) {
      uVar3 = uVar3 | 0x2000000;
    }
    else if (uVar2 == 0x8000) {
      uVar3 = uVar3 | 0x3000000;
    }
    else if (uVar2 == 0x8040) {
      uVar3 = uVar3 | 0x1000000;
    }
  }
  return uVar3;
}

