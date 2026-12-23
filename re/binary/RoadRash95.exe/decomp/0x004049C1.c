
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_004049c1(uint param_1)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  bool bVar4;
  int *piVar5;
  void **ppvVar6;
  char cVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  undefined2 auStack_1c [4];
  uint uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005018f9;
  pvStack_10 = ExceptionList;
  uStack_14 = DAT_005a58c0 ^ (uint)(auStack_1c + 0xc);
  uVar1 = *(ushort *)(param_1 + 0x2e);
  iStack_20 = 0x41;
  uStack_34 = param_1;
  if (uVar1 < 0x65) {
    if (uVar1 == 100) {
LAB_004af5cc:
      ExceptionList = &pvStack_10;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x10;
      ppvVar6 = ExceptionList;
LAB_004af5d0:
      ExceptionList = ppvVar6;
      cVar7 = thunk_FUN_0049f88d(0);
    }
    else if (uVar1 < 0x54) {
      if (uVar1 == 0x53) goto LAB_004af5f9;
      if (uVar1 != 0x41) {
        if (uVar1 == 0x43) goto LAB_004af586;
        if (((uVar1 != 0x45) && (uVar1 != 0x46)) && (uVar1 != 0x47)) {
          return 0;
        }
      }
LAB_004af565:
      ExceptionList = &pvStack_10;
      cVar7 = thunk_FUN_004b2d8d();
    }
    else if (uVar1 == 0x58) {
      uVar12 = 1;
LAB_004af59b:
      ExceptionList = &pvStack_10;
      cVar7 = thunk_FUN_004a1087(uVar12);
    }
    else if (uVar1 == 0x5a) {
      ExceptionList = &pvStack_10;
      cVar7 = thunk_FUN_004b1b64();
    }
    else {
      if (uVar1 == 0x61) goto LAB_004af565;
      if (uVar1 != 99) {
        return 0;
      }
LAB_004af586:
      ExceptionList = &pvStack_10;
      cVar7 = thunk_FUN_004b3ead(0);
    }
  }
  else if (uVar1 < 0x70) {
    if (uVar1 == 0x6f) {
      ExceptionList = &pvStack_10;
      cVar7 = thunk_FUN_004b4d4b();
    }
    else {
      if (((uVar1 == 0x65) || (uVar1 == 0x66)) || (uVar1 == 0x67)) goto LAB_004af565;
      if (uVar1 == 0x69) goto LAB_004af5cc;
      if (uVar1 != 0x6e) {
        return 0;
      }
      ExceptionList = &pvStack_10;
      cVar7 = thunk_FUN_004b48ad();
    }
  }
  else if (uVar1 == 0x70) {
    ExceptionList = &pvStack_10;
    cVar7 = thunk_FUN_004b4ebc(uStack_14);
  }
  else {
    if (uVar1 != 0x73) {
      ppvVar6 = &pvStack_10;
      if (uVar1 != 0x75) {
        if (uVar1 != 0x78) {
          return 0;
        }
        uVar12 = 0;
        goto LAB_004af59b;
      }
      goto LAB_004af5d0;
    }
LAB_004af5f9:
    ExceptionList = &pvStack_10;
    cVar7 = thunk_FUN_004b5367();
  }
  if (cVar7 == '\0') {
    ExceptionList = pvStack_10;
    return 0;
  }
  cVar7 = thunk_FUN_004a9eb8();
  if (cVar7 != '\0') {
    ExceptionList = pvStack_10;
    return 1;
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    ExceptionList = pvStack_10;
    return 1;
  }
  uVar3 = *(uint *)(param_1 + 0x1c);
  auStack_1c[0] = 0;
  auStack_1c[1] = 0;
  auStack_1c[2] = 0;
  iVar10 = 0;
  iStack_28 = 0;
  if ((uVar3 >> 4 & 1) != 0) {
    if ((uVar3 >> 6 & 1) == 0) {
      if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
        if ((uVar3 >> 1 & 1) == 0) goto LAB_004af676;
        auStack_1c[0] = 0x20;
      }
      else {
        auStack_1c[0] = 0x2b;
      }
    }
    else {
      auStack_1c[0] = 0x2d;
    }
    iStack_28 = 1;
    iVar10 = 1;
  }
