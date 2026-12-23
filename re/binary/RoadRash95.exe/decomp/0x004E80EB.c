
uint FUN_004e80eb(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = param_1 >> 2;
  uVar2 = param_1 & 0xc00;
  uVar4 = (param_1 & 0xc03fffff) >> 0x16;
  if (uVar2 == 0x400) {
    uVar3 = 0x8040;
  }
  else if (uVar2 == 0x800) {
    uVar3 = 0x40;
  }
  else {
    uVar3 = 0x8000;
    if (uVar2 != 0xc00) {
      uVar3 = 0;
    }
  }
  if (uVar4 == 0) {
    uVar2 = 0;
  }
  else if (uVar4 == 0x100) {
    uVar2 = 0x2000;
  }
  else if (uVar4 == 0x200) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x6000;
    if (uVar4 != 0x300) {
      uVar2 = 0;
    }
  }
  return ((((uVar1 & 0x1000000) >> 0x16 |
           (((uVar1 & 0x400000) >> 0x16) << 2 | (uVar1 & 0x800000) >> 0x16) << 2) << 2 |
          (uVar1 & 0x2000000) >> 0x16) << 3 | (uVar1 & 0xc000000) >> 0x16) << 3 | uVar3 | uVar2;
}

