
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_004ad5a1(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  void **ppvVar7;
  char cVar8;
  undefined1 uVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int local_2c;
  undefined4 local_28;
  undefined8 local_24;
  uint local_1c [2];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005017d9;
  local_10 = ExceptionList;
  local_14 = DAT_005a58c0 ^ (uint)(local_1c + 6);
  cVar8 = *(char *)(param_1 + 0x2d);
  iVar12 = 0;
  if (cVar8 < 'e') {
    if (cVar8 == 'd') {
LAB_004ad672:
      ExceptionList = &local_10;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x10;
      ppvVar7 = ExceptionList;
LAB_004ad676:
      ExceptionList = ppvVar7;
      cVar8 = thunk_FUN_0049ec9d(0);
    }
    else if (cVar8 < 'T') {
      if (cVar8 == 'S') {
LAB_004ad69f:
        ExceptionList = &local_10;
        cVar8 = thunk_FUN_004b4fd2();
      }
      else {
        if (cVar8 != 'A') {
          if (cVar8 == 'C') {
LAB_004ad62c:
            ExceptionList = &local_10;
            cVar8 = thunk_FUN_004b3a02(0);
            goto LAB_004ad6af;
          }
          if (((cVar8 != 'E') && (cVar8 != 'F')) && (cVar8 != 'G')) {
            return 0;
          }
        }
LAB_004ad60a:
        ExceptionList = &local_10;
        cVar8 = thunk_FUN_004b2089();
      }
    }
    else if (cVar8 == 'X') {
      uVar14 = 1;
LAB_004ad641:
      ExceptionList = &local_10;
      cVar8 = thunk_FUN_004a0497(uVar14);
    }
    else {
      if (cVar8 != 'Z') {
        if (cVar8 != 'a') {
          if (cVar8 != 'c') {
            return 0;
          }
          goto LAB_004ad62c;
        }
        goto LAB_004ad60a;
      }
      ExceptionList = &local_10;
      cVar8 = thunk_FUN_004b17da();
    }
  }
  else if (cVar8 < 'p') {
    if (cVar8 == 'o') {
      ExceptionList = &local_10;
      cVar8 = thunk_FUN_004b4c73();
    }
    else {
      if (((cVar8 == 'e') || (cVar8 == 'f')) || (cVar8 == 'g')) goto LAB_004ad60a;
      if (cVar8 == 'i') goto LAB_004ad672;
      if (cVar8 != 'n') {
        return 0;
      }
      ExceptionList = &local_10;
      cVar8 = thunk_FUN_004b4465();
    }
  }
  else {
    if (cVar8 != 'p') {
      if (cVar8 == 's') goto LAB_004ad69f;
      ppvVar7 = &local_10;
      if (cVar8 != 'u') {
        if (cVar8 != 'x') {
          return 0;
        }
        uVar14 = 0;
        goto LAB_004ad641;
      }
      goto LAB_004ad676;
    }
    ExceptionList = &local_10;
    cVar8 = thunk_FUN_004b4e1a(local_14);
  }
LAB_004ad6af:
  if (cVar8 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  cVar8 = thunk_FUN_004a9e80();
  if (cVar8 != '\0') {
    ExceptionList = local_10;
    return 1;
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    ExceptionList = local_10;
    return 1;
  }
  uVar3 = *(uint *)(param_1 + 0x1c);
  local_28 = (uint)local_28._3_1_ << 0x18;
  iVar13 = 0;
  if ((uVar3 >> 4 & 1) != 0) {
    if ((uVar3 >> 6 & 1) == 0) {
      if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
        if ((uVar3 >> 1 & 1) == 0) goto LAB_004ad714;
        local_28 = CONCAT31(local_28._1_3_,0x20);
      }
      else {
        local_28 = CONCAT31(local_28._1_3_,0x2b);
      }
    }
    else {
      local_28 = CONCAT31(local_28._1_3_,0x2d);
    }
    iVar13 = 1;
  }
LAB_004ad714:
  cVar8 = *(char *)(param_1 + 0x2d);
  if (((cVar8 != 'x') && (cVar8 != 'X')) || (bVar5 = true, (uVar3 >> 5 & 1) == 0)) {
    bVar5 = false;
  }
  if ((cVar8 == 'a') || (bVar6 = false, cVar8 == 'A')) {
    bVar6 = true;
  }
  if ((bVar5) || (bVar6)) {
    *(undefined1 *)((int)local_1c + iVar13 + -0xc) = 0x30;
    if ((cVar8 == 'X') || (cVar8 == 'A')) {
      uVar9 = 0x58;
    }
    else {
      uVar9 = 0x78;
    }
    *(undefined1 *)((int)local_1c + iVar13 + -0xb) = uVar9;
    iVar13 = iVar13 + 2;
  }
  iVar10 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x34)) - iVar13;
  if ((uVar3 & 0xc) == 0) {
    local_1c[0] = *(uint *)(param_1 + 8);
    local_2c = 0;
    if (0 < iVar10) {
      while (cVar8 = thunk_FUN_004b7c23(0x20,local_1c[0]), cVar8 != '\0') {
        iVar4 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar4 + 1;
        if ((iVar4 == -2) || (local_2c = local_2c + 1, iVar10 <= local_2c)) goto LAB_004ad7bb;
      }
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    }
  }
