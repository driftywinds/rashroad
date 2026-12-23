
undefined4 FUN_004fac40(uint *param_1,short param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = param_1[1];
  uVar2 = *param_1;
  uVar5 = uVar1 >> 0x14 & 0x7ff;
  if (uVar5 == 0x7ff) {
    if (uVar2 == 0 && (uVar1 & 0xfffff) == 0) {
      return 1;
    }
    return 2;
  }
  if (((uVar5 == 0) && (uVar2 == 0 && (uVar1 & 0x7fffffff) == 0)) ||
     (uVar5 = (0x433 - param_2) - uVar5, (int)uVar5 < 1)) {
    return 0;
  }
  if (0x34 < (int)uVar5) {
    *param_1 = 0;
    param_1[1] = uVar1 & 0x80000000;
    return 0xffffffff;
  }
  uVar4 = 1 << (uVar5 & 0x1f);
  uVar6 = 0;
  if (0x1f < uVar5) {
    uVar6 = uVar4;
  }
  uVar4 = uVar4 ^ uVar6;
  if (0x3f < uVar5) {
    uVar6 = uVar4;
  }
  uVar5 = (uVar6 - 1) + (uint)(uVar4 != 0);
  if ((uVar2 & uVar4 - 1) == 0 && (uVar1 & uVar5) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  param_1[1] = ~uVar5 & uVar1;
  *param_1 = ~(uVar4 - 1) & uVar2;
  return uVar3;
}

