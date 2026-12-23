
uint FUN_004f0a45(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = 0;
  if ((param_1 & 0x3f) != 0) {
    uVar2 = (param_1 & 1) << 4;
    uVar1 = uVar2 | 8;
    if ((param_1 & 4) == 0) {
      uVar1 = uVar2;
    }
    uVar2 = uVar1 | 4;
    if ((param_1 & 8) == 0) {
      uVar2 = uVar1;
    }
    uVar3 = uVar2 | 2;
    if ((param_1 & 0x10) == 0) {
      uVar3 = uVar2;
    }
    uVar1 = uVar3 | 1;
    if ((param_1 & 0x20) == 0) {
      uVar1 = uVar3;
    }
    if ((param_1 & 2) != 0) {
      uVar1 = uVar1 | 0x80000;
    }
  }
  return uVar1;
}

