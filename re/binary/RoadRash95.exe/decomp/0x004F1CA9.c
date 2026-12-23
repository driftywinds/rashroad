
void FUN_004f1ca9(uint *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort in_FPUStatusWord;
  
  if (param_1 != (uint *)0x0) {
    uVar2 = 0;
    if ((in_FPUStatusWord & 0x3f) != 0) {
      uVar3 = (in_FPUStatusWord & 1) << 4;
      uVar2 = uVar3 | 8;
      if ((in_FPUStatusWord & 4) == 0) {
        uVar2 = uVar3;
      }
      uVar3 = uVar2 | 4;
      if ((in_FPUStatusWord & 8) == 0) {
        uVar3 = uVar2;
      }
      uVar4 = uVar3 | 2;
      if ((in_FPUStatusWord & 0x10) == 0) {
        uVar4 = uVar3;
      }
      uVar2 = uVar4 | 1;
      if ((in_FPUStatusWord & 0x20) == 0) {
        uVar2 = uVar4;
      }
      if ((in_FPUStatusWord & 2) != 0) {
        uVar2 = uVar2 | 0x80000;
      }
    }
    *param_1 = uVar2;
  }
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_004f127d();
    *param_2 = uVar1;
  }
  return;
}

