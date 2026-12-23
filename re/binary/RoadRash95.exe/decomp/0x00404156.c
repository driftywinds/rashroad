
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00454360(void)

{
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  
  if ((&DAT_005c5bb8)[*(char *)(DAT_005a69ec + 0x328)] != '\0') {
    thunk_FUN_004525f0();
  }
  iVar11 = 1;
  iVar8 = DAT_005a69f0;
  iVar10 = DAT_0058f1d8;
  iVar12 = DAT_005a69ec;
  if (1 < DAT_0058f1d8 + -1) {
    do {
      iVar9 = (&DAT_0061af40)[iVar11];
      if (((*(int *)(iVar9 + 0x324) == 0) ||
          (((*(int *)(iVar9 + 0x324) == 1 || ((iVar8 != 0 && (iVar9 == iVar8)))) &&
           ((&DAT_00617640)[*(char *)(iVar9 + 0x328)] == *(char *)(iVar12 + 0x328))))) &&
         ((&DAT_005c5bb8)[*(char *)(iVar9 + 0x328)] != '\0')) {
        thunk_FUN_004525f0();
        iVar8 = DAT_005a69f0;
        iVar10 = DAT_0058f1d8;
        iVar12 = DAT_005a69ec;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar10 + -1);
  }
  if ((((DAT_005c5609 != '\0') && (iVar8 != 0)) &&
      ((*(int *)(DAT_0061af7c + 0x324) == 0 ||
       (((*(int *)(DAT_0061af7c + 0x324) == 1 || (DAT_0061af7c == iVar8)) &&
        ((&DAT_00617640)[*(char *)(DAT_0061af7c + 0x328)] == *(char *)(iVar12 + 0x328))))))) &&
     ((&DAT_005c5bb8)[*(char *)(DAT_0061af7c + 0x328)] != '\0')) {
    thunk_FUN_004525f0();
  }
  if (DAT_0061805a == '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_006042c0);
    DAT_005c5621 = '\0';
    _DAT_005c8f28 = 0;
    cVar7 = FUN_00452170();
    if (cVar7 != '\0') {
      FUN_00451450();
    }
    if (DAT_005c5621 != '\0') {
      DAT_005c5620 = 10;
      thunk_FUN_00442180(0x4c);
      DAT_005c5621 = '\0';
      _DAT_005c8f28 = 0;
    }
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_006042c0);
    iVar8 = thunk_FUN_00442610();
    if (1 < iVar8) {
      iVar10 = 0;
      iVar12 = 0x4c;
      iVar8 = 0;
      do {
        if (((*(int *)((int)&DAT_0061af44 + iVar10) != 0) &&
            (cVar7 = thunk_FUN_00440e40(), cVar7 != '\0')) &&
           (*(int *)(*(int *)((int)&DAT_0061af44 + iVar10) + 0x324) == -1)) {
          bVar13 = DAT_005959e4 != 0x184;
          (&DAT_005c5621)[iVar12] = 0;
          *(undefined4 *)((int)&DAT_005c8f2c + iVar10) = 0;
          if (((bVar13) && (((byte)DAT_006036e8 & 3) == 1)) &&
             ((DAT_005c5609 != '\0' && (DAT_0061805a != '\0')))) {
            thunk_FUN_00443f40();
            thunk_FUN_00443fb0();
            if ((DAT_006036e8 & 0x3f) == 0) {
              thunk_FUN_00444020();
            }
            uVar6 = uRam006171ac;
            uVar5 = uRam006171a8;
            uVar4 = uRam006171a4;
            if ((&DAT_005c6191)[iVar8] == '\0') {
LAB_004545af:
              uVar6 = uRam0061718c;
              uVar5 = uRam00617188;
              uVar4 = uRam00617184;
              if ((&DAT_005c6199)[iVar8] != '\0') {
                uVar3 = *(uint *)((int)&DAT_005c8f2c + iVar10);
                puVar1 = (undefined4 *)(&DAT_005c5622 + uVar3 * 0x18 + iVar12);
                *puVar1 = _DAT_00617180;
                puVar1[1] = uVar4;
                puVar1[2] = uVar5;
                puVar1[3] = uVar6;
                *(undefined8 *)(&DAT_005c5632 + uVar3 * 0x18 + iVar12) = DAT_00617190;
                if (7 < iVar8 + 1U) goto LAB_00454786;
                bVar2 = (&DAT_005c5621)[iVar12];
                (&DAT_005c6199)[iVar8] = 0;
                (&DAT_005c5621)[iVar12] = bVar2 | (byte)(1 << (uVar3 & 0x1f));
                *(uint *)((int)&DAT_005c8f2c + iVar10) = uVar3 + 1;
                if ((uVar3 + 1 == 3) && (FUN_0044fd80(), DAT_005959e4 == 0x184)) goto LAB_00454697;
              }
              uVar6 = uRam00616e8c;
              uVar5 = uRam00616e88;
              uVar4 = uRam00616e84;
              if ((&DAT_005c61a1)[iVar8] != '\0') {
                uVar3 = *(uint *)((int)&DAT_005c8f2c + iVar10);
                puVar1 = (undefined4 *)(&DAT_005c5622 + uVar3 * 0x18 + iVar12);
                *puVar1 = _DAT_00616e80;
                puVar1[1] = uVar4;
                puVar1[2] = uVar5;
                puVar1[3] = uVar6;
                *(undefined8 *)(&DAT_005c5632 + uVar3 * 0x18 + iVar12) = DAT_00616e90;
                if (7 < iVar8 + 1U) {
LAB_00454786:
                    /* WARNING: Subroutine does not return */
                  thunk_FUN_0048876f();
                }
                bVar2 = (&DAT_005c5621)[iVar12];
                (&DAT_005c61a1)[iVar8] = 0;
                (&DAT_005c5621)[iVar12] = bVar2 | (byte)(1 << (uVar3 & 0x1f));
                *(uint *)((int)&DAT_005c8f2c + iVar10) = uVar3 + 1;
                if ((uVar3 + 1 == 3) && (FUN_0044fd80(), DAT_005959e4 == 0x184)) goto LAB_00454697;
              }
            }
            else {
              uVar3 = *(uint *)((int)&DAT_005c8f2c + iVar10);
              puVar1 = (undefined4 *)(&DAT_005c5622 + uVar3 * 0x18 + iVar12);
              *puVar1 = _DAT_006171a0;
              puVar1[1] = uVar4;
              puVar1[2] = uVar5;
              puVar1[3] = uVar6;
              *(undefined8 *)(&DAT_005c5632 + uVar3 * 0x18 + iVar12) = DAT_006171b0;
              if (7 < iVar8 + 1U) goto LAB_00454786;
              bVar2 = (&DAT_005c5621)[iVar12];
              (&DAT_005c6191)[iVar8] = 0;
              (&DAT_005c5621)[iVar12] = bVar2 | (byte)(1 << (uVar3 & 0x1f));
              *(uint *)((int)&DAT_005c8f2c + iVar10) = uVar3 + 1;
              if ((uVar3 + 1 != 3) || (FUN_0044fd80(), DAT_005959e4 != 0x184)) goto LAB_004545af;
LAB_00454697:
              FUN_0044f9b0();
            }
          }
          cVar7 = FUN_00452170();
          if (cVar7 != '\0') {
            FUN_00451450();
          }
          if ((&DAT_005c5621)[iVar12] != '\0') {
            if ((iVar8 == -1) || (cVar7 = thunk_FUN_00440e40(), cVar7 != '\0')) {
              (&DAT_005c5620)[iVar12] = 10;
              thunk_FUN_00442180(0x4c);
            }
            (&DAT_005c5621)[iVar12] = 0;
            *(undefined4 *)((int)&DAT_005c8f2c + iVar10) = 0;
          }
        }
        iVar12 = iVar12 + 0x4c;
        iVar10 = iVar10 + 4;
        iVar9 = thunk_FUN_00442610();
        iVar11 = iVar8 + 2;
        iVar8 = iVar8 + 1;
        if (iVar9 <= iVar11) {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_006042c0);
          thunk_FUN_00457cb0();
          return;
        }
      } while( true );
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_006042c0);
  thunk_FUN_00457cb0();
  return;
}

