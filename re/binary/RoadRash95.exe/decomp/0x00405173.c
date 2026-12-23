
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004153f0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_88;
  char acStack_84 [4];
  int iStack_80;
  char acStack_7c [116];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_7c + 0x78);
  uVar5 = 0;
  thunk_FUN_00458540(&DAT_00504270);
  DAT_005a69d8 = thunk_FUN_0042a2e0(uVar5);
  if (DAT_005a69d8 != 0) {
    iVar4 = 0;
    do {
      uVar5 = thunk_FUN_00429ea0(8);
      (&DAT_005a699c)[iVar4] = uVar5;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0xf);
  }
  thunk_FUN_00449810();
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
LAB_0041547e:
    DAT_0058f1d8 = 0x10;
  }
  else {
    if (_DAT_00603988 != 0) {
      if (_DAT_00603988 == 1) {
        DAT_0058f1d8 = 9;
        goto LAB_00415483;
      }
      if (_DAT_00603988 == 2) goto LAB_0041547e;
    }
    iVar4 = thunk_FUN_00442610();
    DAT_0058f1d8 = iVar4 + 1;
  }
LAB_00415483:
  DAT_005a6994 = thunk_FUN_0044b3f0(0);
  DAT_005a6998 = thunk_FUN_0044b3f0(0);
  DAT_005a69f0 = 0;
  DAT_0061af00 = 0;
  DAT_0061af04 = 0;
  DAT_0061af08 = 0;
  uRam0061af0c = 0;
  DAT_005a69f4 = 0;
  _DAT_0061af10 = 0;
  uRam0061af14 = 0;
  uRam0061af18 = 0;
  uRam0061af1c = 0;
  DAT_005a69f8 = 0;
  _DAT_0061af20 = 0;
  uRam0061af24 = 0;
  uRam0061af28 = 0;
  uRam0061af2c = 0;
  _DAT_0061af30 = 0;
  uRam0061af34 = 0;
  uRam0061af38 = 0;
  _DAT_0061af3c = 0;
  DAT_0061af40 = 0;
  DAT_0061af44 = 0;
  DAT_0061af48 = 0;
  _DAT_0061af4c = 0;
  _DAT_0061af50 = 0;
  uRam0061af54 = 0;
  uRam0061af58 = 0;
  uRam0061af5c = 0;
  DAT_0061af60 = 0;
  uRam0061af64 = 0;
  uRam0061af68 = 0;
  uRam0061af6c = 0;
  _DAT_0061af70 = 0;
  uRam0061af74 = 0;
  uRam0061af78 = 0;
  DAT_0061af7c = 0;
  _memset(&iStack_88,0,0x80);
  thunk_FUN_00442d60();
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    iVar4 = thunk_FUN_00442780();
    PTR_DAT_0058f028 = &DAT_0058efe8;
    if (4 < iVar4) goto LAB_0041554a;
  }
  PTR_DAT_0058f028 = &DAT_0058efa8;
