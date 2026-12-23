
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_004af4f1(uint param_1)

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
  undefined8 local_44;
  undefined4 local_3c;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  int local_20;
  undefined2 local_1c [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005018f9;
  local_10 = ExceptionList;
  local_14 = DAT_005a58c0 ^ (uint)(local_1c + 0xc);
  uVar1 = *(ushort *)(param_1 + 0x2e);
  local_20 = 0x41;
  local_34 = param_1;
  if (uVar1 < 0x65) {
    if (uVar1 == 100) {
LAB_004af5cc:
      ExceptionList = &local_10;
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
      ExceptionList = &local_10;
      cVar7 = thunk_FUN_004b2d8d();
    }
    else if (uVar1 == 0x58) {
      uVar12 = 1;
LAB_004af59b:
      ExceptionList = &local_10;
      cVar7 = thunk_FUN_004a1087(uVar12);
    }
    else if (uVar1 == 0x5a) {
      ExceptionList = &local_10;
      cVar7 = thunk_FUN_004b1b64();
    }
    else {
      if (uVar1 == 0x61) goto LAB_004af565;
      if (uVar1 != 99) {
        return 0;
      }
LAB_004af586:
      ExceptionList = &local_10;
      cVar7 = thunk_FUN_004b3ead(0);
    }
  }
  else if (uVar1 < 0x70) {
    if (uVar1 == 0x6f) {
      ExceptionList = &local_10;
      cVar7 = thunk_FUN_004b4d4b();
    }
    else {
      if (((uVar1 == 0x65) || (uVar1 == 0x66)) || (uVar1 == 0x67)) goto LAB_004af565;
      if (uVar1 == 0x69) goto LAB_004af5cc;
      if (uVar1 != 0x6e) {
        return 0;
      }
      ExceptionList = &local_10;
      cVar7 = thunk_FUN_004b48ad();
    }
  }
  else if (uVar1 == 0x70) {
    ExceptionList = &local_10;
    cVar7 = thunk_FUN_004b4ebc(local_14);
  }
  else {
    if (uVar1 != 0x73) {
      ppvVar6 = &local_10;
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
    ExceptionList = &local_10;
    cVar7 = thunk_FUN_004b5367();
  }
  if (cVar7 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  cVar7 = thunk_FUN_004a9eb8();
  if (cVar7 != '\0') {
    ExceptionList = local_10;
    return 1;
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    ExceptionList = local_10;
    return 1;
  }
  uVar3 = *(uint *)(param_1 + 0x1c);
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  iVar10 = 0;
  local_28 = 0;
  if ((uVar3 >> 4 & 1) != 0) {
    if ((uVar3 >> 6 & 1) == 0) {
      if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
        if ((uVar3 >> 1 & 1) == 0) goto LAB_004af676;
        local_1c[0] = 0x20;
      }
      else {
        local_1c[0] = 0x2b;
      }
    }
    else {
      local_1c[0] = 0x2d;
    }
    local_28 = 1;
    iVar10 = 1;
  }
LAB_004af676:
  sVar2 = *(short *)(param_1 + 0x2e);
  if (((sVar2 != 0x78) && (sVar2 != 0x58)) || (bVar11 = true, (uVar3 >> 5 & 1) == 0)) {
    bVar11 = false;
  }
  if ((sVar2 == 0x61) || (bVar4 = false, sVar2 == (short)local_20)) {
    bVar4 = true;
  }
  local_30 = 0x30;
  if ((bVar11) || (bVar4)) {
    uVar8 = 0x58;
    local_1c[iVar10] = 0x30;
    if ((sVar2 != 0x58) && (sVar2 != (short)local_20)) {
      uVar8 = 0x78;
    }
    local_1c[iVar10 + 1] = uVar8;
    iVar10 = iVar10 + 2;
    local_28 = iVar10;
  }
  iVar9 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x34)) - iVar10;
  local_20 = iVar9;
  if ((uVar3 & 0xc) == 0) {
    local_24 = *(int **)(param_1 + 8);
    local_3c = 0;
    if (0 < iVar9) {
      local_2c = param_1 + 0x448;
      iVar10 = 0;
      do {
        thunk_FUN_004b7b51(0x20,(int *)(param_1 + 0x14),local_24);
        if (*(int *)(param_1 + 0x14) == -1) break;
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar9);
      param_1 = local_34;
      iVar10 = local_28;
    }
  }
  iVar9 = 0;
  local_24 = (int *)(param_1 + 0x14);
  local_44 = CONCAT44(param_1 + 0x448,(undefined4)local_44);
  write_string(local_1c,iVar10,local_24,*(undefined4 *)(param_1 + 8));
  iVar10 = local_20;
  piVar5 = local_24;
  if (((*(uint *)(param_1 + 0x1c) >> 3 & 1) != 0) && ((*(uint *)(param_1 + 0x1c) >> 2 & 1) == 0)) {
    local_3c = *(undefined4 *)(param_1 + 8);
    local_2c = 0;
    if (0 < local_20) {
      do {
        thunk_FUN_004b7b51(local_30,piVar5,local_3c);
        if (*piVar5 == -1) break;
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar10);
      param_1 = local_34;
    }
  }
  iVar9 = 0;
  local_8 = 0;
  if ((*(char *)(param_1 + 0x38) == '\0') && (0 < *(int *)(param_1 + 0x34))) {
    local_24 = *(int **)(param_1 + 8);
    if ((char)local_24[5] == '\0') {
      thunk_FUN_004b63e0();
    }
    if (*(int *)(local_24[3] + 8) == 0xfde9) {
      local_24 = *(int **)(param_1 + 0x30);
      local_44 = 0;
      local_20 = 0;
      if (*(int *)(param_1 + 0x34) != 0) {
        do {
          local_1c[0] = 0;
          local_1c[1] = 0;
          local_2c = thunk_FUN_004df8be(local_1c,&local_24,2,&local_44,*(undefined4 *)(param_1 + 8))
          ;
          if (local_2c == -1) goto LAB_004af8c8;
          thunk_FUN_004b7b51(CONCAT22(local_1c[1],local_1c[0]),param_1 + 0x14,
                             *(undefined4 *)(param_1 + 8));
          if (local_2c == 2) {
            thunk_FUN_004b7b51(CONCAT22(local_1c[2],local_1c[1]),param_1 + 0x14,
                               *(undefined4 *)(param_1 + 8));
            local_20 = local_20 + 1;
          }
          local_20 = local_20 + 1;
        } while (local_20 != *(int *)(param_1 + 0x34));
      }
    }
    else {
      local_28 = *(int *)(param_1 + 8);
      if (*(char *)(local_28 + 0x14) == '\0') {
        thunk_FUN_004b63e0();
      }
      local_30 = *(int *)(param_1 + 0x30);
      local_20 = 0;
      bVar11 = *(int *)(param_1 + 0x34) == 0;
      while (!bVar11) {
        local_34 = local_34 & 0xffff0000;
        local_24 = (int *)thunk_FUN_004df1c2(&local_34,local_30,
                                             *(undefined4 *)(*(int *)(local_28 + 0xc) + 4),
                                             *(undefined4 *)(param_1 + 8));
        if ((int)local_24 < 1) goto LAB_004af8c8;
        thunk_FUN_004b7b51(local_34,param_1 + 0x14,*(undefined4 *)(param_1 + 8));
        local_30 = local_30 + (int)local_24;
        local_20 = local_20 + 1;
        bVar11 = local_20 == *(int *)(param_1 + 0x34);
      }
    }
  }
  else {
    write_string(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),param_1 + 0x14,
                 *(undefined4 *)(param_1 + 8));
  }
LAB_004af8e6:
  if ((-1 < *(int *)(param_1 + 0x14)) && ((*(uint *)(param_1 + 0x1c) >> 2 & 1) != 0)) {
    local_2c = *(undefined4 *)(param_1 + 8);
    local_24 = (int *)(param_1 + 0x14);
    if (0 < iVar10) {
      do {
        thunk_FUN_004b7b51(0x20,local_24,local_2c);
        if (*local_24 == -1) {
          ExceptionList = local_10;
          return 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar10);
    }
  }
  ExceptionList = local_10;
  return 1;
LAB_004af8c8:
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  goto LAB_004af8e6;
}

