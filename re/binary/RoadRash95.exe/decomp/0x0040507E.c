
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00450170(int param_1,int param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  undefined *puVar14;
  bool bVar15;
  undefined4 uVar16;
  byte *pbStack_1c;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_006042e0);
  if ((DAT_005c5609 != '\0') && (cVar6 = thunk_FUN_00440e40(), cVar6 != '\0')) {
    uStack_14 = 0;
    uStack_10 = 1;
    iStack_c = 0;
    do {
      if ((*(byte *)(param_2 + 1) & (byte)uStack_10) == 0) goto LAB_00450750;
      pbVar12 = (byte *)(param_2 + iStack_c + 2);
      bVar2 = *pbVar12;
      uVar10 = (uint)bVar2;
      bVar3 = bVar2 >> 4;
      if (bVar3 == 10) {
        if (((bVar2 & 0xf) < 8) && (*(byte *)(param_2 + 7 + uStack_14 * 0x18) < 0x10)) {
LAB_00450aa6:
          bVar15 = DAT_0061805a != '\0';
          puVar1 = (undefined4 *)(param_2 + 2 + uStack_14 * 0x18);
          uVar16 = puVar1[1];
          uVar4 = puVar1[2];
          uVar5 = puVar1[3];
          iVar8 = param_2 + uStack_14 * 0x18;
          iVar11 = (uint)*(byte *)(iVar8 + 7) * 0x18;
          pbStack_1c = &DAT_00617c80 + iVar11;
          *(undefined4 *)pbStack_1c = *puVar1;
          *(undefined4 *)(iVar11 + 0x617c84) = uVar16;
          *(undefined4 *)(iVar11 + 0x617c88) = uVar4;
          *(undefined4 *)(iVar11 + 0x617c8c) = uVar5;
          uVar16 = *(undefined4 *)(iVar8 + 0x16);
          *(undefined4 *)(&DAT_00617c90 + iVar11) = *(undefined4 *)(iVar8 + 0x12);
          *(undefined4 *)(iVar11 + 0x617c94) = uVar16;
          if (bVar15) {
            uVar16 = *(undefined4 *)(iVar11 + 0x617c84);
            uVar4 = *(undefined4 *)(iVar11 + 0x617c88);
            uVar5 = *(undefined4 *)(iVar11 + 0x617c8c);
            iVar9 = (*pbStack_1c & 0xf) * 0x10 + (uint)(byte)(&DAT_00617c85)[iVar11];
            iVar8 = iVar9 * 0x18;
            *(undefined4 *)(&DAT_005c7668 + iVar8) = *(undefined4 *)pbStack_1c;
            *(undefined4 *)(iVar8 + 0x5c766c) = uVar16;
            *(undefined4 *)(iVar8 + 0x5c7670) = uVar4;
            *(undefined4 *)(iVar8 + 0x5c7674) = uVar5;
            uVar16 = *(undefined4 *)(iVar11 + 0x617c94);
            *(undefined4 *)(&DAT_005c7678 + iVar9 * 0x18) = *(undefined4 *)(&DAT_00617c90 + iVar11);
            *(undefined4 *)(iVar9 * 0x18 + 0x5c767c) = uVar16;
            bVar2 = (&DAT_005c7668)[iVar9 * 0x18];
            bVar3 = (&DAT_005c766d)[iVar9 * 0x18];
            if (DAT_005959e4 != 0x184) {
              uVar10 = 1;
              iVar8 = thunk_FUN_00442610();
              if (1 < iVar8) {
                puVar14 = &DAT_005c6528 + (uint)(bVar2 & 0xf) * 0x10 + (uint)bVar3;
                do {
                  if (((uVar10 != (bVar2 & 0xf)) && ((&DAT_0061af40)[uVar10] != 0)) &&
                     ((cVar6 = thunk_FUN_00440e40(), cVar6 != '\0' &&
                      (*(int *)((&DAT_0061af40)[uVar10] + 0x324) == -1)))) {
                    *puVar14 = 1;
                  }
                  uVar10 = uVar10 + 1;
                  puVar14 = puVar14 + 0x80;
                  iVar8 = thunk_FUN_00442610();
                } while ((int)uVar10 < iVar8);
              }
            }
          }
          thunk_FUN_004449c0();
        }
        goto LAB_00450750;
      }
      if (bVar3 == 0xb) {
        if (((bVar2 & 0xf) < 8) && (*(byte *)(param_2 + 8 + uStack_14 * 0x18) < 0x10)) {
LAB_0045096f:
          iVar8 = param_2 + uStack_14 * 0x18;
          uVar16 = *(undefined4 *)(iVar8 + 6);
          uVar4 = *(undefined4 *)(iVar8 + 10);
          uVar5 = *(undefined4 *)(iVar8 + 0xe);
          if (*(char *)(param_2 + 7 + uStack_14 * 0x18) == '\0') {
            iVar11 = (uint)*(byte *)(iVar8 + 8) * 0x18;
            *(undefined4 *)(&DAT_00617960 + iVar11) = *(undefined4 *)(iVar8 + 2);
            *(undefined4 *)(iVar11 + 0x617964) = uVar16;
            *(undefined4 *)(iVar11 + 0x617968) = uVar4;
            *(undefined4 *)(iVar11 + 0x61796c) = uVar5;
            uVar16 = *(undefined4 *)(iVar8 + 0x16);
            *(undefined4 *)(&DAT_00617970 + iVar11) = *(undefined4 *)(iVar8 + 0x12);
            *(undefined4 *)(iVar11 + 0x617974) = uVar16;
            thunk_FUN_004435b0();
          }
          else {
            bVar15 = DAT_0061805a != '\0';
            iVar11 = (uint)*(byte *)(iVar8 + 8) * 0x18;
            pbStack_1c = &DAT_00617660 + iVar11;
            *(undefined4 *)pbStack_1c = *(undefined4 *)(iVar8 + 2);
            *(undefined4 *)(iVar11 + 0x617664) = uVar16;
            *(undefined4 *)(iVar11 + 0x617668) = uVar4;
            *(undefined4 *)(iVar11 + 0x61766c) = uVar5;
            uVar16 = *(undefined4 *)(iVar8 + 0x16);
            *(undefined4 *)(&DAT_00617670 + iVar11) = *(undefined4 *)(iVar8 + 0x12);
            *(undefined4 *)(iVar11 + 0x617674) = uVar16;
            if (bVar15) {
              uVar16 = *(undefined4 *)(iVar11 + 0x617664);
              uVar4 = *(undefined4 *)(iVar11 + 0x617668);
              uVar5 = *(undefined4 *)(iVar11 + 0x61766c);
              iVar9 = (*pbStack_1c & 0xf) * 0x10 + (uint)(byte)(&DAT_00617666)[iVar11];
              iVar8 = iVar9 * 0x18;
              *(undefined4 *)(&DAT_005c8268 + iVar8) = *(undefined4 *)pbStack_1c;
              *(undefined4 *)(iVar8 + 0x5c826c) = uVar16;
              *(undefined4 *)(iVar8 + 0x5c8270) = uVar4;
              *(undefined4 *)(iVar8 + 0x5c8274) = uVar5;
              uVar16 = *(undefined4 *)(iVar11 + 0x617674);
              *(undefined4 *)(&DAT_005c8278 + iVar9 * 0x18) =
                   *(undefined4 *)(&DAT_00617670 + iVar11);
              *(undefined4 *)(iVar9 * 0x18 + 0x5c827c) = uVar16;
              bVar2 = (&DAT_005c8268)[iVar9 * 0x18];
              bVar3 = (&DAT_005c826e)[iVar9 * 0x18];
              if (DAT_005959e4 != 0x184) {
                uVar10 = 1;
                iVar8 = thunk_FUN_00442610();
                if (1 < iVar8) {
                  puVar14 = &DAT_005c6928 + (uint)(bVar2 & 0xf) * 0x10 + (uint)bVar3;
                  do {
                    if ((((uVar10 != (bVar2 & 0xf)) && ((&DAT_0061af40)[uVar10] != 0)) &&
                        (cVar6 = thunk_FUN_00440e40(), cVar6 != '\0')) &&
                       (*(int *)((&DAT_0061af40)[uVar10] + 0x324) == -1)) {
                      *puVar14 = 1;
                    }
                    uVar10 = uVar10 + 1;
                    puVar14 = puVar14 + 0x80;
                    iVar8 = thunk_FUN_00442610();
                  } while ((int)uVar10 < iVar8);
                }
              }
            }
            thunk_FUN_00443520();
          }
        }
        goto LAB_00450750;
      }
      if ((bVar3 == 0xd) && (7 < (bVar2 & 0xf))) goto switchD_004501fe_caseD_9;
      switch(bVar3) {
      case 0:
        bVar15 = DAT_0061805a == '\0';
        puVar1 = (undefined4 *)(param_2 + 2 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        iVar8 = param_1 * 0x18;
        *(undefined4 *)(&DAT_00615b00 + iVar8) = *puVar1;
        *(undefined4 *)(iVar8 + 0x615b04) = uVar16;
        *(undefined4 *)(iVar8 + 0x615b08) = uVar4;
        *(undefined4 *)(iVar8 + 0x615b0c) = uVar5;
        puVar1 = (undefined4 *)(param_2 + 0x12 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        *(undefined4 *)(&DAT_00615b10 + param_1 * 0x18) = *puVar1;
        *(undefined4 *)(param_1 * 0x18 + 0x615b14) = uVar16;
        if (bVar15) {
          DAT_00612870 = (&DAT_00615b05)[param_1 * 0x18];
          if (*(int *)(&DAT_00615b06 + param_1 * 0x18) == DAT_00614764) {
            DAT_005c5608 = (undefined1)((uint)(DAT_006036e8 - DAT_00614764) >> 1);
          }
        }
        else {
          (&DAT_00615b05)[param_1 * 0x18] = (&DAT_00612870)[param_1];
          thunk_FUN_00451270(0);
        }
        break;
      case 1:
        uVar10 = uVar10 & 0xf;
        bVar15 = DAT_0061805a != '\0';
        puVar1 = (undefined4 *)(param_2 + 2 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        iVar8 = uVar10 * 0x18;
        *(undefined4 *)(&DAT_00615800 + iVar8) = *puVar1;
        *(undefined4 *)(iVar8 + 0x615804) = uVar16;
        *(undefined4 *)(&DAT_00615808 + iVar8) = uVar4;
        *(undefined4 *)(&DAT_0061580c + iVar8) = uVar5;
        *(undefined8 *)(&DAT_00615810 + uVar10 * 0x18) =
             *(undefined8 *)(param_2 + 0x12 + uStack_14 * 0x18);
        if (bVar15) {
          iVar8 = uVar10 * 0x18;
          uVar16 = *(undefined4 *)(iVar8 + 0x615804);
          uVar4 = *(undefined4 *)(&DAT_00615808 + iVar8);
          uVar5 = *(undefined4 *)(&DAT_0061580c + iVar8);
          uVar7 = *(byte *)(param_2 + 2 + uStack_14 * 0x18) & 0xf;
          iVar11 = uVar7 * 0x18;
          *(undefined4 *)(&DAT_005c6d68 + iVar11) = *(undefined4 *)(&DAT_00615800 + iVar8);
          *(undefined4 *)(iVar11 + 0x5c6d6c) = uVar16;
          *(undefined4 *)(iVar11 + 0x5c6d70) = uVar4;
          *(undefined4 *)(iVar11 + 0x5c6d74) = uVar5;
          *(undefined8 *)(&DAT_005c6d78 + uVar7 * 0x18) =
               *(undefined8 *)(&DAT_00615810 + uVar10 * 0x18);
          FUN_00450e80();
        }
        if ((DAT_00618059 != '\0') && (((&DAT_00615800)[uVar10 * 0x18] & 0xf) == 0)) {
          _DAT_00614760 = *(undefined4 *)(&DAT_00615801 + uVar10 * 0x18);
        }
        FUN_00454980();
        break;
      case 2:
        uVar10 = uVar10 & 0xf;
        bVar15 = DAT_0061805a != '\0';
        puVar1 = (undefined4 *)(param_2 + 2 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        iVar8 = uVar10 * 0x18;
        *(undefined4 *)(&DAT_00615500 + iVar8) = *puVar1;
        *(undefined4 *)(iVar8 + 0x615504) = uVar16;
        *(undefined4 *)(&DAT_00615508 + iVar8) = uVar4;
        *(undefined4 *)(&DAT_0061550c + iVar8) = uVar5;
        puVar1 = (undefined4 *)(param_2 + 0x12 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        *(undefined4 *)(&DAT_00615510 + uVar10 * 0x18) = *puVar1;
        *(undefined4 *)(&DAT_00615514 + uVar10 * 0x18) = uVar16;
        if (bVar15) {
          iVar8 = uVar10 * 0x18;
          uVar16 = *(undefined4 *)(iVar8 + 0x615504);
          uVar4 = *(undefined4 *)(&DAT_00615508 + iVar8);
          uVar5 = *(undefined4 *)(&DAT_0061550c + iVar8);
          uVar7 = *(byte *)(param_2 + 2 + uStack_14 * 0x18) & 0xf;
          iVar11 = uVar7 * 0x18;
          *(undefined4 *)(&DAT_005c6ee8 + iVar11) = *(undefined4 *)(&DAT_00615500 + iVar8);
          *(undefined4 *)(iVar11 + 0x5c6eec) = uVar16;
          *(undefined4 *)(iVar11 + 0x5c6ef0) = uVar4;
          *(undefined4 *)(iVar11 + 0x5c6ef4) = uVar5;
          uVar16 = *(undefined4 *)(&DAT_00615514 + uVar10 * 0x18);
          iVar8 = uVar7 * 0x18;
          *(undefined4 *)(&DAT_005c6ef8 + iVar8) = *(undefined4 *)(&DAT_00615510 + uVar10 * 0x18);
          *(undefined4 *)(iVar8 + 0x5c6efc) = uVar16;
          FUN_00450e80();
        }
        break;
      case 3:
        if (pbStack_1c == (byte *)0x0) {
          pbVar12 = (byte *)(param_2 + 2 + uStack_14 * 0x18);
          if (((byte)*(undefined4 *)pbVar12 & 0xf) == 0xf) {
            thunk_FUN_00443780();
          }
        }
        else {
          pbVar12 = (byte *)(param_2 + 2 + uStack_14 * 0x18);
          if (pbStack_1c[0x300] == 0) {
            if (((byte)*(undefined4 *)pbVar12 & 0xf) == 0xf) {
              thunk_FUN_00416b40();
            }
          }
          else {
            uVar16 = *(undefined4 *)(pbVar12 + 4);
            uVar4 = *(undefined4 *)(pbVar12 + 8);
            uVar5 = *(undefined4 *)(pbVar12 + 0xc);
            iVar8 = (uVar10 & 0xf) * 0x30;
            *(undefined4 *)(&DAT_00614f00 + iVar8) = *(undefined4 *)pbVar12;
            *(undefined4 *)(iVar8 + 0x614f04) = uVar16;
            *(undefined4 *)(iVar8 + 0x614f08) = uVar4;
            *(undefined4 *)(iVar8 + 0x614f0c) = uVar5;
            uVar16 = *(undefined4 *)(pbVar12 + 0x14);
            uVar4 = *(undefined4 *)(pbVar12 + 0x18);
            uVar5 = *(undefined4 *)(pbVar12 + 0x1c);
            *(undefined4 *)(&DAT_00614f10 + iVar8) = *(undefined4 *)(pbVar12 + 0x10);
            *(undefined4 *)(iVar8 + 0x614f14) = uVar16;
            *(undefined4 *)(iVar8 + 0x614f18) = uVar4;
            *(undefined4 *)(iVar8 + 0x614f1c) = uVar5;
            uVar16 = *(undefined4 *)(pbVar12 + 0x24);
            uVar4 = *(undefined4 *)(pbVar12 + 0x28);
            uVar5 = *(undefined4 *)(pbVar12 + 0x2c);
            *(undefined4 *)(&DAT_00614f20 + iVar8) = *(undefined4 *)(pbVar12 + 0x20);
            *(undefined4 *)(iVar8 + 0x614f24) = uVar16;
            *(undefined4 *)(iVar8 + 0x614f28) = uVar4;
            *(undefined4 *)(iVar8 + 0x614f2c) = uVar5;
          }
        }
        if (DAT_0061805a != '\0') {
          uVar16 = *(undefined4 *)(pbVar12 + 4);
          uVar4 = *(undefined4 *)(pbVar12 + 8);
          uVar5 = *(undefined4 *)(pbVar12 + 0xc);
          iVar8 = (*pbVar12 & 0xf) * 0x30;
          *(undefined4 *)(&DAT_005c7068 + iVar8) = *(undefined4 *)pbVar12;
          *(undefined4 *)(iVar8 + 0x5c706c) = uVar16;
          *(undefined4 *)(iVar8 + 0x5c7070) = uVar4;
          *(undefined4 *)(iVar8 + 0x5c7074) = uVar5;
          uVar16 = *(undefined4 *)(pbVar12 + 0x14);
          uVar4 = *(undefined4 *)(pbVar12 + 0x18);
          uVar5 = *(undefined4 *)(pbVar12 + 0x1c);
          *(undefined4 *)(&DAT_005c7078 + iVar8) = *(undefined4 *)(pbVar12 + 0x10);
          *(undefined4 *)(iVar8 + 0x5c707c) = uVar16;
          *(undefined4 *)(iVar8 + 0x5c7080) = uVar4;
          *(undefined4 *)(iVar8 + 0x5c7084) = uVar5;
          uVar16 = *(undefined4 *)(pbVar12 + 0x24);
          uVar4 = *(undefined4 *)(pbVar12 + 0x28);
          uVar5 = *(undefined4 *)(pbVar12 + 0x2c);
          *(undefined4 *)(&DAT_005c7088 + iVar8) = *(undefined4 *)(pbVar12 + 0x20);
          *(undefined4 *)(iVar8 + 0x5c708c) = uVar16;
          *(undefined4 *)(iVar8 + 0x5c7090) = uVar4;
          *(undefined4 *)(iVar8 + 0x5c7094) = uVar5;
          FUN_00450e80();
        }
        break;
      case 4:
        if ((pbStack_1c != (byte *)0x0) && (pbStack_1c[0x300] != 0)) {
          puVar1 = (undefined4 *)(param_2 + 2 + uStack_14 * 0x18);
          uVar16 = puVar1[1];
          uVar4 = puVar1[2];
          uVar5 = puVar1[3];
          iVar8 = param_2 + uStack_14 * 0x18;
          iVar11 = (uVar10 & 0xf) * 0x18;
          *(undefined4 *)(&DAT_00614c00 + iVar11) = *puVar1;
          *(undefined4 *)(iVar11 + 0x614c04) = uVar16;
          *(undefined4 *)(iVar11 + 0x614c08) = uVar4;
          *(undefined4 *)(iVar11 + 0x614c0c) = uVar5;
          uVar16 = *(undefined4 *)(iVar8 + 0x16);
          iVar11 = (uVar10 & 0xf) * 0x18;
          *(undefined4 *)(&DAT_00614c10 + iVar11) = *(undefined4 *)(iVar8 + 0x12);
          *(undefined4 *)(iVar11 + 0x614c14) = uVar16;
          thunk_FUN_00413a30();
        }
        if (DAT_0061805a != '\0') {
          puVar1 = (undefined4 *)(param_2 + 2 + uStack_14 * 0x18);
          uVar16 = puVar1[1];
          uVar4 = puVar1[2];
          uVar5 = puVar1[3];
          iVar8 = param_2 + uStack_14 * 0x18;
          uVar10 = *(byte *)(iVar8 + 2) & 0xf;
          iVar11 = uVar10 * 0x18;
          *(undefined4 *)(&DAT_005c7368 + iVar11) = *puVar1;
          *(undefined4 *)(iVar11 + 0x5c736c) = uVar16;
          *(undefined4 *)(iVar11 + 0x5c7370) = uVar4;
          *(undefined4 *)(iVar11 + 0x5c7374) = uVar5;
          uVar16 = *(undefined4 *)(iVar8 + 0x16);
          iVar11 = uVar10 * 0x18;
          *(undefined4 *)(&DAT_005c7378 + iVar11) = *(undefined4 *)(iVar8 + 0x12);
          *(undefined4 *)(iVar11 + 0x5c737c) = uVar16;
          FUN_00450e80();
        }
        break;
      case 5:
        if (pbStack_1c != (byte *)0x0) {
          puVar1 = (undefined4 *)(param_2 + 2 + uStack_14 * 0x18);
          uVar16 = puVar1[1];
          uVar4 = puVar1[2];
          uVar5 = puVar1[3];
          iVar8 = param_2 + uStack_14 * 0x18;
          iVar11 = (uVar10 & 0xf) * 0x18;
          *(undefined4 *)(&DAT_00614780 + iVar11) = *puVar1;
          *(undefined4 *)(iVar11 + 0x614784) = uVar16;
          *(undefined4 *)(iVar11 + 0x614788) = uVar4;
          *(undefined4 *)(iVar11 + 0x61478c) = uVar5;
          uVar16 = *(undefined4 *)(iVar8 + 0x16);
          iVar11 = (uVar10 & 0xf) * 0x18;
          *(undefined4 *)(&DAT_00614790 + iVar11) = *(undefined4 *)(iVar8 + 0x12);
          *(undefined4 *)(iVar11 + 0x614794) = uVar16;
          if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
            pbVar12 = pbStack_1c;
            if (*(int *)(pbStack_1c + 0xc4) != 4) {
              pbVar12 = *(byte **)(pbStack_1c + 0x1c4);
            }
            iVar8 = (int)(char)pbVar12[0x328];
            if (((&DAT_00614780)[iVar8 * 0x18] & 0xf0) == 0x50) {
              *(uint *)(pbVar12 + 0x2f0) = (uint)*(ushort *)(&DAT_00614785 + iVar8 * 0x18);
              *(uint *)(*(int *)(*(int *)(pbVar12 + 0x2fc) + 0x1e0) + 0x38) =
                   (uint)*(ushort *)(&DAT_00614787 + iVar8 * 0x18);
              *(uint *)(*(int *)(*(int *)(pbVar12 + 0x2fc) + 0x1e0) + 0x3c) =
                   (uint)*(ushort *)(&DAT_00614789 + iVar8 * 0x18);
            }
          }
        }
        if (DAT_0061805a != '\0') {
          puVar1 = (undefined4 *)(param_2 + 2 + uStack_14 * 0x18);
          uVar16 = puVar1[1];
          uVar4 = puVar1[2];
          uVar5 = puVar1[3];
          iVar8 = param_2 + uStack_14 * 0x18;
          uVar10 = *(byte *)(iVar8 + 2) & 0xf;
          iVar11 = uVar10 * 0x18;
          *(undefined4 *)(&DAT_005c74e8 + iVar11) = *puVar1;
          *(undefined4 *)(iVar11 + 0x5c74ec) = uVar16;
          *(undefined4 *)(iVar11 + 0x5c74f0) = uVar4;
          *(undefined4 *)(iVar11 + 0x5c74f4) = uVar5;
          uVar16 = *(undefined4 *)(iVar8 + 0x16);
          iVar11 = uVar10 * 0x18;
          *(undefined4 *)(&DAT_005c74f8 + iVar11) = *(undefined4 *)(iVar8 + 0x12);
          *(undefined4 *)(iVar11 + 0x5c74fc) = uVar16;
          FUN_00450e80();
        }
        break;
      case 6:
        bVar15 = DAT_00618059 == '\0';
        iVar8 = (uVar10 & 0xf) * 0x18;
        puVar1 = (undefined4 *)(param_2 + 2 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(&DAT_006146a0 + iVar8) = *puVar1;
        *(undefined4 *)(iVar8 + 0x6146a4) = uVar16;
        *(undefined4 *)(iVar8 + 0x6146a8) = uVar4;
        *(undefined4 *)(&DAT_006146ac + iVar8) = uVar5;
        puVar1 = (undefined4 *)(param_2 + 0x12 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        *(undefined4 *)(&DAT_006146b0 + iVar8) = *puVar1;
        *(undefined4 *)(&DAT_006146b4 + iVar8) = uVar16;
        if ((bVar15) && (((&DAT_006146a0)[iVar8] & 0xf) != 0)) {
          uVar16 = 6;
LAB_00450739:
          FUN_004511a0(uVar16,pbVar12);
        }
        else {
          thunk_FUN_0046b840();
        }
      default:
switchD_004501fe_caseD_9:
        break;
      case 7:
        bVar15 = DAT_00618059 == '\0';
        iVar8 = (uVar10 & 0xf) * 0x18;
        puVar1 = (undefined4 *)(param_2 + 2 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(&DAT_006145e0 + iVar8) = *puVar1;
        *(undefined4 *)((int)&DAT_006145e1 + iVar8 + 3) = uVar16;
        *(undefined4 *)(&DAT_006145e8 + (uVar10 & 0xf) * 0xc) = uVar4;
        *(undefined4 *)(iVar8 + 0x6145ec) = uVar5;
        puVar1 = (undefined4 *)(param_2 + 0x12 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        *(undefined4 *)(&DAT_006145f0 + iVar8) = *puVar1;
        *(undefined4 *)(iVar8 + 0x6145f4) = uVar16;
        if ((bVar15) && (((&DAT_006145e0)[iVar8] & 0xf) != 0)) {
          uVar16 = 7;
          goto LAB_00450739;
        }
        thunk_FUN_00437080();
        goto switchD_004501fe_caseD_9;
      case 8:
        bVar15 = DAT_00618059 == '\0';
        iVar8 = (uVar10 & 0xf) * 0x18;
        puVar1 = (undefined4 *)(param_2 + 2 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(&DAT_00614520 + iVar8) = *puVar1;
        *(undefined4 *)((int)&DAT_00614521 + iVar8 + 3) = uVar16;
        *(undefined4 *)(&DAT_00614528 + iVar8) = uVar4;
        *(undefined4 *)(&DAT_0061452c + iVar8) = uVar5;
        puVar1 = (undefined4 *)(param_2 + 0x12 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        (&DAT_00614530)[(uVar10 & 0xf) * 6] = *puVar1;
        *(undefined4 *)(&DAT_00614534 + iVar8) = uVar16;
        if ((bVar15) && (((&DAT_00614520)[iVar8] & 0xf) != 0)) {
          uVar16 = 8;
          goto LAB_00450739;
        }
        thunk_FUN_00455f70();
        goto switchD_004501fe_caseD_9;
      case 10:
        goto LAB_00450aa6;
      case 0xb:
        goto LAB_0045096f;
      case 0xd:
        bVar15 = DAT_0061805a != '\0';
        iVar8 = (uVar10 & 0xf) * 0x18;
        puVar1 = (undefined4 *)(param_2 + 2 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(&DAT_006171c0 + iVar8) = *puVar1;
        *(undefined4 *)(iVar8 + 0x6171c4) = uVar16;
        *(undefined4 *)(iVar8 + 0x6171c8) = uVar4;
        *(undefined4 *)(iVar8 + 0x6171cc) = uVar5;
        puVar1 = (undefined4 *)(param_2 + 0x12 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        *(undefined4 *)(&DAT_006171d0 + iVar8) = *puVar1;
        *(undefined4 *)(iVar8 + 0x6171d4) = uVar16;
        if (bVar15) {
          uVar16 = *(undefined4 *)(iVar8 + 0x6171c4);
          uVar4 = *(undefined4 *)(iVar8 + 0x6171c8);
          uVar5 = *(undefined4 *)(iVar8 + 0x6171cc);
          uVar10 = *(byte *)(param_2 + 2 + uStack_14 * 0x18) & 0xf;
          iVar11 = uVar10 * 0x18;
          *(undefined4 *)(&DAT_005c8e68 + iVar11) = *(undefined4 *)(&DAT_006171c0 + iVar8);
          *(undefined4 *)(iVar11 + 0x5c8e6c) = uVar16;
          *(undefined4 *)(iVar11 + 0x5c8e70) = uVar4;
          *(undefined4 *)(iVar11 + 0x5c8e74) = uVar5;
          uVar16 = *(undefined4 *)(iVar8 + 0x6171d4);
          iVar11 = uVar10 * 0x18;
          *(undefined4 *)(&DAT_005c8e78 + iVar11) = *(undefined4 *)(&DAT_006171d0 + iVar8);
          *(undefined4 *)(iVar11 + 0x5c8e7c) = uVar16;
          FUN_00450e80();
        }
        thunk_FUN_00443ea0();
        break;
      case 0xe:
        uVar10 = uVar10 & 0xf;
        bVar15 = DAT_0061805a != '\0';
        puVar1 = (undefined4 *)(param_2 + 2 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        iVar8 = uVar10 * 0x18;
        *(undefined4 *)(&DAT_00614900 + iVar8) = *puVar1;
        *(undefined4 *)(iVar8 + 0x614904) = uVar16;
        *(undefined4 *)(iVar8 + 0x614908) = uVar4;
        *(undefined4 *)(iVar8 + 0x61490c) = uVar5;
        puVar1 = (undefined4 *)(param_2 + 0x12 + uStack_14 * 0x18);
        uVar16 = puVar1[1];
        *(undefined4 *)(&DAT_00614910 + uVar10 * 0x18) = *puVar1;
        *(undefined4 *)(uVar10 * 0x18 + 0x614914) = uVar16;
        if (bVar15) {
          iVar8 = uVar10 * 0x18;
          uVar16 = *(undefined4 *)(iVar8 + 0x614904);
          uVar4 = *(undefined4 *)(iVar8 + 0x614908);
          uVar5 = *(undefined4 *)(iVar8 + 0x61490c);
          uVar7 = *(byte *)(param_2 + 2 + uStack_14 * 0x18) & 0xf;
          iVar11 = uVar7 * 0x18;
          *(undefined4 *)(&DAT_00614a80 + iVar11) = *(undefined4 *)(&DAT_00614900 + iVar8);
          *(undefined4 *)(iVar11 + 0x614a84) = uVar16;
          *(undefined4 *)(iVar11 + 0x614a88) = uVar4;
          *(undefined4 *)(iVar11 + 0x614a8c) = uVar5;
          uVar16 = *(undefined4 *)(uVar10 * 0x18 + 0x614914);
          iVar8 = uVar7 * 0x18;
          *(undefined4 *)(&DAT_00614a90 + iVar8) = *(undefined4 *)(&DAT_00614910 + uVar10 * 0x18);
          *(undefined4 *)(iVar8 + 0x614a94) = uVar16;
          FUN_00450e80();
        }
        break;
      case 0xf:
        cVar6 = *(char *)(param_2 + 7 + uStack_14 * 0x18);
        iVar8 = param_2 + uStack_14 * 0x18;
        if (cVar6 == '\x06') {
          _DAT_00617180 = *(undefined4 *)(iVar8 + 2);
          uRam00617184 = *(undefined4 *)(iVar8 + 6);
          uRam00617188 = *(undefined4 *)(iVar8 + 10);
          uRam0061718c = *(undefined4 *)(iVar8 + 0xe);
          DAT_00617190._0_4_ = *(undefined4 *)(iVar8 + 0x12);
          DAT_00617190._4_4_ = *(undefined4 *)(iVar8 + 0x16);
          thunk_FUN_00443c80();
        }
        else if (cVar6 == '\a') {
          _DAT_006171a0 = *(undefined4 *)(iVar8 + 2);
          uRam006171a4 = *(undefined4 *)(iVar8 + 6);
          uRam006171a8 = *(undefined4 *)(iVar8 + 10);
          uRam006171ac = *(undefined4 *)(iVar8 + 0xe);
          DAT_006171b0._0_4_ = *(undefined4 *)(iVar8 + 0x12);
          DAT_006171b0._4_4_ = *(undefined4 *)(iVar8 + 0x16);
          thunk_FUN_00443b40();
        }
        else if (cVar6 == '\b') {
          _DAT_00616e80 = *(undefined4 *)(iVar8 + 2);
          uRam00616e84 = *(undefined4 *)(iVar8 + 6);
          uRam00616e88 = *(undefined4 *)(iVar8 + 10);
          uRam00616e8c = *(undefined4 *)(iVar8 + 0xe);
          DAT_00616e90._0_4_ = *(undefined4 *)(iVar8 + 0x12);
          DAT_00616e90._4_4_ = *(undefined4 *)(iVar8 + 0x16);
          thunk_FUN_00443ee0();
        }
      }
LAB_00450750:
      uStack_14 = uStack_14 + 1;
      uStack_10 = uStack_10 << 1 | (uint)((int)uStack_10 < 0);
      iStack_c = iStack_c + 0x18;
    } while (uStack_14 < 3);
    if (DAT_0061805a != '\0') {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_006042c0);
      iVar11 = 1;
      iVar8 = thunk_FUN_00442610();
      if (1 < iVar8) {
        pcVar13 = &DAT_005c58cd;
        do {
          if ((((&DAT_0061af40)[iVar11] != 0) && (cVar6 = thunk_FUN_00440e40(), cVar6 != '\0')) &&
             (*(int *)((&DAT_0061af40)[iVar11] + 0x324) == -1)) {
            *pcVar13 = '\0';
            *(undefined4 *)(&DAT_005c8f48 + iVar11 * 4) = 0;
            FUN_00452b20();
            if (*pcVar13 != '\0') {
              cVar6 = thunk_FUN_00440e40();
              if (cVar6 != '\0') {
                pcVar13[-1] = '\n';
                thunk_FUN_00442180(0x4c);
              }
              *pcVar13 = '\0';
              *(undefined4 *)(&DAT_005c8f48 + iVar11 * 4) = 0;
            }
          }
          iVar11 = iVar11 + 1;
          pcVar13 = pcVar13 + 0x4c;
          iVar8 = thunk_FUN_00442610();
        } while (iVar11 < iVar8);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_006042c0);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_006042e0);
  return;
}

