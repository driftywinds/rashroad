
void thunk_FUN_004f811e(ushort *param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  do {
    uVar2 = (uint)*param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)*param_2;
    param_2 = param_2 + 1;
    uVar1 = uVar2;
    uVar4 = uVar3;
    if (uVar2 != uVar3) {
      uVar1 = uVar2 + 0x20;
      if (0x19 < uVar2 - 0x41) {
        uVar1 = uVar2;
      }
      uVar4 = uVar3 + 0x20;
      if (0x19 < uVar3 - 0x41) {
        uVar4 = uVar3;
      }
    }
  } while ((uVar1 == uVar4) && (uVar1 != 0));
  return;
}

