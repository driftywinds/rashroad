
undefined4 FUN_004ed61c(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined **ppuVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  undefined **ppuVar14;
  int local_1c [3];
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_1c[0] = param_1;
  local_1c[1] = 0;
  if ((*(int *)(param_1 + 0xb0) == 0) && (*(int *)(param_1 + 0xac) == 0)) {
    local_8 = (undefined4 *)0x0;
    ppuVar11 = &PTR_DAT_005a6308;
  }
  else {
    local_1c[2] = 1;
    ppuVar11 = (undefined **)FUN_00404958(1,0x50);
    if (ppuVar11 == (undefined **)0x0) {
      return 1;
    }
    local_c = (undefined4 *)(param_1 + 0x88);
    puVar13 = (undefined4 *)*local_c;
    ppuVar14 = ppuVar11;
    for (iVar9 = 0x14; iVar9 != 0; iVar9 = iVar9 + -1) {
      *ppuVar14 = (undefined *)*puVar13;
      puVar13 = puVar13 + 1;
      ppuVar14 = ppuVar14 + 1;
    }
    local_8 = (undefined4 *)FUN_00403a76(4);
    thunk_FUN_004dd020(0);
    if (local_8 == (undefined4 *)0x0) {
      thunk_FUN_004dd020(ppuVar11);
      return 1;
    }
    *local_8 = 0;
    if (*(int *)(param_1 + 0xb0) != 0) {
      local_10 = (undefined4 *)FUN_00403a76(4);
      thunk_FUN_004dd020(0);
      if (local_10 == (undefined4 *)0x0) {
        thunk_FUN_004dd020();
LAB_004ed76a:
        thunk_FUN_004dd020(local_8);
        return local_1c[2];
      }
      *local_10 = 0;
      uVar3 = *(undefined4 *)(param_1 + 0xb0);
      iVar9 = thunk_FUN_004f74b2(local_1c,1,uVar3,0xe,ppuVar11);
      iVar5 = thunk_FUN_004f74b2(local_1c,1,uVar3,0xf,ppuVar11 + 1);
      iVar6 = thunk_FUN_004f74b2(local_1c,1,uVar3,0x10,ppuVar11 + 2);
      iVar7 = thunk_FUN_004f74b2(local_1c,2,uVar3,0xe,ppuVar11 + 0xc);
      iVar8 = thunk_FUN_004f74b2(local_1c,2,uVar3,0xf,ppuVar11 + 0xd);
      if (iVar8 != 0 || (((iVar9 != 0 || iVar5 != 0) || iVar6 != 0) || iVar7 != 0)) {
        FID_conflict____free_lconv_num(ppuVar11);
        thunk_FUN_004dd020(ppuVar11);
        thunk_FUN_004dd020(local_10);
        local_1c[2] = 0xffffffff;
        goto LAB_004ed76a;
      }
      pbVar10 = ppuVar11[2];
      while (bVar2 = *pbVar10, bVar2 != 0) {
        if ((byte)(bVar2 - 0x30) < 10) {
          *pbVar10 = bVar2 - 0x30;
LAB_004ed78b:
          pbVar10 = pbVar10 + 1;
        }
        else {
          if (bVar2 != 0x3b) goto LAB_004ed78b;
          pbVar12 = pbVar10;
          do {
            pbVar1 = pbVar12 + 1;
            *pbVar12 = *pbVar1;
            pbVar12 = pbVar12 + 1;
          } while (*pbVar1 != 0);
        }
      }
      *local_8 = 1;
      *local_10 = 1;
      puVar13 = local_10;
      goto LAB_004ed7f0;
    }
    *ppuVar11 = PTR_DAT_005a6308;
    ppuVar11[1] = PTR_DAT_005a630c;
    ppuVar11[2] = PTR_DAT_005a6310;
    ppuVar11[0xc] = PTR_DAT_005a6338;
    ppuVar11[0xd] = PTR_DAT_005a633c;
    *local_8 = 1;
  }
  local_c = (undefined4 *)(param_1 + 0x88);
  puVar13 = (undefined4 *)0x0;
LAB_004ed7f0:
  piVar4 = *(int **)(param_1 + 0x80);
  if (piVar4 != (int *)0x0) {
    LOCK();
    *piVar4 = *piVar4 + -1;
    UNLOCK();
  }
  piVar4 = *(int **)(param_1 + 0x7c);
  if (piVar4 != (int *)0x0) {
    LOCK();
    iVar9 = *piVar4;
    *piVar4 = iVar9 + -1;
    UNLOCK();
    if (iVar9 + -1 == 0) {
      thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x7c));
      thunk_FUN_004dd020(*local_c);
    }
  }
  *(undefined4 **)(param_1 + 0x7c) = local_8;
  *(undefined4 **)(param_1 + 0x80) = puVar13;
  *local_c = ppuVar11;
  return 0;
}

