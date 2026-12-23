
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00452b20(int param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar8 = thunk_FUN_00442610();
  iVar13 = 0;
  if (0 < DAT_0058f1d8 + -1) {
    local_14 = (undefined4 *)&DAT_005c7068;
    iVar11 = param_1 * 0x10;
    local_c = 0;
    do {
      if ((&DAT_005c62a8)[iVar13 + iVar11] != '\0') {
        uVar9 = *(uint *)(&DAT_005c8f48 + param_1 * 4);
        if (1 < uVar9) {
          cVar7 = thunk_FUN_00440e40();
          if (cVar7 != '\0') {
            (&DAT_005c5880)[param_1 * 0x4c] = 10;
            thunk_FUN_00442180(0x4c);
          }
          (&DAT_005c5881)[param_1 * 0x4c] = 0;
          uVar9 = 0;
        }
        local_10 = param_1 * 4;
        iVar10 = param_1 * 0x4c;
        uVar3 = local_14[1];
        uVar4 = local_14[2];
        uVar5 = local_14[3];
        puVar1 = (undefined4 *)(&DAT_005c5882 + uVar9 * 0x18 + iVar10);
        *puVar1 = *local_14;
        puVar1[1] = uVar3;
        puVar1[2] = uVar4;
        puVar1[3] = uVar5;
        uVar3 = local_14[5];
        uVar4 = local_14[6];
        uVar5 = local_14[7];
        puVar1 = (undefined4 *)(&DAT_005c5892 + uVar9 * 0x18 + iVar10);
        *puVar1 = local_14[4];
        puVar1[1] = uVar3;
        puVar1[2] = uVar4;
        puVar1[3] = uVar5;
        uVar2 = *(undefined8 *)(local_14 + 10);
        *(undefined8 *)(&DAT_005c58a2 + uVar9 * 0x18 + iVar10) = *(undefined8 *)(local_14 + 8);
        *(undefined8 *)((int)(&DAT_005c58a2 + uVar9 * 0x18 + iVar10) + 8) = uVar2;
        (&DAT_005c62a8)[iVar13 + iVar11] = 0;
        (&DAT_005c5881)[iVar10] = (&DAT_005c5881)[iVar10] | (byte)(1 << (uVar9 & 0x1f));
        *(uint *)(&DAT_005c8f48 + param_1 * 4) = uVar9 + 2;
        if (uVar9 + 2 == 3) {
          cVar7 = thunk_FUN_00440e40();
          if (cVar7 != '\0') {
            (&DAT_005c5880)[iVar10] = 10;
            thunk_FUN_00442180(0x4c);
          }
          bVar14 = DAT_005959e4 == 0x184;
          (&DAT_005c5881)[iVar10] = 0;
          *(undefined4 *)(&DAT_005c8f48 + local_10) = 0;
          if (bVar14) goto LAB_00453595;
        }
      }
      if ((&DAT_005c6ce8)[iVar13 + iVar11] != '\0') {
        uVar9 = *(uint *)(&DAT_005c8f48 + param_1 * 4);
        iVar10 = param_1 * 0x4c;
        uVar3 = *(undefined4 *)(local_c + 0x614a84);
        uVar4 = *(undefined4 *)(local_c + 0x614a88);
        uVar5 = *(undefined4 *)(local_c + 0x614a8c);
        puVar1 = (undefined4 *)(&DAT_005c5882 + uVar9 * 0x18 + iVar10);
        *puVar1 = *(undefined4 *)(&DAT_00614a80 + local_c);
        puVar1[1] = uVar3;
        puVar1[2] = uVar4;
        puVar1[3] = uVar5;
        *(undefined8 *)(&DAT_005c5892 + uVar9 * 0x18 + iVar10) =
             *(undefined8 *)(&DAT_00614a90 + local_c);
        (&DAT_005c6ce8)[iVar13 + iVar11] = '\0';
        (&DAT_005c5881)[iVar10] = (&DAT_005c5881)[iVar10] | (byte)(1 << (uVar9 & 0x1f));
        *(uint *)(&DAT_005c8f48 + param_1 * 4) = uVar9 + 1;
        if (uVar9 + 1 == 3) {
          cVar7 = thunk_FUN_00440e40();
          if (cVar7 != '\0') {
            (&DAT_005c5880)[iVar10] = 10;
            thunk_FUN_00442180(0x4c);
          }
          bVar14 = DAT_005959e4 == 0x184;
          *(undefined4 *)(&DAT_005c8f48 + param_1 * 4) = 0;
          (&DAT_005c5881)[iVar10] = 0;
          if (bVar14) goto LAB_00453595;
        }
      }
      if ((&DAT_005c63a8)[iVar13 + iVar11] != '\0') {
        uVar9 = *(uint *)(&DAT_005c8f48 + param_1 * 4);
        iVar10 = param_1 * 0x4c;
        uVar3 = *(undefined4 *)(local_c + 0x5c74ec);
        uVar4 = *(undefined4 *)(local_c + 0x5c74f0);
        uVar5 = *(undefined4 *)(local_c + 0x5c74f4);
        puVar1 = (undefined4 *)(&DAT_005c5882 + uVar9 * 0x18 + iVar10);
        *puVar1 = *(undefined4 *)(&DAT_005c74e8 + local_c);
        puVar1[1] = uVar3;
        puVar1[2] = uVar4;
        puVar1[3] = uVar5;
        *(undefined8 *)(&DAT_005c5892 + uVar9 * 0x18 + iVar10) =
             *(undefined8 *)(&DAT_005c74f8 + local_c);
        (&DAT_005c63a8)[iVar13 + iVar11] = '\0';
        (&DAT_005c5881)[iVar10] = (&DAT_005c5881)[iVar10] | (byte)(1 << (uVar9 & 0x1f));
        *(uint *)(&DAT_005c8f48 + param_1 * 4) = uVar9 + 1;
        if (uVar9 + 1 == 3) {
          cVar7 = thunk_FUN_00440e40();
          if (cVar7 != '\0') {
            (&DAT_005c5880)[iVar10] = 10;
            thunk_FUN_00442180(0x4c);
          }
          bVar14 = DAT_005959e4 == 0x184;
          *(undefined4 *)(&DAT_005c8f48 + param_1 * 4) = 0;
          (&DAT_005c5881)[iVar10] = 0;
          if (bVar14) goto LAB_00453595;
        }
      }
      if ((&DAT_005c6228)[iVar13 + iVar11] != '\0') {
        uVar9 = *(uint *)(&DAT_005c8f48 + param_1 * 4);
        iVar10 = param_1 * 0x4c;
        uVar3 = *(undefined4 *)(local_c + 0x5c6eec);
        uVar4 = *(undefined4 *)(local_c + 0x5c6ef0);
        uVar5 = *(undefined4 *)(local_c + 0x5c6ef4);
        puVar1 = (undefined4 *)(&DAT_005c5882 + uVar9 * 0x18 + iVar10);
        *puVar1 = *(undefined4 *)(&DAT_005c6ee8 + local_c);
        puVar1[1] = uVar3;
        puVar1[2] = uVar4;
        puVar1[3] = uVar5;
        *(undefined8 *)(&DAT_005c5892 + uVar9 * 0x18 + iVar10) =
             *(undefined8 *)(&DAT_005c6ef8 + local_c);
        (&DAT_005c6228)[iVar13 + iVar11] = '\0';
        (&DAT_005c5881)[iVar10] = (&DAT_005c5881)[iVar10] | (byte)(1 << (uVar9 & 0x1f));
        *(uint *)(&DAT_005c8f48 + param_1 * 4) = uVar9 + 1;
        if (uVar9 + 1 == 3) {
          cVar7 = thunk_FUN_00440e40();
          if (cVar7 != '\0') {
            (&DAT_005c5880)[iVar10] = 10;
            thunk_FUN_00442180(0x4c);
          }
          bVar14 = DAT_005959e4 == 0x184;
          *(undefined4 *)(&DAT_005c8f48 + param_1 * 4) = 0;
          (&DAT_005c5881)[iVar10] = 0;
          if (bVar14) goto LAB_00453595;
        }
      }
      if ((&DAT_005c6328)[iVar13 + iVar11] != '\0') {
        uVar9 = *(uint *)(&DAT_005c8f48 + param_1 * 4);
        iVar10 = param_1 * 0x4c;
        uVar3 = *(undefined4 *)(local_c + 0x5c736c);
        uVar4 = *(undefined4 *)(local_c + 0x5c7370);
        uVar5 = *(undefined4 *)(local_c + 0x5c7374);
        puVar1 = (undefined4 *)(&DAT_005c5882 + uVar9 * 0x18 + iVar10);
        *puVar1 = *(undefined4 *)(&DAT_005c7368 + local_c);
        puVar1[1] = uVar3;
        puVar1[2] = uVar4;
        puVar1[3] = uVar5;
        *(undefined8 *)(&DAT_005c5892 + uVar9 * 0x18 + iVar10) =
             *(undefined8 *)(&DAT_005c7378 + local_c);
        (&DAT_005c6328)[iVar13 + iVar11] = '\0';
        (&DAT_005c5881)[iVar10] = (&DAT_005c5881)[iVar10] | (byte)(1 << (uVar9 & 0x1f));
        *(uint *)(&DAT_005c8f48 + param_1 * 4) = uVar9 + 1;
        if (uVar9 + 1 == 3) {
          cVar7 = thunk_FUN_00440e40();
          if (cVar7 != '\0') {
            (&DAT_005c5880)[iVar10] = 10;
            thunk_FUN_00442180(0x4c);
          }
          bVar14 = DAT_005959e4 == 0x184;
          *(undefined4 *)(&DAT_005c8f48 + param_1 * 4) = 0;
          (&DAT_005c5881)[iVar10] = 0;
          if (bVar14) goto LAB_00453595;
        }
      }
      if ((&DAT_005c61a8)[iVar13 + iVar11] != '\0') {
        uVar9 = *(uint *)(&DAT_005c8f48 + param_1 * 4);
        iVar10 = param_1 * 0x4c;
        uVar3 = *(undefined4 *)(local_c + 0x5c6d6c);
        uVar4 = *(undefined4 *)(local_c + 0x5c6d70);
        uVar5 = *(undefined4 *)(local_c + 0x5c6d74);
        puVar1 = (undefined4 *)(&DAT_005c5882 + uVar9 * 0x18 + iVar10);
        *puVar1 = *(undefined4 *)(&DAT_005c6d68 + local_c);
        puVar1[1] = uVar3;
        puVar1[2] = uVar4;
        puVar1[3] = uVar5;
        *(undefined8 *)(&DAT_005c5892 + uVar9 * 0x18 + iVar10) =
             *(undefined8 *)(&DAT_005c6d78 + local_c);
        (&DAT_005c61a8)[iVar13 + iVar11] = '\0';
        (&DAT_005c5881)[iVar10] = (&DAT_005c5881)[iVar10] | (byte)(1 << (uVar9 & 0x1f));
        *(uint *)(&DAT_005c8f48 + param_1 * 4) = uVar9 + 1;
        if (uVar9 + 1 == 3) {
          cVar7 = thunk_FUN_00440e40();
          if (cVar7 != '\0') {
            (&DAT_005c5880)[iVar10] = 10;
            thunk_FUN_00442180(0x4c);
          }
          bVar14 = DAT_005959e4 == 0x184;
          *(undefined4 *)(&DAT_005c8f48 + param_1 * 4) = 0;
          (&DAT_005c5881)[iVar10] = 0;
          if (bVar14) goto LAB_00453595;
        }
      }
      iVar13 = iVar13 + 1;
      local_14 = local_14 + 0xc;
      local_c = local_c + 0x18;
    } while (iVar13 < DAT_0058f1d8 + -1);
  }
  local_14 = (undefined4 *)0x1;
  if (1 < iVar8) {
    local_8 = 0x10;
    do {
      if (iVar8 < DAT_0058f1d8 + -1) {
        iVar11 = ((int)local_14 + param_1 * 8) * 0x10;
        iVar13 = iVar8;
        do {
          if ((&DAT_005c64a8)[iVar13 + iVar11] != '\0') {
            uVar9 = *(uint *)(&DAT_005c8f48 + param_1 * 4);
            iVar12 = param_1 * 0x4c;
            iVar10 = (local_8 + iVar13) * 0x18;
            uVar3 = *(undefined4 *)(iVar10 + 0x5c766c);
            uVar4 = *(undefined4 *)(iVar10 + 0x5c7670);
            uVar5 = *(undefined4 *)(iVar10 + 0x5c7674);
            puVar1 = (undefined4 *)(&DAT_005c5882 + uVar9 * 0x18 + iVar12);
            *puVar1 = *(undefined4 *)(&DAT_005c7668 + iVar10);
            puVar1[1] = uVar3;
            puVar1[2] = uVar4;
            puVar1[3] = uVar5;
            *(undefined8 *)(&DAT_005c5892 + uVar9 * 0x18 + iVar12) =
                 *(undefined8 *)(&DAT_005c7678 + (local_8 + iVar13) * 0x18);
            (&DAT_005c64a8)[iVar13 + iVar11] = 0;
            (&DAT_005c5881)[iVar12] = (&DAT_005c5881)[iVar12] | (byte)(1 << (uVar9 & 0x1f));
            *(uint *)(&DAT_005c8f48 + param_1 * 4) = uVar9 + 1;
            if (uVar9 + 1 == 3) {
              cVar7 = thunk_FUN_00440e40();
              if (cVar7 != '\0') {
                (&DAT_005c5880)[iVar12] = 10;
                thunk_FUN_00442180(0x4c);
              }
              bVar14 = DAT_005959e4 == 0x184;
              (&DAT_005c5881)[iVar12] = 0;
              *(undefined4 *)(&DAT_005c8f48 + param_1 * 4) = 0;
              if (bVar14) goto LAB_00453595;
            }
          }
          if ((&DAT_005c68a8)[iVar13 + iVar11] != '\0') {
            uVar9 = *(uint *)(&DAT_005c8f48 + param_1 * 4);
            iVar12 = param_1 * 0x4c;
            iVar10 = (local_8 + iVar13) * 0x18;
            uVar3 = *(undefined4 *)(iVar10 + 0x5c826c);
            uVar4 = *(undefined4 *)(iVar10 + 0x5c8270);
            uVar5 = *(undefined4 *)(iVar10 + 0x5c8274);
            puVar1 = (undefined4 *)(&DAT_005c5882 + uVar9 * 0x18 + iVar12);
            *puVar1 = *(undefined4 *)(&DAT_005c8268 + iVar10);
            puVar1[1] = uVar3;
            puVar1[2] = uVar4;
            puVar1[3] = uVar5;
            *(undefined8 *)(&DAT_005c5892 + uVar9 * 0x18 + iVar12) =
                 *(undefined8 *)(&DAT_005c8278 + (local_8 + iVar13) * 0x18);
            (&DAT_005c68a8)[iVar13 + iVar11] = 0;
            (&DAT_005c5881)[iVar12] = (&DAT_005c5881)[iVar12] | (byte)(1 << (uVar9 & 0x1f));
            *(uint *)(&DAT_005c8f48 + param_1 * 4) = uVar9 + 1;
            if (uVar9 + 1 == 3) {
              cVar7 = thunk_FUN_00440e40();
              if (cVar7 != '\0') {
                (&DAT_005c5880)[iVar12] = 10;
                thunk_FUN_00442180(0x4c);
              }
              bVar14 = DAT_005959e4 == 0x184;
              (&DAT_005c5881)[iVar12] = 0;
              *(undefined4 *)(&DAT_005c8f48 + param_1 * 4) = 0;
              if (bVar14) goto LAB_00453595;
            }
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < DAT_0058f1d8 + -1);
      }
      local_14 = (undefined4 *)((int)local_14 + 1);
      local_8 = local_8 + 0x10;
    } while ((int)local_14 < iVar8);
  }
  uVar6 = uRam005c705c;
  uVar5 = uRam005c7058;
  uVar4 = uRam005c7054;
  uVar3 = _DAT_005c7050;
  if (DAT_005c5609 != '\0') {
    iVar8 = param_1 * 0x10;
    if ((&DAT_005c6237)[iVar8] != '\0') {
      uVar9 = *(uint *)(&DAT_005c8f48 + param_1 * 4);
      (&DAT_005c6237)[iVar8] = 0;
      iVar13 = param_1 * 0x4c;
      puVar1 = (undefined4 *)(&DAT_005c5882 + uVar9 * 0x18 + iVar13);
      *puVar1 = uVar3;
      puVar1[1] = uVar4;
      puVar1[2] = uVar5;
      puVar1[3] = uVar6;
      *(undefined8 *)(&DAT_005c5892 + uVar9 * 0x18 + iVar13) = DAT_005c7060;
      (&DAT_005c5881)[iVar13] = (&DAT_005c5881)[iVar13] | (byte)(1 << (uVar9 & 0x1f));
      *(uint *)(&DAT_005c8f48 + param_1 * 4) = uVar9 + 1;
      if (uVar9 + 1 == 3) {
        cVar7 = thunk_FUN_00440e40();
        if (cVar7 != '\0') {
          (&DAT_005c5880)[iVar13] = 10;
          thunk_FUN_00442180(0x4c);
        }
        bVar14 = DAT_005959e4 == 0x184;
        (&DAT_005c5881)[iVar13] = 0;
        *(undefined4 *)(&DAT_005c8f48 + param_1 * 4) = 0;
        if (bVar14) goto LAB_00453595;
      }
    }
    uVar6 = uRam005c6edc;
    uVar5 = uRam005c6ed8;
    uVar4 = uRam005c6ed4;
    uVar3 = _DAT_005c6ed0;
    if ((&DAT_005c61b7)[iVar8] != '\0') {
      uVar9 = *(uint *)(&DAT_005c8f48 + param_1 * 4);
      (&DAT_005c61b7)[iVar8] = 0;
      iVar8 = param_1 * 0x4c;
      puVar1 = (undefined4 *)(&DAT_005c5882 + uVar9 * 0x18 + iVar8);
      *puVar1 = uVar3;
      puVar1[1] = uVar4;
      puVar1[2] = uVar5;
      puVar1[3] = uVar6;
      *(undefined8 *)(&DAT_005c5892 + uVar9 * 0x18 + iVar8) = DAT_005c6ee0;
      (&DAT_005c5881)[iVar8] = (&DAT_005c5881)[iVar8] | (byte)(1 << (uVar9 & 0x1f));
      *(uint *)(&DAT_005c8f48 + param_1 * 4) = uVar9 + 1;
      if (uVar9 + 1 == 3) {
        cVar7 = thunk_FUN_00440e40();
        if (cVar7 != '\0') {
          (&DAT_005c5880)[iVar8] = 10;
          thunk_FUN_00442180(0x4c);
        }
        bVar14 = DAT_005959e4 == 0x184;
        (&DAT_005c5881)[iVar8] = 0;
        *(undefined4 *)(&DAT_005c8f48 + param_1 * 4) = 0;
        if (bVar14) {
LAB_00453595:
          FUN_0044f9b0();
          return 0;
        }
      }
    }
    local_14 = (undefined4 *)0x1;
    iVar8 = thunk_FUN_00442610();
    if (1 < iVar8) {
      iVar13 = param_1 << 7;
      iVar8 = 0;
      do {
        if ((&DAT_005c64c7)[iVar13] != '\0') {
          uVar9 = *(uint *)(&DAT_005c8f48 + param_1 * 4);
          uVar3 = *(undefined4 *)(&DAT_005c7950 + iVar8);
          uVar4 = *(undefined4 *)(iVar8 + 0x5c7954);
          uVar5 = *(undefined4 *)(iVar8 + 0x5c7958);
          uVar6 = *(undefined4 *)(iVar8 + 0x5c795c);
          (&DAT_005c64c7)[iVar13] = 0;
          iVar11 = param_1 * 0x4c;
          puVar1 = (undefined4 *)(&DAT_005c5882 + uVar9 * 0x18 + iVar11);
          *puVar1 = uVar3;
          puVar1[1] = uVar4;
          puVar1[2] = uVar5;
          puVar1[3] = uVar6;
          *(undefined8 *)(&DAT_005c5892 + uVar9 * 0x18 + iVar11) =
               *(undefined8 *)((int)&DAT_005c7960 + iVar8);
          (&DAT_005c5881)[iVar11] = (&DAT_005c5881)[iVar11] | (byte)(1 << (uVar9 & 0x1f));
          *(uint *)(&DAT_005c8f48 + param_1 * 4) = uVar9 + 1;
          if (uVar9 + 1 == 3) {
            cVar7 = thunk_FUN_00440e40();
            if (cVar7 != '\0') {
              (&DAT_005c5880)[iVar11] = 10;
              thunk_FUN_00442180(0x4c);
            }
            bVar14 = DAT_005959e4 == 0x184;
            *(undefined4 *)(&DAT_005c8f48 + param_1 * 4) = 0;
            (&DAT_005c5881)[iVar11] = 0;
            if (bVar14) goto LAB_00453595;
          }
        }
        if ((&DAT_005c68c7)[iVar13] != '\0') {
          uVar9 = *(uint *)(&DAT_005c8f48 + param_1 * 4);
          uVar3 = *(undefined4 *)(&DAT_005c8550 + iVar8);
          uVar4 = *(undefined4 *)(iVar8 + 0x5c8554);
          uVar5 = *(undefined4 *)(iVar8 + 0x5c8558);
          uVar6 = *(undefined4 *)(iVar8 + 0x5c855c);
          (&DAT_005c68c7)[iVar13] = 0;
          iVar11 = param_1 * 0x4c;
          puVar1 = (undefined4 *)(&DAT_005c5882 + uVar9 * 0x18 + iVar11);
          *puVar1 = uVar3;
          puVar1[1] = uVar4;
          puVar1[2] = uVar5;
          puVar1[3] = uVar6;
          *(undefined8 *)(&DAT_005c5892 + uVar9 * 0x18 + iVar11) =
               *(undefined8 *)((int)&DAT_005c8560 + iVar8);
          (&DAT_005c5881)[iVar11] = (&DAT_005c5881)[iVar11] | (byte)(1 << (uVar9 & 0x1f));
          *(uint *)(&DAT_005c8f48 + param_1 * 4) = uVar9 + 1;
          if (uVar9 + 1 == 3) {
            cVar7 = thunk_FUN_00440e40();
            if (cVar7 != '\0') {
              (&DAT_005c5880)[iVar11] = 10;
              thunk_FUN_00442180(0x4c);
            }
            bVar14 = DAT_005959e4 == 0x184;
            *(undefined4 *)(&DAT_005c8f48 + param_1 * 4) = 0;
            (&DAT_005c5881)[iVar11] = 0;
            if (bVar14) goto LAB_00453595;
          }
        }
        local_14 = (undefined4 *)((int)local_14 + 1);
        iVar13 = iVar13 + 0x10;
        iVar8 = iVar8 + 0x180;
        iVar11 = thunk_FUN_00442610();
      } while ((int)local_14 < iVar11);
    }
    if (DAT_005c5609 != '\0') {
      iVar13 = 0;
      iVar8 = thunk_FUN_00442610();
      if (0 < iVar8) {
        do {
          iVar8 = (int)*(char *)((&DAT_0061af40)[iVar13] + 0x328);
          if ((&DAT_005c6ca8)[param_1 * 8 + iVar8] != '\0') {
            uVar9 = *(uint *)(&DAT_005c8f48 + param_1 * 4);
            iVar11 = iVar8 * 0x18;
            uVar3 = *(undefined4 *)(iVar11 + 0x5c8e6c);
            uVar4 = *(undefined4 *)(iVar11 + 0x5c8e70);
            uVar5 = *(undefined4 *)(iVar11 + 0x5c8e74);
            iVar10 = param_1 * 0x4c;
            puVar1 = (undefined4 *)(&DAT_005c5882 + uVar9 * 0x18 + iVar10);
            *puVar1 = *(undefined4 *)(&DAT_005c8e68 + iVar11);
            puVar1[1] = uVar3;
            puVar1[2] = uVar4;
            puVar1[3] = uVar5;
            *(undefined8 *)(&DAT_005c5892 + uVar9 * 0x18 + iVar10) =
                 *(undefined8 *)(&DAT_005c8e78 + iVar8 * 0x18);
            (&DAT_005c6ca8)[param_1 * 8 + (int)*(char *)((&DAT_0061af40)[iVar13] + 0x328)] = 0;
            (&DAT_005c5881)[iVar10] = (&DAT_005c5881)[iVar10] | (byte)(1 << (uVar9 & 0x1f));
            *(uint *)(&DAT_005c8f48 + param_1 * 4) = uVar9 + 1;
            if (uVar9 + 1 == 3) {
              cVar7 = thunk_FUN_00440e40();
              if (cVar7 != '\0') {
                (&DAT_005c5880)[iVar10] = 10;
                thunk_FUN_00442180(0x4c);
              }
              bVar14 = DAT_005959e4 == 0x184;
              (&DAT_005c5881)[iVar10] = 0;
              *(undefined4 *)(&DAT_005c8f48 + param_1 * 4) = 0;
              if (bVar14) goto LAB_00453595;
            }
          }
          iVar13 = iVar13 + 1;
          iVar8 = thunk_FUN_00442610();
        } while (iVar13 < iVar8);
      }
    }
  }
  return 1;
}

