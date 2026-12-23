
uint FUN_004f1192(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (param_1 & 0x10) << 3;
  uVar2 = uVar1 | 0x200;
  if ((param_1 & 8) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 0x400;
  if ((param_1 & 4) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x800;
  if ((param_1 & 2) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 0x1000;
  if ((param_1 & 1) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x100;
  if ((param_1 & 0x80000) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = param_1 & 0x300;
  if (uVar1 != 0) {
    if (uVar1 == 0x100) {
      uVar2 = uVar2 | 0x2000;
    }
    else if (uVar1 == 0x200) {
      uVar2 = uVar2 | 0x4000;
    }
    else if (uVar1 == 0x300) {
      uVar2 = uVar2 | 0x6000;
    }
  }
  param_1 = param_1 & 0x3000000;
  if (param_1 == 0x1000000) {
    uVar2 = uVar2 | 0x8040;
  }
  else if (param_1 == 0x2000000) {
    uVar2 = uVar2 | 0x40;
  }
  else if (param_1 == 0x3000000) {
    uVar2 = uVar2 | 0x8000;
  }
  return uVar2;
}

