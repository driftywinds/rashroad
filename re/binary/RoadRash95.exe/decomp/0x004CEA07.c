
longlong FUN_004cea07(byte param_1,uint param_2,uint param_3,uint param_4,char param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  
  if (0x3f < param_4) {
    return 0;
  }
  uVar8 = param_4 - 1;
  uVar9 = 0;
  uVar10 = 1 << (uVar8 & 0x1f);
  uVar6 = 0;
  if (0x1f < uVar8) {
    uVar6 = uVar10;
  }
  uVar10 = uVar10 ^ uVar6;
  if (0x3f < uVar8) {
    uVar6 = uVar10;
  }
  uVar8 = 1 << (param_4 & 0x1f);
  uVar7 = 0;
  if (0x1f < param_4) {
    uVar7 = uVar8;
  }
  uVar8 = uVar8 ^ uVar7;
  if (0x3f < param_4) {
    uVar7 = uVar8;
  }
  bVar1 = (uVar10 & param_2) != 0;
  bVar2 = (uVar6 & param_3) != 0;
  if ((param_5 == '\0') ||
     ((uVar10 - 1 & param_2) != 0 || ((uVar6 - 1) + (uint)(uVar10 != 0) & param_3) != 0)) {
    bVar3 = true;
    bVar4 = true;
  }
  else {
    bVar3 = false;
    bVar4 = false;
  }
  if ((bVar1 || bVar2) || (bVar3)) {
    iVar5 = thunk_FUN_004e4b90();
    if (iVar5 == 0) {
      if ((bVar1 || bVar2) && ((bVar4 || ((uVar8 & param_2) != 0 || (uVar7 & param_3) != 0)))) {
        uVar9 = 1;
      }
    }
    else if (iVar5 == 0x100) {
      uVar9 = (uint)param_1;
    }
    else if (iVar5 == 0x200) {
      uVar9 = (uint)(param_1 ^ 1);
    }
  }
  lVar11 = __aullshr();
  return lVar11 + (ulonglong)uVar9;
}

