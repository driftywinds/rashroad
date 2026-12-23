
void __fastcall FUN_004177c0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar8 = *(int *)(param_1 + 0x2fc);
  iVar1 = *(int *)(iVar8 + 0x1d8);
  if (*(int *)(iVar1 + 0x168) == 0) {
    if ((DAT_005a69f0 != 0) && (iVar8 == *(int *)(DAT_005a69f0 + 0x2fc))) {
      thunk_FUN_00446c70(0);
    }
  }
  else {
    iVar10 = *(int *)(*(int *)(iVar1 + 0x168) + 0x2fc);
    piVar4 = (int *)(iVar10 + 0x1c);
    uVar5 = *piVar4 - *(int *)(param_1 + 0x1c);
    iVar11 = (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) >> 4;
    if ((DAT_005a69f0 == 0) || (iVar6 = 500, iVar8 != *(int *)(DAT_005a69f0 + 0x2fc))) {
      iVar6 = 0xa0;
    }
    if (((int)uVar5 < 1) || (iVar11 <= iVar6)) {
      cVar3 = thunk_FUN_004182b0();
      if (cVar3 == '\0') {
        iVar7 = *(int *)(*(int *)(iVar1 + 0x168) + 0x324);
        if ((iVar7 == -1) || (iVar7 == 0)) {
          iVar7 = *(int *)(iVar10 + 0x108);
        }
        else {
          iVar7 = *(int *)(iVar10 + 0xec);
        }
        if (iVar11 * 0x10 < *(int *)(param_1 + 0x178) * 4) {
          iVar12 = iVar11 * 0x1000 + 14000;
          if (28000 < iVar12) {
            iVar12 = 28000;
          }
          iVar9 = *(int *)(iVar10 + 0x28) + *(int *)(*(int *)(iVar10 + 0x2c) + 0xcc) * -0x100 +
                  iVar12;
          if (((*(int *)(iVar10 + 0x28) < *(int *)(param_1 + 0x28)) &&
              (iVar9 = iVar9 / 64000 + (iVar9 >> 0x1f), -1 < iVar9)) &&
             (iVar2 = *(int *)(*(int *)(iVar10 + 0x2c) + 0x2c),
             iVar9 < (int)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8)) {
            iVar12 = -iVar12;
          }
          *(int *)(iVar1 + 0x198) = *piVar4 + 0x3c0;
          *(int *)(iVar1 + 0x194) = *(int *)(iVar10 + 0x28) - iVar12;
        }
        else {
          thunk_FUN_0041ace0();
        }
        iVar6 = thunk_FUN_004621d0(*(undefined4 *)(iVar1 + 0x1a4),*(undefined4 *)(iVar1 + 0x1a0),
                                   piVar4,(iVar7 >> 0xc) + (iVar7 >> 9) + (iVar7 >> 7),5,iVar6,1,0);
        *(int *)(iVar1 + 0x19c) = iVar6;
        iVar10 = iVar7 - *(int *)(param_1 + 0xec);
        if (iVar10 < 1) {
          iVar10 = *(int *)(param_1 + 0xec) - iVar7;
        }
        if (((iVar10 < 2000) && (iVar11 * 0x10 < *(int *)(param_1 + 0x178) * 4)) &&
           (4000 < *(int *)(param_1 + 0xec))) {
          *(int *)(param_1 + 0xec) = iVar6 * 100;
          thunk_FUN_004196b0();
          return;
        }
        if (((DAT_005a69f0 != 0) && (iVar8 == *(int *)(DAT_005a69f0 + 0x2fc))) &&
           (iVar8 = *(int *)(*(int *)(iVar8 + 0x1d8) + 0x168), iVar8 != 0)) {
          iVar8 = *(int *)(iVar8 + 0x2f4);
          if (iVar8 == 1) {
            *(undefined4 *)(iVar1 + 0x19c) = 0;
            thunk_FUN_004196b0();
            return;
          }
          if (iVar8 != 0) {
            iVar8 = 0x14;
            if (iVar6 < 0x14) {
              iVar8 = iVar6;
            }
            *(int *)(iVar1 + 0x19c) = iVar8;
            thunk_FUN_004196b0();
            return;
          }
        }
      }
      goto LAB_00417a56;
    }
  }
  cVar3 = thunk_FUN_004182b0();
  if (cVar3 == '\0') {
    thunk_FUN_0041ace0();
  }
LAB_00417a56:
  thunk_FUN_004196b0();
  return;
}