LAB_0041554a:
  DAT_005a69ec = thunk_FUN_00414c20(*(undefined4 *)
                                     ((&DAT_005f3a80)
                                      [*(int *)((int)(PTR_DAT_0058f028 + (uint)DAT_006041a0 * 8) + 4
                                               ) >> 8 & 0x7f] + 0x14),
                                    *(undefined4 *)(PTR_DAT_0058f028 + (uint)DAT_006041a0 * 8),0,
                                    DAT_005ac1cc,DAT_006041a0);
  *(byte *)(DAT_005a69ec + 0x328) = DAT_006041a0;
  DAT_0061af40 = DAT_005a69ec;
  DAT_0061af00 = *(undefined4 *)(DAT_005a69ec + 0x2fc);
  thunk_FUN_0041bc10();
  iVar3 = 1;
  iVar4 = DAT_0058f1d8 + -1;
  if (1 < iVar4) {
    do {
      if ((DAT_005cd4cc == 2) && (iVar4 = (int)DAT_005ac1cc, iVar4 == iVar3)) {
        (&DAT_0061af40)[iVar3] = 0;
        (&DAT_0061af00)[iVar3] = 0;
      }
      else {
        if (*(int *)(acStack_84 + iVar3 * 8 + -4) == -1) {
          iVar4 = thunk_FUN_00414c20(*(undefined4 *)
                                      ((&DAT_005f3a80)
                                       [*(int *)((int)(PTR_DAT_0058f028 + acStack_84[iVar3 * 8] * 8)
                                                + 4) >> 8 & 0x7f] + 0x14),
                                     *(undefined4 *)(PTR_DAT_0058f028 + acStack_84[iVar3 * 8] * 8),
                                     0xffffffff,acStack_84[iVar3 * 8 + 1],acStack_84[iVar3 * 8]);
          *(undefined1 **)(*(int *)(iVar4 + 0x2fc) + 0xe0) = &LAB_0040493f;
        }
        else {
          if (DAT_006041a2 < 4) {
            uVar5 = *(undefined4 *)(iVar3 * 8 + 0x58eea8);
            iVar2 = *(int *)(iVar3 * 8 + 0x58eeac);
          }
          else {
            uVar5 = *(undefined4 *)(iVar3 * 8 + 0x58ef28);
            iVar2 = *(int *)(iVar3 * 8 + 0x58ef2c);
          }
          iVar4 = thunk_FUN_00414c20(*(undefined4 *)((&DAT_005f3a80)[iVar2 >> 8 & 0x7f] + 0x14),
                                     uVar5,1,CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar3),
                                     acStack_84[iVar3 * 8]);
        }
        if (iVar4 != 0) {
          (&DAT_0061af40)[iVar3] = iVar4;
          (&DAT_0061af00)[iVar3] = *(undefined4 *)(iVar4 + 0x2fc);
        }
      }
      iVar3 = iVar3 + 1;
      iVar4 = DAT_0058f1d8 + -1;
    } while (iVar3 < iVar4);
  }
  iVar4 = 1;
  if (1 < DAT_0058f1d8 + -1) {
    iVar3 = DAT_005a69f0;
    do {
      iVar2 = (&DAT_0061af40)[iVar4];
      if ((iVar2 != 0) &&
         ((*(int *)(iVar2 + 0x324) == -1 ||
          ((((*(int *)(iVar2 + 0x324) == 1 || ((iVar3 != 0 && (iVar2 == iVar3)))) &&
            ((&DAT_00617640)[*(char *)(iVar2 + 0x328)] != *(char *)(DAT_005a69ec + 0x328))) &&
           ((&DAT_00617640)[*(char *)(iVar2 + 0x328)] != -1)))))) {
        iVar3 = *(int *)(*(int *)(iVar2 + 0x2fc) + 0x1d8);
        *(undefined4 *)(iVar3 + 0x1dc) = *(undefined4 *)(iVar2 + 0x1c);
        *(undefined4 *)(iVar3 + 0x1d8) = *(undefined4 *)(iVar2 + 0x28);
        *(undefined4 *)(iVar3 + 0x1e0) = *(undefined4 *)(iVar2 + 0xec);
        *(undefined4 *)(iVar3 + 0x1e4) = *(undefined4 *)(iVar2 + 0xf0);
        *(undefined4 *)(iVar3 + 0x1e8) = *(undefined4 *)(iVar2 + 0xf4);
        *(undefined4 *)(iVar3 + 0x1ec) = *(undefined4 *)(iVar2 + 0x20);
        iVar3 = DAT_005a69f0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_0058f1d8 + -1);
  }
  thunk_FUN_00453e90();
  thunk_FUN_00444bd0();
  thunk_FUN_004975d1();
  thunk_FUN_004116c0();
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    iVar3 = 1;
    iVar4 = thunk_FUN_00442610();
    if (1 < iVar4) {
      do {
        if ((&DAT_0061af40)[iVar3] != 0) {
          cVar1 = thunk_FUN_00440e30();
          if (cVar1 == '\0') {
            thunk_FUN_004441e0();
          }
        }
        iVar3 = iVar3 + 1;
        iVar4 = thunk_FUN_00442610();
      } while (iVar3 < iVar4);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_006042e0);
  }
  return;
}

