
void thunk_FUN_0049743c(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  do {
    uVar1 = (uint)*param_1;
    param_1 = param_1 + 1;
    uVar2 = (uint)*param_2;
    uVar3 = uVar1 + 0x20;
    if (0x19 < uVar1 - 0x41) {
      uVar3 = uVar1;
    }
    param_2 = param_2 + 1;
    uVar1 = uVar2 + 0x20;
    if (0x19 < uVar2 - 0x41) {
      uVar1 = uVar2;
    }
  } while ((uVar3 == uVar1) && (uVar3 != 0));
  return;
}

