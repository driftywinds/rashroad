
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0042e850(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 *apuStack_80 [4];
  undefined1 *puStack_70;
  undefined1 *puStack_6c;
  undefined1 *puStack_68;
  undefined1 *puStack_64;
  undefined1 *puStack_60;
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  undefined1 *puStack_40;
  undefined1 *puStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  uStack_28 = 3;
  uStack_24 = (uint)(DAT_0061858a < DAT_00618582);
  apuStack_80[0] = &LAB_004031b6;
  apuStack_80[1] = &LAB_00405e89;
  if (DAT_00618592 < (&DAT_00618582)[uStack_24 * 4]) {
    uStack_24 = 2;
  }
  apuStack_80[2] = &LAB_0040526d;
  apuStack_80[3] = &LAB_00401d43;
  puStack_70 = &LAB_00403102;
  puStack_6c = &LAB_00401451;
  if (DAT_0061859a < (&DAT_00618582)[uStack_24 * 4]) {
    uStack_24 = 3;
  }
  iVar13 = (int)DAT_0061858a;
  if ((int)DAT_0061858a <= (int)DAT_00618582) {
    iVar13 = (int)DAT_00618582;
  }
  puStack_68 = &LAB_00401a00;
  iStack_c = (int)(&DAT_00618582)[uStack_24 * 4];
  puStack_64 = &LAB_00405c9f;
  iVar6 = (int)DAT_00618592;
  if (DAT_00618592 <= iVar13) {
    iVar6 = iVar13;
  }
  puStack_60 = &LAB_004053e4;
  puStack_5c = &LAB_004024d2;
  puStack_58 = &LAB_00403274;
  iStack_18 = (int)DAT_0061859a;
  if (DAT_0061859a <= iVar6) {
    iStack_18 = iVar6;
  }
  puStack_54 = &LAB_0040529a;
  puStack_50 = &LAB_0040189d;
  puStack_4c = &LAB_0040574a;
  puStack_48 = &LAB_00403d41;
  puStack_44 = &LAB_0040310c;
  puStack_40 = &LAB_00405290;
  puStack_3c = &LAB_00403f99;
  if (iStack_c != iStack_18) {
    iStack_34 = iStack_c;
    iStack_2c = iStack_c;
    uStack_30 = uStack_24;
    uVar12 = uStack_24 - 1;
    if (uStack_24 - 1 == 0xffffffff) {
      uVar12 = 3;
    }
    uStack_1c = uVar12;
    iVar13 = (int)(&DAT_00618582)[uVar12 * 4];
    iStack_14 = iVar13;
    if (iVar13 == iStack_c) {
      do {
        iVar6 = uVar12 * 4;
        uStack_30 = uVar12;
        uVar12 = uVar12 - 1;
        iStack_2c = (int)(&DAT_00618582)[iVar6];
        if (uVar12 == 0xffffffff) {
          uVar12 = 3;
        }
        iVar13 = (int)(&DAT_00618582)[uVar12 * 4];
        iStack_14 = iVar13;
      } while (iVar13 == (&DAT_00618582)[iVar6]);
      uStack_1c = uVar12;
    }
    uVar11 = 0;
    if (uStack_24 + 1 < 4) {
      uVar11 = uStack_24 + 1;
    }
    iStack_8 = (int)(&DAT_00618582)[uVar11 * 4];
    if ((&DAT_00618582)[uVar11 * 4] == iStack_c) {
      do {
        iVar6 = uVar11 * 4;
        uVar9 = uVar11 + 1;
        uStack_24 = uVar11;
        iStack_34 = (int)(&DAT_00618582)[iVar6];
        uVar11 = 0;
        if ((int)uVar9 < 4) {
          uVar11 = uVar9;
        }
        iStack_8 = (int)(&DAT_00618582)[uVar11 * 4];
      } while ((int)(&DAT_00618582)[uVar11 * 4] == (int)(&DAT_00618582)[iVar6]);
    }
    iStack_10 = *(int *)(DAT_006185e0 + 4);
    uStack_20 = 0;
    uVar9 = DAT_0061854c - DAT_00618544 >> 0x1f;
    uVar9 = ((DAT_0061854c - DAT_00618544 ^ uVar9) - uVar9) + 1;
    iVar6 = *(int *)(DAT_006185e0 + 0x14) - *(int *)(DAT_006185e0 + 0xc);
    if (iVar6 < 1) {
      iVar6 = *(int *)(DAT_006185e0 + 0xc) - *(int *)(DAT_006185e0 + 0x14);
    }
    uVar7 = iVar6 + 1U >> 1;
    if (uVar9 < uVar7) {
      uVar8 = 0;
      do {
        uStack_20 = uVar8 + 1;
        if (*(int *)(iStack_10 + 0x28) <= (int)uStack_20) {
          uStack_20 = uVar8;
          break;
        }
        uVar7 = uVar7 >> 1;
        uVar8 = uStack_20;
      } while (uVar9 < uVar7);
    }
    uVar9 = DAT_00618548 - DAT_00618540 >> 0x1f;
    uVar9 = ((DAT_00618548 - DAT_00618540 ^ uVar9) - uVar9) + 1;
    uStack_38 = uVar9;
    iVar6 = *(int *)(DAT_006185e0 + 0x10) - *(int *)(DAT_006185e0 + 8);
    if (iVar6 < 1) {
      iVar6 = *(int *)(DAT_006185e0 + 8) - *(int *)(DAT_006185e0 + 0x10);
    }
    uVar7 = iVar6 + 1;
    uVar8 = 0;
    do {
      uVar4 = uVar8;
      uVar7 = uVar7 >> 1;
      if (uVar7 <= uVar9) break;
      uStack_38 = uVar4;
      uVar8 = uVar4 + 1;
    } while ((int)(uVar4 + 1) < *(int *)(iStack_10 + 0x28));
    uVar9 = uStack_20;
    if ((int)uVar4 < (int)uStack_20) {
      uVar9 = uVar4;
    }
    if (uVar9 == 0) {
      DAT_006185a4 = *(uint *)(iStack_10 + 0x38);
      iVar6 = *(int *)(iStack_10 + 0x20);
    }
    else {
      bVar3 = (byte)uVar9;
      DAT_00618584 = DAT_00618584 >> (bVar3 & 0x1f);
      DAT_00618586 = DAT_00618586 >> (bVar3 & 0x1f);
      DAT_0061858c = DAT_0061858c >> (bVar3 & 0x1f);
      DAT_0061858e = DAT_0061858e >> (bVar3 & 0x1f);
      DAT_00618594 = DAT_00618594 >> (bVar3 & 0x1f);
      DAT_00618596 = DAT_00618596 >> (bVar3 & 0x1f);
      DAT_0061859c = DAT_0061859c >> (bVar3 & 0x1f);
      DAT_0061859e = DAT_0061859e >> (bVar3 & 0x1f);
      DAT_006185a4 = *(uint *)(iStack_10 + 0x38 + uVar9 * 0xc);
      uStack_38 = DAT_006185a4;
      iVar6 = *(int *)(iStack_10 + 0x20) >> (bVar3 & 0x1f);
    }
    if ((*(byte *)(iStack_10 + 0xc) & 2) == 0) {
      DAT_005ac760 = (code *)apuStack_80[(byte)(&DAT_005a2b20)[iVar6]];
    }
    else {
      DAT_005ac760 = (code *)apuStack_80[(byte)(&DAT_005a2b20)[iVar6] + 9];
    }
    uStack_1c = uVar12;
    iStack_14 = iVar13;
    FUN_0042e4d0(uVar12,iStack_2c,iVar13);
    FUN_0042e4d0(uVar11,iStack_34,iStack_8);
    cVar5 = '\0';
    if (iVar13 != iStack_8) {
      cVar5 = (iStack_8 <= iVar13) + '\x01';
    }
    iVar6 = iStack_8;
    iVar10 = iStack_18;
    while ((iVar13 != iVar10 || (iVar6 != iVar10))) {
      if ((cVar5 == '\x01') || (cVar5 == '\0')) {
        iVar6 = uVar12 * 4;
        uVar12 = uVar12 - 1;
        if (uVar12 == 0xffffffff) {
          uVar12 = uStack_28;
        }
        iVar13 = (int)(&DAT_00618582)[uVar12 * 4];
        iStack_14 = iVar13;
        FUN_0042e4d0(uVar12,(int)(&DAT_00618582)[iVar6],iVar13);
LAB_0042ec00:
        iVar6 = iStack_8;
        iVar10 = iStack_18;
      }
      else if (cVar5 == '\x02') {
        uVar9 = 0;
        if ((int)(uVar11 + 1) < 4) {
          uVar9 = uVar11 + 1;
        }
        iStack_8 = (int)(&DAT_00618582)[uVar9 * 4];
        FUN_0042e4d0(uVar9,(int)(&DAT_00618582)[uVar11 * 4],iStack_8);
        uVar11 = uVar9;
        iVar13 = iStack_14;
        goto LAB_0042ec00;
      }
      cVar5 = '\0';
      if (iVar13 != iVar6) {
        cVar5 = (iVar6 <= iVar13) + '\x01';
      }
    }
    iVar13 = DAT_006036cc;
    if (iStack_18 < DAT_006036cc) {
      iVar13 = iStack_18;
    }
    if (iStack_c < DAT_006036c4) {
      iStack_c = DAT_006036c4;
    }
    if (iStack_c <= iVar13) {
      iVar6 = iStack_c * 0xc;
      iStack_14 = iVar13;
      do {
        iVar10 = (int)*(short *)(&DAT_005addea + iVar6);
        if (0 < iVar10) {
          uStack_28 = (uint)*(short *)(&DAT_005ac76a + iVar6);
          if (iVar10 < (int)uStack_28) {
            uVar2 = *(undefined4 *)(&DAT_005ac770 + iVar6);
            uVar1 = *(undefined8 *)(&DAT_005ac768 + iVar6);
            *(undefined8 *)(&DAT_005ac768 + iVar6) = *(undefined8 *)(&DAT_005adde8 + iVar6);
            *(undefined4 *)(&DAT_005ac770 + iVar6) = *(undefined4 *)(&DAT_005addf0 + iVar6);
            *(undefined8 *)(&DAT_005adde8 + iVar6) = uVar1;
            *(undefined4 *)(&DAT_005addf0 + iVar6) = uVar2;
            uVar12 = uStack_28 - iVar10;
            iVar13 = uStack_28;
            uStack_28 = iVar10;
LAB_0042ecae:
            if (((int)uStack_28 < DAT_006036c8) || (iVar13 < DAT_006036c8)) {
              iVar13 = 0;
              goto LAB_0042ecc2;
            }
          }
          else {
            uVar12 = iVar10 - uStack_28;
            iVar13 = iVar10;
            if (-1 < (int)uStack_28) goto LAB_0042ecae;
            iVar13 = -uStack_28;
            uStack_28 = 0;
LAB_0042ecc2:
            if (uVar12 != 0) {
              if (uVar12 < 0x280) {
                iStack_34 = *(int *)(&DAT_0059253c + uVar12 * 4);
              }
              else {
                iStack_34 = (int)(0x10000 / (longlong)(int)uVar12);
              }
              iStack_18 = *(int *)(&DAT_005ac770 + iVar6);
              uStack_24 = *(uint *)(&DAT_005ac76c + iVar6);
              uStack_30 = FUN_0042e830();
              uStack_38 = FUN_0042e830();
              if (iVar13 != 0) {
                uStack_24 = uStack_24 + uStack_30 * iVar13;
                iStack_18 = iStack_18 + uStack_38 * iVar13;
              }
              DAT_006185a0 = iStack_c * DAT_006036b8 + uStack_28 + _DAT_006036bc;
              (*DAT_005ac760)(uStack_24,uStack_30,uStack_38);
            }
          }
          iVar13 = iStack_14;
        }
        iStack_c = iStack_c + 1;
        iVar6 = iVar6 + 0xc;
      } while (iStack_c <= iVar13);
    }
  }
  return;
}

