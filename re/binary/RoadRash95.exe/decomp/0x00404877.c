
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __fastcall thunk_FUN_00453be0(char param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = (int)param_1;
  iVar5 = iVar4 * 0xa8;
  param_2 = param_2 - *(int *)(&DAT_005c900c + iVar5);
  pbVar3 = &DAT_005c9008 + iVar5;
  if ((*pbVar3 & 4) == 0) {
    iVar5 = 2;
    while ((*pbVar3 & 1) == 0) {
      pbVar3 = pbVar3 + -0x38;
      bVar6 = iVar5 == 0;
      iVar5 = iVar5 + -1;
      if (bVar6) {
        return (undefined *)0x0;
      }
    }
    iVar5 = iVar5 + iVar4 * 3;
    _DAT_005c99e8 = *(int *)(&DAT_005c8f68 + iVar5 * 0x38);
    _DAT_005c99ec = *(int *)(&DAT_005c8f74 + iVar5 * 0x38);
    _DAT_005c99f0 = *(int *)(&DAT_005c8f6c + iVar5 * 0x38);
    if ((*pbVar3 & 2) != 0) {
      _DAT_005c99f4 = *(int *)(&DAT_005c8f7c + iVar5 * 0x38) << 8;
      _DAT_005c99f8 = *(undefined4 *)(&DAT_005c8f78 + iVar5 * 0x38);
      _DAT_005c99fc = *(undefined4 *)(&DAT_005c8f84 + iVar5 * 0x38);
      return &DAT_005c99e8;
    }
    _DAT_005c99f4 = 0;
    _DAT_005c99f8 = 0;
  }
  else {
    iVar2 = *(int *)(&DAT_005c8ffc + iVar5);
    iVar1 = (int)*(short *)((&DAT_0061af40)[iVar4] + 0x262);
    iVar4 = (int)*(short *)((&DAT_0061af40)[iVar4] + 0x27e);
    if ((iVar4 <= iVar2) && (iVar4 = iVar2, iVar1 < iVar2)) {
      iVar4 = iVar1;
    }
    iVar2 = *(int *)(&DAT_005c8fec + iVar5);
    if (iVar2 < 1) {
      iVar2 = 0;
    }
    _DAT_005c99f4 = iVar2 << 8;
    _DAT_005c99f0 =
         (iVar4 * param_2 * param_2 >> 1) + iVar2 * param_2 + *(int *)(&DAT_005c8fdc + iVar5);
    FUN_00453e60();
    iVar4 = FUN_00453e60();
    iVar2 = FUN_00453e60();
    _DAT_005c99e8 = *(int *)(&DAT_005c8fd8 + iVar5) + iVar2 + (iVar4 >> 1);
    _DAT_005c99f8 = *(undefined4 *)(&DAT_005c8fe8 + iVar5);
    _DAT_005c99ec = FUN_00453e60();
    _DAT_005c99ec = *(int *)(&DAT_005c8fe4 + iVar5) + _DAT_005c99ec;
    _DAT_005c99fc = *(undefined4 *)(&DAT_005c8ff4 + iVar5);
    if (-1 < _DAT_005c99ec) goto LAB_00453da7;
    _DAT_005c99ec = 0;
  }
  _DAT_005c99fc = 0;
LAB_00453da7:
  return &DAT_005c99e8;
}

