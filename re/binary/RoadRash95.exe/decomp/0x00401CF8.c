
void thunk_FUN_004c9997(uint *param_1,uint param_2,undefined4 param_3,byte param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  iVar3 = 0x17;
  if (*(char *)(param_5 + 4) != '\0') {
    iVar3 = 0x34;
  }
  if (0x40 < param_2) {
    uVar6 = param_2 >> 5;
    param_2 = param_2 & 0x1f;
    iVar7 = uVar6 - 2;
    iVar5 = iVar7 * 0x20;
    uVar4 = param_1[uVar6 - 1];
    if (param_2 == 0) {
      lVar10 = CONCAT44(param_1[uVar6],param_1[uVar6 - 1]);
      bVar2 = param_4 ^ 1;
      if (iVar7 != 0) {
        do {
          param_1 = param_1 + 1;
          bVar1 = 0;
          if (*param_1 == 0) {
            bVar1 = bVar2;
          }
          bVar2 = bVar1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    else {
      bVar2 = 1;
      iVar5 = param_2 + iVar5;
      lVar8 = __allshl();
      lVar9 = __aullshr();
      lVar10 = __allshl();
      lVar10 = lVar8 + lVar9 + lVar10;
      if ((param_4 != 0) || ((uVar4 & (1 << (sbyte)param_2) - 1U) != 0)) {
        bVar2 = 0;
      }
      if (iVar7 != 0) {
        do {
          param_1 = param_1 + 1;
          bVar1 = 0;
          if (*param_1 == 0) {
            bVar1 = bVar2;
          }
          bVar2 = bVar1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    thunk_FUN_004c9518(lVar10,iVar3 + iVar5,param_3,bVar2,param_5);
    return;
  }
  if (*param_1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = param_1[1];
    if (1 < *param_1) {
      uVar6 = param_1[2];
      goto LAB_004c99d5;
    }
  }
  uVar6 = 0;
LAB_004c99d5:
  thunk_FUN_004c9518(uVar4,uVar6,iVar3,param_3,param_4 ^ 1,param_5);
  return;
}

