
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_00405b69(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  void **ppvVar6;
  char cVar7;
  undefined1 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  int *piStack_20;
  int aiStack_1c [2];
  uint uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_00501869;
  pvStack_10 = ExceptionList;
  uStack_14 = DAT_005a58c0 ^ (uint)(aiStack_1c + 6);
  cVar7 = *(char *)(param_1 + 0x2d);
  aiStack_1c[0] = param_1;
  if (cVar7 < 'e') {
    if (cVar7 == 'd') {
LAB_004ae5be:
      ExceptionList = &pvStack_10;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x10;
      ppvVar6 = ExceptionList;
LAB_004ae5c2:
      ExceptionList = ppvVar6;
      cVar7 = thunk_FUN_0049f292(0);
    }
    else if (cVar7 < 'T') {
      if (cVar7 == 'S') {
LAB_004ae5eb:
        ExceptionList = &pvStack_10;
        cVar7 = thunk_FUN_004b519b();
      }
      else {
        if (cVar7 != 'A') {
          if (cVar7 == 'C') {
LAB_004ae578:
            ExceptionList = &pvStack_10;
            cVar7 = thunk_FUN_004b3c48(0);
            goto LAB_004ae5fb;
          }
          if (((cVar7 != 'E') && (cVar7 != 'F')) && (cVar7 != 'G')) {
            return 0;
          }
        }
LAB_004ae556:
        ExceptionList = &pvStack_10;
        cVar7 = thunk_FUN_004b26fd();
      }
    }
    else if (cVar7 == 'X') {
      uVar13 = 1;
LAB_004ae58d:
      ExceptionList = &pvStack_10;
      cVar7 = thunk_FUN_004a0a8c(uVar13);
    }
    else {
      if (cVar7 != 'Z') {
        if (cVar7 != 'a') {
          if (cVar7 != 'c') {
            return 0;
          }
          goto LAB_004ae578;
        }
        goto LAB_004ae556;
      }
      ExceptionList = &pvStack_10;
      cVar7 = thunk_FUN_004b199e();
    }
  }
  else if (cVar7 < 'p') {
    if (cVar7 == 'o') {
      ExceptionList = &pvStack_10;
      cVar7 = thunk_FUN_004b4cdf();
    }
    else {
      if (((cVar7 == 'e') || (cVar7 == 'f')) || (cVar7 == 'g')) goto LAB_004ae556;
      if (cVar7 == 'i') goto LAB_004ae5be;
      if (cVar7 != 'n') {
        return 0;
      }
      ExceptionList = &pvStack_10;
      cVar7 = thunk_FUN_004b4689();
    }
  }
  else {
    if (cVar7 != 'p') {
      if (cVar7 == 's') goto LAB_004ae5eb;
      ppvVar6 = &pvStack_10;
      if (cVar7 != 'u') {
        if (cVar7 != 'x') {
          return 0;
        }
        uVar13 = 0;
        goto LAB_004ae58d;
      }
      goto LAB_004ae5c2;
    }
    ExceptionList = &pvStack_10;
    cVar7 = thunk_FUN_004b4e6b(uStack_14);
  }
LAB_004ae5fb:
  if (cVar7 == '\0') {
    ExceptionList = pvStack_10;
    return 0;
  }
  cVar7 = thunk_FUN_004a9e9c();
  if (cVar7 != '\0') {
    ExceptionList = pvStack_10;
    return 1;
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    ExceptionList = pvStack_10;
    return 1;
  }
  piVar9 = (int *)0x0;
  uStack_24 = (undefined2 *)((uint)uStack_24._3_1_ << 0x18);
  piStack_20 = (int *)0x0;
  if ((*(uint *)(param_1 + 0x1c) >> 4 & 1) != 0) {
    if ((*(uint *)(param_1 + 0x1c) >> 6 & 1) == 0) {
      if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
        if ((*(uint *)(param_1 + 0x1c) >> 1 & 1) != 0) {
          uStack_24 = (undefined2 *)CONCAT31(uStack_24._1_3_,0x20);
          piVar9 = (int *)0x1;
          piStack_20 = (int *)0x1;
        }
        goto LAB_004ae66b;
      }
      uStack_24 = (undefined2 *)CONCAT31(uStack_24._1_3_,0x2b);
    }
    else {
      uStack_24 = (undefined2 *)CONCAT31(uStack_24._1_3_,0x2d);
    }
    piVar9 = (int *)0x1;
    piStack_20 = (int *)0x1;
  }
