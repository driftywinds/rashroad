
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00457cb0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_c;
  int iStack_8;
  
  if (DAT_005ca8a4 < DAT_006036e8) {
    DAT_005ca8a4 = DAT_005ca8a4 + 0x39;
    if (DAT_00618059 != '\0') {
      DAT_00615b00 = DAT_00615b00 & 0xf;
      DAT_00614764 = DAT_006036e8;
      _DAT_00615b06 = DAT_006036e8;
      thunk_FUN_00451270(0);
      return;
    }
    iVar4 = 1;
    iStack_8 = 1;
    iVar7 = *(int *)(*(int *)(DAT_0061af40 + 0x2fc) + 0x1f8);
    iVar8 = iVar7;
    iVar9 = iVar7;
    if (1 < DAT_0058f1d8 + -1) {
      do {
        iVar3 = *(int *)((&DAT_0061af40)[iVar4] + 0x324);
        if ((iVar3 == -1) || (iVar3 == 0)) {
          iVar3 = *(int *)(*(int *)((&DAT_0061af40)[iVar4] + 0x2fc) + 0x1f8);
          iVar8 = iVar8 + iVar3;
          if (iVar9 < iVar3) {
            iVar9 = iVar3;
          }
          if (iVar3 < iVar7) {
            iVar7 = iVar3;
          }
          iStack_8 = iStack_8 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_0058f1d8 + -1);
    }
    if (iVar8 != 0) {
      if (iVar9 - iVar7 < 0x4201) {
        iStack_c = ((iVar9 - iVar7) * 0x40) / 0x4200;
      }
      else {
        iStack_c = 0x40;
      }
      iVar8 = iVar8 / iStack_8;
      if ((iVar7 == iVar8) || (iVar9 == iVar8)) {
        _DAT_00612870 = 0;
        uRam00612874 = 0;
        uRam00612878 = 0;
        uRam0061287c = 0;
      }
      else {
        iVar4 = 0;
        if (0 < DAT_0058f1d8 + -1) {
          iVar3 = DAT_0058f1d8;
          do {
            iVar2 = DAT_0058f1d8;
            iVar1 = (&DAT_0061af40)[iVar4];
            if ((*(int *)(iVar1 + 0x324) == -1) || (*(int *)(iVar1 + 0x324) == 0)) {
              iVar5 = *(int *)(*(int *)(iVar1 + 0x2fc) + 0x1f8) - iVar8;
              iVar3 = iStack_c * iVar5;
              if (iVar5 < 0) {
                iVar3 = iVar3 / (iVar8 - iVar7);
                uVar6 = 0x80;
                if (-0x80 < iVar3) {
                  uVar6 = (char)iVar3;
                }
              }
              else {
                iVar3 = iVar3 / (iVar9 - iVar8);
                uVar6 = 0x7f;
                if (iVar3 < 0x7f) {
                  uVar6 = (char)iVar3;
                }
              }
              (&DAT_00612870)[*(char *)(iVar1 + 0x328)] = uVar6;
              iVar3 = iVar2;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar3 + -1);
          return;
        }
      }
    }
  }
  return;
}

