
undefined4 * __thiscall thunk_FUN_0048cead(undefined4 *param_1,undefined4 *param_2,byte param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iStack_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  pbVar1 = (byte *)*param_2;
  bVar2 = *pbVar1;
  if (bVar2 != 0) {
    iStack_8 = 0;
    pbVar3 = pbVar1;
    do {
      if (bVar2 == param_3) break;
      if (((&DAT_005813d8)[bVar2] == '\0') && ((DAT_005d56b8 & 0x10000) == 0)) {
        *(undefined1 *)(param_1 + 1) = 2;
        return param_1;
      }
      iStack_8 = iStack_8 + 1;
      pbVar3 = pbVar3 + 1;
      *param_2 = pbVar3;
      bVar2 = *pbVar3;
    } while (bVar2 != 0);
    thunk_FUN_0048cbe6(pbVar1,iStack_8);
    bVar2 = *(byte *)*param_2;
    if (bVar2 != 0) {
      *param_2 = (byte *)*param_2 + 1;
      if (bVar2 == param_3) {
        return param_1;
      }
      *param_1 = 0;
      *(undefined1 *)(param_1 + 1) = 3;
      return param_1;
    }
    if (*(char *)(param_1 + 1) != '\0') {
      return param_1;
    }
  }
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

