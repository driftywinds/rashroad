
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00451450(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined4 *local_10;
  int local_c;
  
  if ((DAT_005a69f0 != 0) && ((&DAT_005c5cd7)[param_1 * 0x10] != '\0')) {
    if (1 < *(uint *)(&DAT_005c8f28 + param_1 * 4)) {
      if (DAT_005959e4 == 0x184) goto LAB_0045150c;
      FUN_0044fd80();
    }
    uVar7 = uRam006154dc;
    uVar6 = uRam006154d8;
    uVar5 = uRam006154d4;
    uVar4 = _DAT_006154d0;
    uVar10 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
    (&DAT_005c5cd7)[param_1 * 0x10] = 0;
    iVar9 = param_1 * 0x4c;
    puVar2 = (undefined4 *)(&DAT_005c5622 + uVar10 * 0x18 + iVar9);
    *puVar2 = uVar4;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    uVar6 = uRam006154ec;
    uVar5 = uRam006154e8;
    uVar4 = uRam006154e4;
    puVar2 = (undefined4 *)(&DAT_005c5632 + uVar10 * 0x18 + iVar9);
    *puVar2 = _DAT_006154e0;
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    puVar2[3] = uVar6;
    uVar3 = uRam006154f8;
    *(undefined8 *)(&DAT_005c5642 + uVar10 * 0x18 + iVar9) = _DAT_006154f0;
    *(undefined8 *)((int)(&DAT_005c5642 + uVar10 * 0x18 + iVar9) + 8) = uVar3;
    (&DAT_005c5621)[iVar9] = (&DAT_005c5621)[iVar9] | (byte)(1 << (uVar10 & 0x1f));
    *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar10 + 2;
    if ((uVar10 + 2 == 3) && (FUN_0044fd80(), DAT_005959e4 == 0x184)) goto LAB_00451db8;
  }
LAB_0045150c:
  iVar9 = 0;
  if (0 < DAT_0058f1d8 + -1) {
    local_c = 0;
    iVar12 = param_1 * 0x10;
    local_10 = (undefined4 *)&DAT_00615200;
    do {
      if ((&DAT_005c5cc8)[iVar9 + iVar12] != '\0') {
        uVar10 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
        if (1 < uVar10) {
          if (DAT_005959e4 == 0x184) goto LAB_00451648;
          if ((param_1 == 0) || (cVar8 = thunk_FUN_00440e40(), cVar8 != '\0')) {
            (&DAT_005c5620)[param_1 * 0x4c] = 10;
            thunk_FUN_00442180(0x4c);
          }
          (&DAT_005c5621)[param_1 * 0x4c] = 0;
          uVar10 = 0;
        }
        iVar11 = param_1 * 0x4c;
        uVar4 = local_10[1];
        uVar5 = local_10[2];
        uVar6 = local_10[3];
        puVar2 = (undefined4 *)(&DAT_005c5622 + uVar10 * 0x18 + iVar11);
        *puVar2 = *local_10;
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        uVar4 = local_10[5];
        uVar5 = local_10[6];
        uVar6 = local_10[7];
        puVar2 = (undefined4 *)(&DAT_005c5632 + uVar10 * 0x18 + iVar11);
        *puVar2 = local_10[4];
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        uVar3 = *(undefined8 *)(local_10 + 10);
        *(undefined8 *)(&DAT_005c5642 + uVar10 * 0x18 + iVar11) = *(undefined8 *)(local_10 + 8);
        *(undefined8 *)((int)(&DAT_005c5642 + uVar10 * 0x18 + iVar11) + 8) = uVar3;
        (&DAT_005c5cc8)[iVar9 + iVar12] = 0;
        (&DAT_005c5621)[iVar11] = (&DAT_005c5621)[iVar11] | (byte)(1 << (uVar10 & 0x1f));
        *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar10 + 2;
        if (uVar10 + 2 == 3) {
          if ((param_1 == 0) || (cVar8 = thunk_FUN_00440e40(), cVar8 != '\0')) {
            (&DAT_005c5620)[iVar11] = 10;
            thunk_FUN_00442180(0x4c);
          }
          bVar14 = DAT_005959e4 == 0x184;
          (&DAT_005c5621)[iVar11] = 0;
          *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
          if (bVar14) goto LAB_00451db8;
        }
      }
LAB_00451648:
      if ((&DAT_005c5e50)[iVar9 + iVar12] != '\0') {
        uVar10 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
        iVar11 = param_1 * 0x4c;
        uVar4 = *(undefined4 *)(local_c + 0x614a84);
        uVar5 = *(undefined4 *)(local_c + 0x614a88);
        uVar6 = *(undefined4 *)(local_c + 0x614a8c);
        puVar2 = (undefined4 *)(&DAT_005c5622 + uVar10 * 0x18 + iVar11);
        *puVar2 = *(undefined4 *)(&DAT_00614a80 + local_c);
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        *(undefined8 *)(&DAT_005c5632 + uVar10 * 0x18 + iVar11) =
             *(undefined8 *)(&DAT_00614a90 + local_c);
        (&DAT_005c5621)[iVar11] = (&DAT_005c5621)[iVar11] | (byte)(1 << (uVar10 & 0x1f));
        (&DAT_005c5e50)[iVar9 + iVar12] = 0;
        *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar10 + 1;
        if (uVar10 + 1 == 3) {
          if ((param_1 == 0) || (cVar8 = thunk_FUN_00440e40(), cVar8 != '\0')) {
            (&DAT_005c5620)[iVar11] = 10;
            thunk_FUN_00442180(0x4c);
          }
          bVar14 = DAT_005959e4 == 0x184;
          *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
          (&DAT_005c5621)[iVar11] = 0;
          if (bVar14) goto LAB_00451db8;
        }
      }
      if ((&DAT_005c5dc8)[iVar9 + iVar12] != '\0') {
        uVar10 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
        iVar11 = param_1 * 0x4c;
        uVar4 = *(undefined4 *)(local_c + 0x612924);
        uVar5 = *(undefined4 *)(local_c + 0x612928);
        uVar6 = *(undefined4 *)(local_c + 0x61292c);
        puVar2 = (undefined4 *)(&DAT_005c5622 + uVar10 * 0x18 + iVar11);
        *puVar2 = *(undefined4 *)(&DAT_00612920 + local_c);
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        *(undefined8 *)(&DAT_005c5632 + uVar10 * 0x18 + iVar11) =
             *(undefined8 *)(&DAT_00612930 + local_c);
        (&DAT_005c5621)[iVar11] = (&DAT_005c5621)[iVar11] | (byte)(1 << (uVar10 & 0x1f));
        (&DAT_005c5dc8)[iVar9 + iVar12] = 0;
        *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar10 + 1;
        if (uVar10 + 1 == 3) {
          if ((param_1 == 0) || (cVar8 = thunk_FUN_00440e40(), cVar8 != '\0')) {
            (&DAT_005c5620)[iVar11] = 10;
            thunk_FUN_00442180(0x4c);
          }
          bVar14 = DAT_005959e4 == 0x184;
          *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
          (&DAT_005c5621)[iVar11] = 0;
          if (bVar14) goto LAB_00451db8;
        }
      }
      if ((&DAT_005c5c48)[iVar9 + iVar12] != '\0') {
        uVar10 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
        iVar11 = param_1 * 0x4c;
        uVar4 = *(undefined4 *)(local_c + 0x615684);
        uVar5 = *(undefined4 *)(local_c + 0x615688);
        uVar6 = *(undefined4 *)(local_c + 0x61568c);
        puVar2 = (undefined4 *)(&DAT_005c5622 + uVar10 * 0x18 + iVar11);
        *puVar2 = *(undefined4 *)(&DAT_00615680 + local_c);
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        *(undefined8 *)(&DAT_005c5632 + uVar10 * 0x18 + iVar11) =
             *(undefined8 *)(&DAT_00615690 + local_c);
        (&DAT_005c5621)[iVar11] = (&DAT_005c5621)[iVar11] | (byte)(1 << (uVar10 & 0x1f));
        (&DAT_005c5c48)[iVar9 + iVar12] = 0;
        *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar10 + 1;
        if (uVar10 + 1 == 3) {
          if ((param_1 == 0) || (cVar8 = thunk_FUN_00440e40(), cVar8 != '\0')) {
            (&DAT_005c5620)[iVar11] = 10;
            thunk_FUN_00442180(0x4c);
          }
          bVar14 = DAT_005959e4 == 0x184;
          *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
          (&DAT_005c5621)[iVar11] = 0;
          if (bVar14) goto LAB_00451db8;
        }
      }
      if ((&DAT_005c5d48)[iVar9 + iVar12] != '\0') {
        uVar10 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
        iVar11 = param_1 * 0x4c;
        uVar4 = *(undefined4 *)(local_c + 0x614d84);
        uVar5 = *(undefined4 *)(local_c + 0x614d88);
        uVar6 = *(undefined4 *)(local_c + 0x614d8c);
        puVar2 = (undefined4 *)(&DAT_005c5622 + uVar10 * 0x18 + iVar11);
        *puVar2 = *(undefined4 *)(&DAT_00614d80 + local_c);
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        *(undefined8 *)(&DAT_005c5632 + uVar10 * 0x18 + iVar11) =
             *(undefined8 *)(&DAT_00614d90 + local_c);
        (&DAT_005c5621)[iVar11] = (&DAT_005c5621)[iVar11] | (byte)(1 << (uVar10 & 0x1f));
        (&DAT_005c5d48)[iVar9 + iVar12] = 0;
        *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar10 + 1;
        if (uVar10 + 1 == 3) {
          if ((param_1 == 0) || (cVar8 = thunk_FUN_00440e40(), cVar8 != '\0')) {
            (&DAT_005c5620)[iVar11] = 10;
            thunk_FUN_00442180(0x4c);
          }
          bVar14 = DAT_005959e4 == 0x184;
          *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
          (&DAT_005c5621)[iVar11] = 0;
          if (bVar14) goto LAB_00451db8;
        }
      }
      if ((&DAT_005c5bc8)[iVar9 + iVar12] != '\0') {
        uVar10 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
        iVar11 = param_1 * 0x4c;
        uVar4 = *(undefined4 *)(local_c + 0x615984);
        uVar5 = *(undefined4 *)(&DAT_00615988 + local_c);
        uVar6 = *(undefined4 *)(&DAT_0061598c + local_c);
        puVar2 = (undefined4 *)(&DAT_005c5622 + uVar10 * 0x18 + iVar11);
        *puVar2 = *(undefined4 *)(&DAT_00615980 + local_c);
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        *(undefined8 *)(&DAT_005c5632 + uVar10 * 0x18 + iVar11) =
             *(undefined8 *)(&DAT_00615990 + local_c);
        (&DAT_005c5621)[iVar11] = (&DAT_005c5621)[iVar11] | (byte)(1 << (uVar10 & 0x1f));
        (&DAT_005c5bc8)[iVar9 + iVar12] = 0;
        *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar10 + 1;
        if (uVar10 + 1 == 3) {
          if ((param_1 == 0) || (cVar8 = thunk_FUN_00440e40(), cVar8 != '\0')) {
            (&DAT_005c5620)[iVar11] = 10;
            thunk_FUN_00442180(0x4c);
          }
          bVar14 = DAT_005959e4 == 0x184;
          *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
          (&DAT_005c5621)[iVar11] = 0;
          if (bVar14) goto LAB_00451db8;
        }
      }
      iVar9 = iVar9 + 1;
      local_10 = local_10 + 0xc;
      local_c = local_c + 0x18;
    } while (iVar9 < DAT_0058f1d8 + -1);
  }
  uVar7 = uRam006157f4;
  uVar6 = uRam006157f0;
  uVar5 = uRam006157ec;
  uVar4 = _DAT_006157e8;
  if ((DAT_005c5609 != '\0') && (DAT_005a69f0 != 0)) {
    iVar9 = param_1 * 0x10;
    if ((&DAT_005c5c57)[iVar9] != '\0') {
      uVar10 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
      (&DAT_005c5c57)[iVar9] = 0;
      iVar12 = param_1 * 0x4c;
      puVar2 = (undefined4 *)(&DAT_005c5622 + uVar10 * 0x18 + iVar12);
      *puVar2 = uVar4;
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar7;
      *(undefined8 *)(&DAT_005c5632 + uVar10 * 0x18 + iVar12) = DAT_006157f8;
      (&DAT_005c5621)[iVar12] = (&DAT_005c5621)[iVar12] | (byte)(1 << (uVar10 & 0x1f));
      *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar10 + 1;
      if ((uVar10 + 1 == 3) && (FUN_0044fd80(), DAT_005959e4 == 0x184)) goto LAB_00451db8;
    }
    uVar7 = uRam00615af4;
    uVar6 = uRam00615af0;
    uVar5 = uRam00615aec;
    uVar4 = _DAT_00615ae8;
    if ((&DAT_005c5bd7)[iVar9] != '\0') {
      uVar10 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
      (&DAT_005c5bd7)[iVar9] = 0;
      iVar9 = param_1 * 0x4c;
      puVar2 = (undefined4 *)(&DAT_005c5622 + uVar10 * 0x18 + iVar9);
      *puVar2 = uVar4;
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar7;
      *(undefined8 *)(&DAT_005c5632 + uVar10 * 0x18 + iVar9) = DAT_00615af8;
      (&DAT_005c5621)[iVar9] = (&DAT_005c5621)[iVar9] | (byte)(1 << (uVar10 & 0x1f));
      *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar10 + 1;
      if ((uVar10 + 1 == 3) && (FUN_0044fd80(), DAT_005959e4 == 0x184)) {
LAB_00451db8:
        FUN_0044f9b0();
        return 0;
      }
    }
  }
  iVar9 = 0;
  if (0 < DAT_0058f1d8 + -1) {
    do {
      FUN_004539d0();
      iVar9 = iVar9 + 1;
    } while (iVar9 < DAT_0058f1d8 + -1);
  }
  if ((DAT_005c5609 != '\0') && (FUN_004539d0(), DAT_005c5609 != '\0')) {
    iVar12 = 0;
    iVar9 = thunk_FUN_00442610();
    if (0 < iVar9) {
      do {
        iVar9 = (int)*(char *)((&DAT_0061af40)[iVar12] + 0x328);
        if ((&DAT_005c60d0)[param_1 * 8 + iVar9] != '\0') {
          uVar10 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
          iVar11 = iVar9 * 0x18;
          uVar4 = *(undefined4 *)(iVar11 + 0x617584);
          uVar5 = *(undefined4 *)(iVar11 + 0x617588);
          uVar6 = *(undefined4 *)(iVar11 + 0x61758c);
          iVar13 = param_1 * 0x4c;
          puVar2 = (undefined4 *)(&DAT_005c5622 + uVar10 * 0x18 + iVar13);
          *puVar2 = *(undefined4 *)(&DAT_00617580 + iVar11);
          puVar2[1] = uVar4;
          puVar2[2] = uVar5;
          puVar2[3] = uVar6;
          *(undefined8 *)(&DAT_005c5632 + uVar10 * 0x18 + iVar13) =
               *(undefined8 *)(&DAT_00617590 + iVar9 * 0x18);
          (&DAT_005c60d0)[param_1 * 8 + (int)*(char *)((&DAT_0061af40)[iVar12] + 0x328)] = 0;
          (&DAT_005c5621)[iVar13] = (&DAT_005c5621)[iVar13] | (byte)(1 << (uVar10 & 0x1f));
          *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar10 + 1;
          if (uVar10 + 1 == 3) {
            if ((param_1 == 0) || (cVar8 = thunk_FUN_00440e40(), cVar8 != '\0')) {
              (&DAT_005c5620)[iVar13] = 10;
              thunk_FUN_00442180(0x4c);
            }
            bVar14 = DAT_005959e4 == 0x184;
            (&DAT_005c5621)[iVar13] = 0;
            *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
            if (bVar14) goto LAB_00451db8;
          }
        }
        iVar9 = (int)*(char *)((&DAT_0061af40)[iVar12] + 0x328);
        if ((&DAT_005c6110)[param_1 * 8 + iVar9] != '\0') {
          uVar10 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
          iVar11 = iVar9 * 0x18;
          uVar4 = *(undefined4 *)(iVar11 + 0x6174c4);
          uVar5 = *(undefined4 *)(iVar11 + 0x6174c8);
          uVar6 = *(undefined4 *)(iVar11 + 0x6174cc);
          iVar13 = param_1 * 0x4c;
          puVar2 = (undefined4 *)(&DAT_005c5622 + uVar10 * 0x18 + iVar13);
          *puVar2 = *(undefined4 *)(&DAT_006174c0 + iVar11);
          puVar2[1] = uVar4;
          puVar2[2] = uVar5;
          puVar2[3] = uVar6;
          *(undefined8 *)(&DAT_005c5632 + uVar10 * 0x18 + iVar13) =
               *(undefined8 *)(&DAT_006174d0 + iVar9 * 0x18);
          (&DAT_005c6110)[param_1 * 8 + (int)*(char *)((&DAT_0061af40)[iVar12] + 0x328)] = 0;
          (&DAT_005c5621)[iVar13] = (&DAT_005c5621)[iVar13] | (byte)(1 << (uVar10 & 0x1f));
          *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar10 + 1;
          if (uVar10 + 1 == 3) {
            if ((param_1 == 0) || (cVar8 = thunk_FUN_00440e40(), cVar8 != '\0')) {
              (&DAT_005c5620)[iVar13] = 10;
              thunk_FUN_00442180(0x4c);
            }
            bVar14 = DAT_005959e4 == 0x184;
            (&DAT_005c5621)[iVar13] = 0;
            *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
            if (bVar14) goto LAB_00451db8;
          }
        }
        iVar9 = (int)*(char *)((&DAT_0061af40)[iVar12] + 0x328);
        if ((&DAT_005c6150)[param_1 * 8 + iVar9] != '\0') {
          uVar10 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
          iVar11 = iVar9 * 0x18;
          uVar4 = *(undefined4 *)(iVar11 + 0x617284);
          uVar5 = *(undefined4 *)(iVar11 + 0x617288);
          uVar6 = *(undefined4 *)(iVar11 + 0x61728c);
          iVar13 = param_1 * 0x4c;
          puVar2 = (undefined4 *)(&DAT_005c5622 + uVar10 * 0x18 + iVar13);
          *puVar2 = *(undefined4 *)(&DAT_00617280 + iVar11);
          puVar2[1] = uVar4;
          puVar2[2] = uVar5;
          puVar2[3] = uVar6;
          pbVar1 = &DAT_005c5621 + iVar13;
          *(undefined8 *)(&DAT_005c5632 + uVar10 * 0x18 + iVar13) =
               *(undefined8 *)(&DAT_00617290 + iVar9 * 0x18);
          (&DAT_005c6150)[param_1 * 8 + (int)*(char *)((&DAT_0061af40)[iVar12] + 0x328)] = 0;
          *pbVar1 = *pbVar1 | (byte)(1 << (uVar10 & 0x1f));
          *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar10 + 1;
          if (uVar10 + 1 == 3) {
            if ((param_1 == 0) || (cVar8 = thunk_FUN_00440e40(), cVar8 != '\0')) {
              (&DAT_005c5620)[param_1 * 0x4c] = 10;
              thunk_FUN_00442180(0x4c);
            }
            bVar14 = DAT_005959e4 == 0x184;
            *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
            *pbVar1 = 0;
            if (bVar14) goto LAB_00451db8;
          }
        }
        iVar12 = iVar12 + 1;
        iVar9 = thunk_FUN_00442610();
      } while (iVar12 < iVar9);
    }
  }
  return 1;
}

