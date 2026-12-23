
uint __fastcall FUN_0043f510(byte *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = 0;
  uVar3 = 0;
  uVar2 = 0;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    uVar4 = (uint)*param_1;
    param_1 = param_1 + 1;
    uVar2 = uVar2 + uVar4;
    uVar3 = uVar3 + uVar4 * param_2;
    if ((param_2 & 1) == 0) {
      uVar4 = -uVar4;
    }
    iVar1 = iVar1 + uVar4;
  }
  return (iVar1 << 0x10 | uVar2 & 0xffff) ^ uVar3;
}

