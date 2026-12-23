
void thunk_FUN_00494592(uint *param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_c;
  uint uStack_8;
  
  cVar2 = *DAT_005d56b0;
  if (cVar2 != '\0') {
    uStack_8 = 0;
    uStack_c = 0;
    do {
      if (cVar2 == '@') {
        *param_1 = uStack_c;
        param_1[1] = uStack_8;
        *(undefined1 *)(param_1 + 2) = 1;
        return;
      }
      if (0xf < (byte)(cVar2 + 0xbfU)) break;
      uVar1 = uStack_c >> 0x1c;
      uVar3 = (uint)(char)(cVar2 + 0xbfU);
      uVar4 = uStack_c * 0x10;
      uStack_c = uVar4 + uVar3;
      uStack_8 = (uStack_8 << 4 | uVar1) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
      DAT_005d56b0 = DAT_005d56b0 + 1;
      cVar2 = *DAT_005d56b0;
    } while (cVar2 != '\0');
  }
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}

