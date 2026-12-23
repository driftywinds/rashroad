
int FUN_004fae60(uint *param_1,short param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  uVar3 = uVar1 >> 0x17 & 0xff;
  if (uVar3 == 0xff) {
    return ((uVar1 & 0x7fffff) != 0) + 1;
  }
  if (((char)(uVar1 >> 0x17) != '\0') || ((uVar1 & 0x7fffffff) != 0)) {
    iVar2 = (0x96 - param_2) - uVar3;
    if (0 < iVar2) {
      if (iVar2 < 0x18) {
        uVar3 = (1 << ((byte)iVar2 & 0x1f)) - 1;
        *param_1 = ~uVar3 & uVar1;
        return CONCAT22(param_2 >> 0xf,-(ushort)((uVar1 & uVar3) != 0));
      }
      *param_1 = uVar1 & 0x80000000;
      return -1;
    }
  }
  return 0;
}