LAB_004ad7bb:
  write_string(&local_28,iVar13,param_1 + 0x14,*(undefined4 *)(param_1 + 8));
  piVar1 = (int *)(param_1 + 0x14);
  if (((*(uint *)(param_1 + 0x1c) >> 3 & 1) != 0) && ((*(uint *)(param_1 + 0x1c) >> 2 & 1) == 0)) {
    local_1c[0] = *(uint *)(param_1 + 8);
    local_2c = 0;
    if (0 < iVar10) {
      while (cVar8 = thunk_FUN_004b7c23(0x30,local_1c[0]), cVar8 != '\0') {
        iVar13 = *piVar1;
        *piVar1 = iVar13 + 1;
        if ((iVar13 == -2) || (local_2c = local_2c + 1, iVar10 <= local_2c)) goto LAB_004ad829;
      }
      *piVar1 = -1;
    }
  }
LAB_004ad829:
  local_8 = 0;
  if ((*(char *)(param_1 + 0x38) == '\0') || (*(int *)(param_1 + 0x34) < 1)) {
    write_string(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),piVar1,
                 *(undefined4 *)(param_1 + 8));
  }
  else {
    local_1c[0] = *(uint *)(param_1 + 8);
    if (*(char *)(local_1c[0] + 0x14) == '\0') {
      thunk_FUN_004b63e0();
    }
    puVar11 = *(undefined2 **)(param_1 + 0x30);
    if (*(int *)(*(int *)(local_1c[0] + 0xc) + 8) == 0xfde9) {
      local_28 = 0;
      local_24 = 0;
      if (*(int *)(param_1 + 0x34) != 0) {
        do {
          uVar2 = *puVar11;
          puVar11 = puVar11 + 1;
          iVar13 = thunk_FUN_004df688(local_1c,uVar2,&local_24,*(undefined4 *)(param_1 + 8));
          if (iVar13 == -1) goto LAB_004ad8c1;
          write_string(local_1c,iVar13,piVar1,*(undefined4 *)(param_1 + 8));
          local_28 = local_28 + 1;
        } while (local_28 != *(int *)(param_1 + 0x34));
      }
    }
    else {
      local_1c[0] = 0;
      if (*(int *)(param_1 + 0x34) != 0) {
        do {
          uVar2 = *puVar11;
          puVar11 = puVar11 + 1;
          local_28 = 0;
          iVar13 = thunk_FUN_004dee82(&local_28,&local_24,6,uVar2,*(undefined4 *)(param_1 + 8));
          if ((iVar13 != 0) || (local_28 == 0)) goto LAB_004ad8c1;
          write_string(&local_24,local_28,piVar1,*(undefined4 *)(param_1 + 8));
          local_1c[0] = local_1c[0] + 1;
        } while (local_1c[0] != *(uint *)(param_1 + 0x34));
      }
    }
  }
LAB_004ad934:
  if (((-1 < *(int *)(param_1 + 0x14)) && ((*(uint *)(param_1 + 0x1c) >> 2 & 1) != 0)) &&
     (local_1c[0] = *(uint *)(param_1 + 8), 0 < iVar10)) {
    while (cVar8 = thunk_FUN_004b7c23(0x20,local_1c[0]), cVar8 != '\0') {
      iVar13 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar13 + 1;
      if (iVar13 == -2) {
        ExceptionList = local_10;
        return 1;
      }
      iVar12 = iVar12 + 1;
      if (iVar10 <= iVar12) {
        ExceptionList = local_10;
        return 1;
      }
    }
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  }
  ExceptionList = local_10;
  return 1;
LAB_004ad8c1:
  *piVar1 = -1;
  goto LAB_004ad934;
}

