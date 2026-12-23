
undefined4 FUN_004ed11c(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined4 uVar26;
  byte *pbVar27;
  undefined **ppuVar28;
  byte *pbVar29;
  undefined **ppuVar30;
  undefined **ppuVar31;
  int local_14 [2];
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_14[0] = param_1;
  local_8 = (undefined4 *)0x0;
  local_14[1] = 0;
  if ((*(int *)(param_1 + 0xac) == 0) && (*(int *)(param_1 + 0xb0) == 0)) {
    local_8 = (undefined4 *)0x0;
    ppuVar28 = &PTR_DAT_005a6308;
    local_c = (undefined4 *)0x0;
LAB_004ed437:
    piVar3 = *(int **)(param_1 + 0x84);
    if (piVar3 != (int *)0x0) {
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
    }
    piVar3 = *(int **)(param_1 + 0x7c);
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar5 = *piVar3;
      *piVar3 = iVar5 + -1;
      UNLOCK();
      if (iVar5 + -1 == 0) {
        thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x88));
        thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x7c));
      }
    }
    *(undefined4 **)(param_1 + 0x84) = local_8;
    *(undefined4 **)(param_1 + 0x7c) = local_c;
    uVar26 = 0;
    *(undefined4 *)(param_1 + 0x88) = ppuVar28;
  }
  else {
    ppuVar28 = (undefined **)FUN_00404958(1,0x50);
    thunk_FUN_004dd020(0);
    if (ppuVar28 != (undefined **)0x0) {
      puVar4 = (undefined4 *)FUN_00404958(1,4);
      local_c = puVar4;
      thunk_FUN_004dd020(0);
      if (puVar4 == (undefined4 *)0x0) {
        thunk_FUN_004dd020(ppuVar28);
      }
      else {
        if (*(int *)(param_1 + 0xac) == 0) {
          ppuVar30 = &PTR_DAT_005a6308;
          ppuVar31 = ppuVar28;
          for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
            *ppuVar31 = *ppuVar30;
            ppuVar30 = ppuVar30 + 1;
            ppuVar31 = ppuVar31 + 1;
          }
LAB_004ed3f7:
          piVar3 = (int *)(param_1 + 0x88);
          *ppuVar28 = *(undefined **)*piVar3;
          ppuVar28[1] = *(undefined **)(*piVar3 + 4);
          ppuVar28[2] = *(undefined **)(*piVar3 + 8);
          ppuVar28[0xc] = *(undefined **)(*piVar3 + 0x30);
          ppuVar28[0xd] = *(undefined **)(*piVar3 + 0x34);
          *local_c = 1;
          if (local_8 != (undefined4 *)0x0) {
            *local_8 = 1;
          }
          goto LAB_004ed437;
        }
        puVar4 = (undefined4 *)FUN_00404958(1,4);
        local_8 = puVar4;
        thunk_FUN_004dd020(0);
        if (puVar4 == (undefined4 *)0x0) {
          thunk_FUN_004dd020(ppuVar28);
          thunk_FUN_004dd020(local_c);
        }
        else {
          uVar26 = *(undefined4 *)(param_1 + 0xac);
          iVar5 = thunk_FUN_004f74b2(local_14,1,uVar26,0x15,ppuVar28 + 3);
          iVar6 = thunk_FUN_004f74b2(local_14,1,uVar26,0x14,ppuVar28 + 4);
          iVar7 = thunk_FUN_004f74b2(local_14,1,uVar26,0x16,ppuVar28 + 5);
          iVar8 = thunk_FUN_004f74b2(local_14,1,uVar26,0x17,ppuVar28 + 6);
          iVar9 = thunk_FUN_004f74b2(local_14,1,uVar26,0x18,ppuVar28 + 7);
          iVar10 = thunk_FUN_004f74b2(local_14,1,uVar26,0x50,ppuVar28 + 8);
          iVar11 = thunk_FUN_004f74b2(local_14,1,uVar26,0x51,ppuVar28 + 9);
          iVar12 = thunk_FUN_004f74b2(local_14,0,uVar26,0x1a,ppuVar28 + 10);
          iVar13 = thunk_FUN_004f74b2(local_14,0,uVar26,0x19,(int)ppuVar28 + 0x29);
          iVar14 = thunk_FUN_004f74b2(local_14,0,uVar26,0x54,(int)ppuVar28 + 0x2a);
          iVar15 = thunk_FUN_004f74b2(local_14,0,uVar26,0x55,(int)ppuVar28 + 0x2b);
          iVar16 = thunk_FUN_004f74b2(local_14,0,uVar26,0x56,ppuVar28 + 0xb);
          iVar17 = thunk_FUN_004f74b2(local_14,0,uVar26,0x57,(int)ppuVar28 + 0x2d);
          iVar18 = thunk_FUN_004f74b2(local_14,0,uVar26,0x52,(int)ppuVar28 + 0x2e);
          iVar19 = thunk_FUN_004f74b2(local_14,0,uVar26,0x53,(int)ppuVar28 + 0x2f);
          iVar20 = thunk_FUN_004f74b2(local_14,2,uVar26,0x15,ppuVar28 + 0xe);
          iVar21 = thunk_FUN_004f74b2(local_14,2,uVar26,0x14,ppuVar28 + 0xf);
          iVar22 = thunk_FUN_004f74b2(local_14,2,uVar26,0x16,ppuVar28 + 0x10);
          iVar23 = thunk_FUN_004f74b2(local_14,2,uVar26,0x17,ppuVar28 + 0x11);
          iVar24 = thunk_FUN_004f74b2(local_14,2,uVar26,0x50,ppuVar28 + 0x12);
          iVar25 = thunk_FUN_004f74b2(local_14,2,uVar26,0x51,ppuVar28 + 0x13);
          if (iVar25 == 0 &&
              (((((((((((((((((((iVar5 == 0 && iVar6 == 0) && iVar7 == 0) && iVar8 == 0) &&
                             iVar9 == 0) && iVar10 == 0) && iVar11 == 0) && iVar12 == 0) &&
                         iVar13 == 0) && iVar14 == 0) && iVar15 == 0) && iVar16 == 0) && iVar17 == 0
                     ) && iVar18 == 0) && iVar19 == 0) && iVar20 == 0) && iVar21 == 0) &&
                iVar22 == 0) && iVar23 == 0) && iVar24 == 0)) {
            pbVar27 = ppuVar28[7];
            while (bVar2 = *pbVar27, bVar2 != 0) {
              if ((byte)(bVar2 - 0x30) < 10) {
                *pbVar27 = bVar2 - 0x30;
LAB_004ed3ce:
                pbVar27 = pbVar27 + 1;
              }
              else {
                if (bVar2 != 0x3b) goto LAB_004ed3ce;
                pbVar29 = pbVar27;
                do {
                  pbVar1 = pbVar29 + 1;
                  *pbVar29 = *pbVar1;
                  pbVar29 = pbVar29 + 1;
                } while (*pbVar1 != 0);
              }
            }
            goto LAB_004ed3f7;
          }
          FID_conflict____acrt_locale_free_monetary(ppuVar28);
          thunk_FUN_004dd020(ppuVar28);
          thunk_FUN_004dd020(local_c);
          thunk_FUN_004dd020(local_8);
        }
      }
    }
    uVar26 = 1;
  }
  return uVar26;
}