LAB_004ae66b:
  cVar7 = *(char *)(param_1 + 0x2d);
  if (((cVar7 != 'x') && (cVar7 != 'X')) ||
     (bVar4 = true, (*(uint *)(param_1 + 0x1c) >> 5 & 1) == 0)) {
    bVar4 = false;
  }
  if ((cVar7 == 'a') || (bVar5 = false, cVar7 == 'A')) {
    bVar5 = true;
  }
  if ((bVar4) || (bVar5)) {
    *(undefined1 *)((int)aiStack_1c + (int)(piVar9 + -2)) = 0x30;
    if ((cVar7 == 'X') || (cVar7 == 'A')) {
      uVar8 = 0x58;
    }
    else {
      uVar8 = 0x78;
    }
    *(undefined1 *)((int)aiStack_1c + (int)piVar9 + -7) = uVar8;
    piVar9 = (int *)((int)piVar9 + 2);
    piStack_20 = piVar9;
  }
  iVar10 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x34)) - (int)piVar9;
  if (((*(byte *)(param_1 + 0x1c) & 0xc) == 0) && (uStack_2c = uStack_2c & 0xffffffff, 0 < iVar10))
  {
    iVar11 = *(int *)(param_1 + 0x14);
    uStack_2c._4_4_ = 0;
    do {
      iVar12 = *(int *)(param_1 + 0x448);
      if (*(int *)(iVar12 + 8) == *(int *)(iVar12 + 4)) {
        if (*(char *)(iVar12 + 0xc) == '\0') {
          iVar11 = -1;
        }
        else {
          iVar11 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x14) = iVar11;
      }
      else {
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(int *)(iVar12 + 8) = *(int *)(iVar12 + 8) + 1;
        *(undefined1 *)**(undefined4 **)(param_1 + 0x448) = 0x20;
        **(int **)(param_1 + 0x448) = **(int **)(param_1 + 0x448) + 1;
      }
      iVar11 = *(int *)(param_1 + 0x14);
    } while ((iVar11 != -1) && (uStack_2c._4_4_ = uStack_2c._4_4_ + 1, uStack_2c._4_4_ < iVar10));
    piVar9 = piStack_20;
  }
  iVar11 = 0;
  piVar1 = (int *)(param_1 + 0x14);
  piStack_20 = (int *)(param_1 + 0x448);
  thunk_FUN_004b9651(&uStack_24,piVar9,piVar1,*(undefined4 *)(param_1 + 8));
  if ((((*(uint *)(param_1 + 0x1c) >> 3 & 1) != 0) && ((*(uint *)(param_1 + 0x1c) >> 2 & 1) == 0))
     && (uStack_2c = uStack_2c & 0xffffffff, 0 < iVar10)) {
    iVar12 = *piVar1;
    do {
      iVar3 = *piStack_20;
      if (*(int *)(iVar3 + 8) == *(int *)(iVar3 + 4)) {
        if (*(char *)(iVar3 + 0xc) == '\0') {
          iVar12 = -1;
        }
        else {
          iVar12 = iVar12 + 1;
        }
        *piVar1 = iVar12;
      }
      else {
        *piVar1 = iVar12 + 1;
        *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
        **(undefined1 **)*piStack_20 = 0x30;
        *(int *)*piStack_20 = *(int *)*piStack_20 + 1;
      }
      iVar12 = *piVar1;
    } while ((iVar12 != -1) && (iVar11 = iVar11 + 1, iVar11 < iVar10));
    param_1 = aiStack_1c[0];
  }
  iVar11 = 0;
  iStack_8 = 0;
  if ((*(char *)(param_1 + 0x38) == '\0') || (*(int *)(param_1 + 0x34) < 1)) {
    thunk_FUN_004b9651(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),piVar1,
                       *(undefined4 *)(param_1 + 8));
  }
  else {
    aiStack_1c[0] = *(int *)(param_1 + 8);
    if (*(char *)(aiStack_1c[0] + 0x14) == '\0') {
      thunk_FUN_004b63e0();
    }
    uStack_24 = *(undefined2 **)(param_1 + 0x30);
    if (*(int *)(*(int *)(aiStack_1c[0] + 0xc) + 8) == 0xfde9) {
      piStack_20 = (int *)0x0;
      uStack_2c = 0;
      if (*(int *)(param_1 + 0x34) != 0) {
        do {
          uVar2 = *uStack_24;
          uStack_24 = uStack_24 + 1;
          iVar12 = thunk_FUN_004df688(aiStack_1c,uVar2,&uStack_2c,*(undefined4 *)(param_1 + 8));
          if (iVar12 == -1) goto LAB_004ae842;
          thunk_FUN_004b9651(aiStack_1c,iVar12,piVar1,*(undefined4 *)(param_1 + 8));
          piStack_20 = (int *)((int)piStack_20 + 1);
        } while (piStack_20 != *(int **)(param_1 + 0x34));
      }
    }
    else {
      uStack_2c = uStack_2c & 0xffffffff;
      if (*(int *)(param_1 + 0x34) != 0) {
        do {
          uVar2 = *uStack_24;
          uStack_24 = uStack_24 + 1;
          piStack_20 = (int *)0x0;
          iVar12 = thunk_FUN_004dee82(&piStack_20,aiStack_1c,6,uVar2,*(undefined4 *)(param_1 + 8));
          if ((iVar12 != 0) || (piStack_20 == (int *)0x0)) goto LAB_004ae842;
          thunk_FUN_004b9651(aiStack_1c,piStack_20,piVar1,*(undefined4 *)(param_1 + 8));
          iVar12 = uStack_2c._4_4_ + 1;
          uStack_2c = CONCAT44(iVar12,(undefined4)uStack_2c);
        } while (iVar12 != *(int *)(param_1 + 0x34));
      }
    }
  }
LAB_004ae8b5:
  iVar12 = *(int *)(param_1 + 0x14);
  if (((-1 < iVar12) && ((*(uint *)(param_1 + 0x1c) >> 2 & 1) != 0)) &&
     (piVar9 = (int *)(param_1 + 0x14), 0 < iVar10)) {
    do {
      iVar3 = *(int *)(param_1 + 0x448);
      if (*(int *)(iVar3 + 8) == *(int *)(iVar3 + 4)) {
        if (*(char *)(iVar3 + 0xc) == '\0') {
          iVar12 = -1;
        }
        else {
          iVar12 = iVar12 + 1;
        }
        *piVar9 = iVar12;
      }
      else {
        *piVar9 = iVar12 + 1;
        *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
        *(undefined1 *)**(undefined4 **)(param_1 + 0x448) = 0x20;
        **(int **)(param_1 + 0x448) = **(int **)(param_1 + 0x448) + 1;
      }
      iVar12 = *piVar9;
    } while ((iVar12 != -1) && (iVar11 = iVar11 + 1, iVar11 < iVar10));
  }
  ExceptionList = pvStack_10;
  return 1;
LAB_004ae842:
  *piVar1 = -1;
  goto LAB_004ae8b5;
}