LAB_004af676:
  sVar2 = *(short *)(param_1 + 0x2e);
  if (((sVar2 != 0x78) && (sVar2 != 0x58)) || (bVar11 = true, (uVar3 >> 5 & 1) == 0)) {
    bVar11 = false;
  }
  if ((sVar2 == 0x61) || (bVar4 = false, sVar2 == (short)iStack_20)) {
    bVar4 = true;
  }
  iStack_30 = 0x30;
  if ((bVar11) || (bVar4)) {
    uVar8 = 0x58;
    auStack_1c[iVar10] = 0x30;
    if ((sVar2 != 0x58) && (sVar2 != (short)iStack_20)) {
      uVar8 = 0x78;
    }
    auStack_1c[iVar10 + 1] = uVar8;
    iVar10 = iVar10 + 2;
    iStack_28 = iVar10;
  }
  iVar9 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x34)) - iVar10;
  iStack_20 = iVar9;
  if ((uVar3 & 0xc) == 0) {
    piStack_24 = *(int **)(param_1 + 8);
    uStack_3c = 0;
    if (0 < iVar9) {
      iStack_2c = param_1 + 0x448;
      iVar10 = 0;
      do {
        thunk_FUN_004b7b51(0x20,(int *)(param_1 + 0x14),piStack_24);
        if (*(int *)(param_1 + 0x14) == -1) break;
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar9);
      param_1 = uStack_34;
      iVar10 = iStack_28;
    }
  }
  iVar9 = 0;
  piStack_24 = (int *)(param_1 + 0x14);
  uStack_44 = CONCAT44(param_1 + 0x448,(undefined4)uStack_44);
  write_string(auStack_1c,iVar10,piStack_24,*(undefined4 *)(param_1 + 8));
  iVar10 = iStack_20;
  piVar5 = piStack_24;
  if (((*(uint *)(param_1 + 0x1c) >> 3 & 1) != 0) && ((*(uint *)(param_1 + 0x1c) >> 2 & 1) == 0)) {
    uStack_3c = *(undefined4 *)(param_1 + 8);
    iStack_2c = 0;
    if (0 < iStack_20) {
      do {
        thunk_FUN_004b7b51(iStack_30,piVar5,uStack_3c);
        if (*piVar5 == -1) break;
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar10);
      param_1 = uStack_34;
    }
  }
  iVar9 = 0;
  uStack_8 = 0;
  if ((*(char *)(param_1 + 0x38) == '\0') && (0 < *(int *)(param_1 + 0x34))) {
    piStack_24 = *(int **)(param_1 + 8);
    if ((char)piStack_24[5] == '\0') {
      thunk_FUN_004b63e0();
    }
    if (*(int *)(piStack_24[3] + 8) == 0xfde9) {
      piStack_24 = *(int **)(param_1 + 0x30);
      uStack_44 = 0;
      iStack_20 = 0;
      if (*(int *)(param_1 + 0x34) != 0) {
        do {
          auStack_1c[0] = 0;
          auStack_1c[1] = 0;
          iStack_2c = thunk_FUN_004df8be(auStack_1c,&piStack_24,2,&uStack_44,
                                         *(undefined4 *)(param_1 + 8));
          if (iStack_2c == -1) goto LAB_004af8c8;
          thunk_FUN_004b7b51(CONCAT22(auStack_1c[1],auStack_1c[0]),param_1 + 0x14,
                             *(undefined4 *)(param_1 + 8));
          if (iStack_2c == 2) {
            thunk_FUN_004b7b51(CONCAT22(auStack_1c[2],auStack_1c[1]),param_1 + 0x14,
                               *(undefined4 *)(param_1 + 8));
            iStack_20 = iStack_20 + 1;
          }
          iStack_20 = iStack_20 + 1;
        } while (iStack_20 != *(int *)(param_1 + 0x34));
      }
    }
    else {
      iStack_28 = *(int *)(param_1 + 8);
      if (*(char *)(iStack_28 + 0x14) == '\0') {
        thunk_FUN_004b63e0();
      }
      iStack_30 = *(int *)(param_1 + 0x30);
      iStack_20 = 0;
      bVar11 = *(int *)(param_1 + 0x34) == 0;
      while (!bVar11) {
        uStack_34 = uStack_34 & 0xffff0000;
        piStack_24 = (int *)thunk_FUN_004df1c2(&uStack_34,iStack_30,
                                               *(undefined4 *)(*(int *)(iStack_28 + 0xc) + 4),
                                               *(undefined4 *)(param_1 + 8));
        if ((int)piStack_24 < 1) goto LAB_004af8c8;
        thunk_FUN_004b7b51(uStack_34,param_1 + 0x14,*(undefined4 *)(param_1 + 8));
        iStack_30 = iStack_30 + (int)piStack_24;
        iStack_20 = iStack_20 + 1;
        bVar11 = iStack_20 == *(int *)(param_1 + 0x34);
      }
    }
  }
  else {
    write_string(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),param_1 + 0x14,
                 *(undefined4 *)(param_1 + 8));
  }
LAB_004af8e6:
  if ((-1 < *(int *)(param_1 + 0x14)) && ((*(uint *)(param_1 + 0x1c) >> 2 & 1) != 0)) {
    iStack_2c = *(undefined4 *)(param_1 + 8);
    piStack_24 = (int *)(param_1 + 0x14);
    if (0 < iVar10) {
      do {
        thunk_FUN_004b7b51(0x20,piStack_24,iStack_2c);
        if (*piStack_24 == -1) {
          ExceptionList = pvStack_10;
          return 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar10);
    }
  }
  ExceptionList = pvStack_10;
  return 1;
LAB_004af8c8:
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  goto LAB_004af8e6;
}

