
uint FUN_004f0958(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1 >> 3 & 0x10;
  uVar2 = uVar1 | 8;
  if ((param_1 & 0x200) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 4;
  if ((param_1 & 0x400) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 2;
  if ((param_1 & 0x800) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 1;
  if ((param_1 & 0x1000) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x80000;
  if ((param_1 & 0x100) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = param_1 & 0x6000;
  if (uVar1 != 0) {
    if (uVar1 == 0x2000) {
      uVar2 = uVar2 | 0x100;
    }
    else if (uVar1 == 0x4000) {
      uVar2 = uVar2 | 0x200;
    }
    else if (uVar1 == 0x6000) {
      uVar2 = uVar2 | 0x300;
    }
  }
  param_1 = param_1 & 0x8040;
  if (param_1 == 0x40) {
    uVar2 = uVar2 | 0x2000000;
  }
  else if (param_1 == 0x8000) {
    uVar2 = uVar2 | 0x3000000;
  }
  else if (param_1 == 0x8040) {
    uVar2 = uVar2 | 0x1000000;
  }
  return uVar2;
}

