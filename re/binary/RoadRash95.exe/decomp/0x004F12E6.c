
uint FUN_004f12e6(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (param_1 & 1) << 4;
  uVar2 = uVar1 | 8;
  if ((param_1 & 4) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 4;
  if ((param_1 & 8) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 2;
  if ((param_1 & 0x10) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 1;
  if ((param_1 & 0x20) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x80000;
  if ((param_1 & 2) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = param_1 & 0xc00;
  if (uVar1 != 0) {
    if (uVar1 == 0x400) {
      uVar2 = uVar2 | 0x100;
    }
    else if (uVar1 == 0x800) {
      uVar2 = uVar2 | 0x200;
    }
    else if (uVar1 == 0xc00) {
      uVar2 = uVar2 | 0x300;
    }
  }
  if ((param_1 & 0x300) == 0) {
    uVar2 = uVar2 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar2 = uVar2 | 0x10000;
  }
  uVar1 = uVar2 | 0x40000;
  if ((param_1 & 0x1000) == 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}

