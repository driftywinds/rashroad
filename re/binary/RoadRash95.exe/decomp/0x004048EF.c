
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_004048ef(int param_1)

{
  int *piVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  void **ppvVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  bool bVar13;
  undefined4 uVar14;
  int iStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  uint uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00501989;
  pvStack_10 = ExceptionList;
  uStack_14 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  uVar2 = *(ushort *)(param_1 + 0x2e);
  iVar11 = 0;
  if (uVar2 < 0x65) {
    if (uVar2 == 100) {
LAB_004b06e7:
      ExceptionList = &pvStack_10;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x10;
      ppvVar7 = ExceptionList;
LAB_004b06eb:
      ExceptionList = ppvVar7;
      cVar8 = thunk_FUN_0049fe95(0);
    }
    else if (uVar2 < 0x54) {
      if (uVar2 == 0x53) goto LAB_004b0714;
      if (uVar2 != 0x41) {
        if (uVar2 == 0x43) goto LAB_004b06a1;
        if (((uVar2 != 0x45) && (uVar2 != 0x46)) && (uVar2 != 0x47)) {
          return 0;
        }
      }
LAB_004b0680:
      ExceptionList = &pvStack_10;
      cVar8 = thunk_FUN_004b3454();
    }
    else if (uVar2 == 0x58) {
      uVar14 = 1;
LAB_004b06b6:
      ExceptionList = &pvStack_10;
      cVar8 = thunk_FUN_004a168f(uVar14);
    }
    else if (uVar2 == 0x5a) {
      ExceptionList = &pvStack_10;
      cVar8 = thunk_FUN_004b1d2d();
    }
    else {
      if (uVar2 == 0x61) goto LAB_004b0680;
      if (uVar2 != 99) {
        return 0;
      }
LAB_004b06a1:
      ExceptionList = &pvStack_10;
      cVar8 = thunk_FUN_004b4143(0);
    }
  }
  else if (uVar2 < 0x70) {
    if (uVar2 == 0x6f) {
      ExceptionList = &pvStack_10;
      cVar8 = thunk_FUN_004b4db7();
    }
    else {
      if (((uVar2 == 0x65) || (uVar2 == 0x66)) || (uVar2 == 0x67)) goto LAB_004b0680;
      if (uVar2 == 0x69) goto LAB_004b06e7;
      if (uVar2 != 0x6e) {
        return 0;
      }
      ExceptionList = &pvStack_10;
      cVar8 = thunk_FUN_004b4ad1();
    }
  }
  else if (uVar2 == 0x70) {
    ExceptionList = &pvStack_10;
    cVar8 = thunk_FUN_004b4f0d(uStack_14);
  }
  else {
    if (uVar2 != 0x73) {
      ppvVar7 = &pvStack_10;
      if (uVar2 != 0x75) {
        if (uVar2 != 0x78) {
          return 0;
        }
        uVar14 = 0;
        goto LAB_004b06b6;
      }
      goto LAB_004b06eb;
    }
LAB_004b0714:
    ExceptionList = &pvStack_10;
    cVar8 = thunk_FUN_004b5538();
  }
  if (cVar8 == '\0') {
    ExceptionList = pvStack_10;
    return 0;
  }
  cVar8 = thunk_FUN_004a9ed4();
  if (cVar8 != '\0') {
    ExceptionList = pvStack_10;
    return 1;
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    ExceptionList = pvStack_10;
    return 1;
  }
  iVar10 = 0;
  uStack_1c = (ulonglong)uStack_1c._6_2_ << 0x30;
  uStack_20 = 0;
  if ((*(uint *)(param_1 + 0x1c) >> 4 & 1) != 0) {
    if ((*(uint *)(param_1 + 0x1c) >> 6 & 1) == 0) {
      if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
        if ((*(uint *)(param_1 + 0x1c) >> 1 & 1) != 0) {
          uStack_1c = CONCAT62(uStack_1c._2_6_,0x20);
          iVar10 = 1;
          uStack_20 = 1;
        }
        goto LAB_004b0796;
      }
      uVar12 = 0x2b;
    }
    else {
      uVar12 = 0x2d;
    }
    iVar10 = 1;
    uStack_1c = CONCAT62(uStack_1c._2_6_,uVar12);
    uStack_20 = 1;
  }
