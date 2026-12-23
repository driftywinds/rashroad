
undefined4 FUN_004d9b94(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = param_1 & 3;
  if (uVar1 == 0) {
    return 0x80000000;
  }
  if (uVar1 != 1) {
    if (uVar1 == 2) {
      return 0xc0000000;
    }
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    return 0xffffffff;
  }
  uVar3 = 0x40000000;
  if ((param_1 & 8) != 0 && (param_1 & 0x70000) != 0) {
    uVar3 = 0xc0000000;
  }
  return uVar3;
}

