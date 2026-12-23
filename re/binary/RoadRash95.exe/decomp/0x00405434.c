
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0044bf90(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  cVar2 = thunk_FUN_0044e180();
  iVar5 = *(int *)(param_1 + 0x160);
  iVar3 = (int)cVar2;
  iVar4 = *(int *)(&DAT_0059661c + iVar3 * 4);
  if ((iVar5 == 0) || (*(int *)(param_1 + 0x2f4) != 0)) {
    iVar5 = thunk_FUN_0046bb10();
    iVar5 = iVar5 * 0x10000;
    *(int *)(param_1 + 0x60) = iVar5;
    if (0x800000 < iVar5) {
      *(int *)(param_1 + 0x60) = iVar5 + -0x1000000;
    }
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined4 *)(param_1 + 0x118) = 0;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(undefined1 *)(param_1 + 0x164) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x118) = 0;
    if (*(int *)(param_1 + 0xec) < 1) {
      *(undefined4 *)(param_1 + 0x288) = 0;
    }
    iVar10 = *(int *)(param_1 + 0x298) - *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x298) = iVar10;
    if (iVar10 < 0) {
      *(undefined4 *)(param_1 + 0x298) = 0;
      iVar10 = 0;
    }
    if (*(char *)(param_1 + 0x164) == '\0') {
      iVar10 = (*(int *)(param_1 + 0x148) + iVar10 * -0x10) * *(int *)(param_1 + 0x294);
      iVar4 = ((int)(iVar10 + (iVar10 >> 0x1f & 0xffU)) >> 8) * iVar4;
      iVar5 = ((int)(iVar4 + (iVar4 >> 0x1f & 0xffU)) >> 8) * iVar5;
      iVar5 = (int)((iVar5 >> 0x1f & 0xffU) + iVar5) >> 8;
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar10 = (*(int *)(param_1 + 0x14c) + iVar10 * -0x10) * *(int *)(param_1 + 0x294);
      iVar4 = ((int)(iVar10 + (iVar10 >> 0x1f & 0xffU)) >> 8) * iVar4;
      iVar5 = ((int)(iVar4 + (iVar4 >> 0x1f & 0xffU)) >> 8) * iVar5;
      iVar4 = (int)(iVar5 + (iVar5 >> 0x1f & 0xffU)) >> 8;
      iVar5 = 0;
      if (-1 < iVar4) {
        iVar5 = iVar4;
      }
    }
    if (param_1 == DAT_005a69ec) {
      if ((cVar2 != '\0') && (DAT_005a292f == '\0')) {
        DVar6 = GetTickCount();
        if (DAT_005c55fc == '\0') {
          DAT_005c5600 = DVar6;
        }
        if (DVar6 - DAT_005c5600 < 20000) {
          thunk_FUN_00462d20();
        }
      }
      DAT_005c55fc = cVar2 != '\0';
      if (((DAT_005a292f == '\0') && (iVar5 < *(int *)(param_1 + 0x290))) &&
         (uVar11 = (int)*(uint *)(param_1 + 0x288) >> 0x1f,
         *(int *)(param_1 + 0x29c) <= (int)((*(uint *)(param_1 + 0x288) ^ uVar11) - uVar11))) {
        *(undefined1 *)(param_1 + 0x278) = 1;
        DAT_005c55f8 = DAT_005c55f8 + *(int *)(param_1 + 0x18);
        if (0x19 < DAT_005c55f8) {
          uStack_10 = 0;
          uStack_c = 0;
          uStack_14 = 0x400;
          thunk_FUN_00414320(&uStack_14,6);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x278) = 0;
        DAT_005c55f8 = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x278) = 0;
    }
    uVar11 = *(uint *)(param_1 + 0x114);
    if (*(int *)(param_1 + 0x15c) < (int)uVar11) {
      uVar13 = uVar11 - *(int *)(param_1 + 0x15c);
    }
    else if ((int)uVar11 < 1) {
      uVar13 = 0;
      if (0 < *(int *)(param_1 + 0xec)) {
        uVar13 = uVar11;
      }
    }
    else {
      uVar13 = 0;
    }
    iVar4 = *(int *)(param_1 + 0xec);
    iVar10 = *(int *)(param_1 + 0x288);
    iVar7 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
    uVar11 = ((int)(iVar4 + (iVar4 >> 0x1f & 0x7ffU)) >> 0xb) * (iVar10 >> 8);
    uVar12 = (int)uVar11 >> 0x1f;
    iVar8 = ((uVar11 ^ uVar12) - uVar12) + iVar7;
    if ((iVar5 < iVar8) && (-1 < iVar4)) {
      if ('\x01' < cVar2) {
        iVar9 = *(int *)(param_1 + 0x29c);
        iVar10 = (int)((*(int *)(&DAT_00596660 +
                                (iVar3 + (*(int *)(param_1 + 0x1c) >> 8 & 7U) * 4) * 4) * iVar10 >>
                        0x1f & 0xffU) +
                      *(int *)(&DAT_00596660 +
                              (iVar3 + (*(int *)(param_1 + 0x1c) >> 8 & 7U) * 4) * 4) * iVar10) >> 8
        ;
        *(int *)(param_1 + 0x288) = iVar10;
        if (iVar9 < iVar10) {
          *(int *)(param_1 + 0x288) = iVar9;
          iVar10 = iVar9;
        }
        else {
          iVar9 = -iVar9;
          if (iVar10 < iVar9) {
            *(int *)(param_1 + 0x288) = iVar9;
            iVar10 = iVar9;
          }
        }
      }
      iVar9 = (iVar10 - *(int *)(param_1 + 0x28c)) * *(int *)(&DAT_0059663c + iVar3 * 4);
      iVar10 = ((int)((iVar9 >> 0x1f & 0xffU) + iVar9) >> 8) +
               ((int)(*(int *)(&DAT_0059662c + iVar3 * 4) * iVar10 +
                     (*(int *)(&DAT_0059662c + iVar3 * 4) * iVar10 >> 0x1f & 0xffU)) >> 8);
      cVar2 = (char)iVar8 - (char)iVar5;
      *(char *)(param_1 + 0x164) = cVar2;
      if (('(' < cVar2) &&
         (iVar3 = *(int *)(&DAT_0059664c + iVar3 * 4), *(int *)(param_1 + 0xec) = iVar4 - iVar3,
         iVar4 - iVar3 < 0)) {
        *(undefined4 *)(param_1 + 0xec) = 0;
      }
      bVar1 = *(byte *)(param_1 + 0x278);
      *(byte *)(param_1 + 0x278) = bVar1 | 4;
      if (iVar5 < iVar7) {
        if ((int)uVar13 < 1) {
          *(byte *)(param_1 + 0x278) = bVar1 | 0x14;
        }
        else {
          *(byte *)(param_1 + 0x278) = bVar1 | 0xc;
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x164) = 0;
    }
    if ((int)uVar13 < 0) {
      iVar10 = *(int *)(param_1 + 0x25c) * iVar10;
      iVar10 = (int)((iVar10 >> 0x1f & 0xffU) + iVar10) >> 8;
    }
    *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + (iVar10 >> 8);
    iVar5 = thunk_FUN_0046bb10();
    iVar5 = iVar5 * 0x10000;
    *(int *)(param_1 + 0x60) = iVar5;
    if (0x800000 < iVar5) {
      *(int *)(param_1 + 0x60) = iVar5 + -0x1000000;
      return;
    }
  }
  return;
}