LAB_004b0796:
  sVar3 = *(short *)(param_1 + 0x2e);
  if (((sVar3 != 0x78) && (sVar3 != 0x58)) ||
     (bVar13 = true, (*(uint *)(param_1 + 0x1c) >> 5 & 1) == 0)) {
    bVar13 = false;
  }
  if ((sVar3 == 0x61) || (bVar6 = false, sVar3 == 0x41)) {
    bVar6 = true;
  }
  piStack_24 = (int *)0x30;
  if ((bVar13) || (bVar6)) {
    *(undefined2 *)((int)&uStack_1c + iVar10 * 2) = 0x30;
    if ((sVar3 == 0x58) || (uVar12 = 0x78, sVar3 == 0x41)) {
      uVar12 = 0x58;
    }
    *(undefined2 *)((int)&uStack_1c + iVar10 * 2 + 2) = uVar12;
    iVar10 = iVar10 + 2;
    uStack_20 = iVar10;
  }
  iVar9 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x34)) - iVar10;
  if (((*(byte *)(param_1 + 0x1c) & 0xc) == 0) && (0 < iVar9)) {
    iVar10 = *(int *)(param_1 + 0x14);
    do {
      iVar4 = *(int *)(param_1 + 0x448);
      if (*(int *)(iVar4 + 8) == *(int *)(iVar4 + 4)) {
        if (*(char *)(iVar4 + 0xc) == '\0') {
          iVar10 = -1;
        }
        else {
          iVar10 = iVar10 + 1;
        }
        *(int *)(param_1 + 0x14) = iVar10;
      }
      else {
        *(int *)(param_1 + 0x14) = iVar10 + 1;
        *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
        *(undefined2 *)**(undefined4 **)(param_1 + 0x448) = 0x20;
        **(int **)(param_1 + 0x448) = **(int **)(param_1 + 0x448) + 2;
      }
      iVar10 = *(int *)(param_1 + 0x14);
    } while ((iVar10 != -1) && (iVar11 = iVar11 + 1, iVar11 < iVar9));
    iVar10 = uStack_20;
  }
  iVar11 = 0;
  piVar1 = (int *)(param_1 + 0x14);
  thunk_FUN_004b96db(&uStack_1c,iVar10,piVar1,*(undefined4 *)(param_1 + 8));
  if ((((*(uint *)(param_1 + 0x1c) >> 3 & 1) != 0) && ((*(uint *)(param_1 + 0x1c) >> 2 & 1) == 0))
     && (piStack_28 = (int *)0x0, 0 < iVar9)) {
    iVar10 = *piVar1;
    do {
      iVar4 = *(int *)(param_1 + 0x448);
      if (*(int *)(iVar4 + 8) == *(int *)(iVar4 + 4)) {
        if (*(char *)(iVar4 + 0xc) == '\0') {
          iVar10 = -1;
        }
        else {
          iVar10 = iVar10 + 1;
        }
        *piVar1 = iVar10;
      }
      else {
        *piVar1 = iVar10 + 1;
        *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
        *(short *)**(undefined4 **)(param_1 + 0x448) = (short)piStack_24;
        **(int **)(param_1 + 0x448) = **(int **)(param_1 + 0x448) + 2;
      }
      iVar10 = *piVar1;
    } while ((iVar10 != -1) && (iVar11 = iVar11 + 1, iVar11 < iVar9));
  }
  iVar11 = 0;
  uStack_8 = 0;
  if ((*(char *)(param_1 + 0x38) == '\0') && (0 < *(int *)(param_1 + 0x34))) {
    piStack_28 = *(int **)(param_1 + 8);
    if ((char)piStack_28[5] == '\0') {
      thunk_FUN_004b63e0();
    }
    if (*(int *)(piStack_28[3] + 8) == 0xfde9) {
      piStack_28 = *(int **)(param_1 + 0x30);
      uStack_1c = 0;
      piStack_24 = (int *)0x0;
      if (*(int *)(param_1 + 0x34) != 0) {
        do {
          uStack_20 = 0;
          iVar10 = thunk_FUN_004df8be(&uStack_20,&piStack_28,2,&uStack_1c,
                                      *(undefined4 *)(param_1 + 8));
          if (iVar10 == -1) goto LAB_004b0a93;
          iVar4 = *(int *)(param_1 + 0x448);
          if (*(int *)(iVar4 + 8) == *(int *)(iVar4 + 4)) {
            if (*(char *)(iVar4 + 0xc) == '\0') {
              *piVar1 = -1;
            }
            else {
              *piVar1 = *piVar1 + 1;
            }
          }
          else {
            *piVar1 = *piVar1 + 1;
            *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
            *(undefined2 *)**(undefined4 **)(param_1 + 0x448) = (undefined2)uStack_20;
            **(int **)(param_1 + 0x448) = **(int **)(param_1 + 0x448) + 2;
          }
          if (iVar10 == 2) {
            iVar10 = *(int *)(param_1 + 0x448);
            if (*(int *)(iVar10 + 8) == *(int *)(iVar10 + 4)) {
              if (*(char *)(iVar10 + 0xc) == '\0') {
                *piVar1 = -1;
              }
              else {
                *piVar1 = *piVar1 + 1;
              }
            }
            else {
              *piVar1 = *piVar1 + 1;
              *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + 1;
              *(undefined2 *)**(undefined4 **)(param_1 + 0x448) = uStack_20._2_2_;
              piVar5 = *(int **)(param_1 + 0x448);
              *piVar5 = *piVar5 + 2;
            }
            piStack_24 = (int *)((int)piStack_24 + 1);
          }
          piStack_24 = (int *)((int)piStack_24 + 1);
        } while (piStack_24 != *(int **)(param_1 + 0x34));
      }
    }
    else {
      piStack_28 = *(int **)(param_1 + 8);
      if ((char)piStack_28[5] == '\0') {
        thunk_FUN_004b63e0();
      }
      uStack_20 = *(int *)(param_1 + 0x30);
      iStack_30 = 0;
      bVar13 = *(int *)(param_1 + 0x34) == 0;
      while (!bVar13) {
        piStack_24 = (int *)((uint)piStack_24 & 0xffff0000);
        iVar10 = thunk_FUN_004df1c2(&piStack_24,uStack_20,*(undefined4 *)(piStack_28[3] + 4),
                                    *(undefined4 *)(param_1 + 8));
        uStack_1c = CONCAT44(iVar10,(undefined4)uStack_1c);
        if (iVar10 < 1) goto LAB_004b0a93;
        piVar5 = (int *)(param_1 + 0x448);
        iVar4 = *piVar5;
        if (*(int *)(iVar4 + 8) == *(int *)(iVar4 + 4)) {
          if (*(char *)(iVar4 + 0xc) == '\0') {
            *piVar1 = -1;
          }
          else {
            *piVar1 = *piVar1 + 1;
          }
        }
        else {
          *piVar1 = *piVar1 + 1;
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
          **(undefined2 **)*piVar5 = (short)piStack_24;
          *(int *)*piVar5 = *(int *)*piVar5 + 2;
        }
        uStack_20 = uStack_20 + iVar10;
        iStack_30 = iStack_30 + 1;
        bVar13 = iStack_30 == *(int *)(param_1 + 0x34);
      }
    }
  }
  else {
    thunk_FUN_004b96db(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),piVar1,
                       *(undefined4 *)(param_1 + 8));
  }
LAB_004b0aad:
  iVar10 = *(int *)(param_1 + 0x14);
  if (((-1 < iVar10) && ((*(uint *)(param_1 + 0x1c) >> 2 & 1) != 0)) &&
     (piVar1 = (int *)(param_1 + 0x14), 0 < iVar9)) {
    do {
      iVar4 = *(int *)(param_1 + 0x448);
      if (*(int *)(iVar4 + 8) == *(int *)(iVar4 + 4)) {
        if (*(char *)(iVar4 + 0xc) == '\0') {
          iVar10 = -1;
        }
        else {
          iVar10 = iVar10 + 1;
        }
        *piVar1 = iVar10;
      }
      else {
        *piVar1 = iVar10 + 1;
        *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
        *(undefined2 *)**(undefined4 **)(param_1 + 0x448) = 0x20;
        **(int **)(param_1 + 0x448) = **(int **)(param_1 + 0x448) + 2;
      }
      iVar10 = *piVar1;
    } while ((iVar10 != -1) && (iVar11 = iVar11 + 1, iVar11 < iVar9));
  }
  ExceptionList = pvStack_10;
  return 1;
LAB_004b0a93:
  *piVar1 = -1;
  goto LAB_004b0aad;
}

