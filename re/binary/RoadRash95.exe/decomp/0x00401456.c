
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00416c00(undefined4 param_1,char param_2,undefined1 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  
  if (DAT_005a69f0 != 0) {
    thunk_FUN_00416b40();
    thunk_FUN_00443780();
  }
  _DAT_0058e88c = *(undefined4 *)(&DAT_0058f2fc + param_2 * 4);
  iVar3 = thunk_FUN_00414c20(param_1,0,2,0xf,0xf);
  if (iVar3 != 0) {
    iVar4 = thunk_FUN_00442610();
    _DAT_0061af3c = *(undefined4 *)(iVar3 + 0x2fc);
    DAT_005a69f0 = iVar3;
    DAT_0061af7c = iVar3;
    thunk_FUN_004442d0();
    iVar3 = DAT_005a69f0;
    (&DAT_00617640)[*(char *)(DAT_005a69f0 + 0x328)] = param_3;
    *(undefined4 *)(iVar3 + 0xec) = 0;
    iVar3 = 0;
    iVar6 = 10;
    do {
      iVar3 = iVar3 + 0xc;
      iVar1 = *(int *)(*(int *)(DAT_005a69f0 + 0x2fc) + 0x1d8);
      *(undefined4 *)(iVar1 + -8 + iVar3) = *(undefined4 *)(iVar1 + 0x70 + iVar3);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    cVar5 = '\0';
    iVar3 = *(int *)(*(int *)(DAT_005a69f0 + 0x2fc) + 0x1d8);
    *(undefined4 *)(iVar3 + 0x1a4) = *(undefined4 *)(iVar3 + 0x1bc + (uint)DAT_006041a2 * 4);
    iVar3 = 0;
    if (0 < iVar4) {
      do {
        if ((&DAT_0061af40)[iVar3] != 0) {
          cVar2 = thunk_FUN_00440e40();
          if ((cVar2 != '\0') && (*(int *)((&DAT_0061af40)[iVar3] + 0x324) == -1)) {
            if ((DAT_005a69ec == 0) ||
               (iVar6 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc), 3 < iVar6)) {
              iVar6 = 64000;
            }
            else {
              iVar6 = (iVar6 + 0xc) * 4000;
            }
            iVar6 = iVar6 + (uint)DAT_006041a2 * -6000;
            *(int *)(*(int *)(*(int *)(DAT_005a69f0 + 0x2fc) + 0x1d8) + 0x80 +
                    *(char *)(*(int *)(*(int *)((&DAT_0061af40)[iVar3] + 0x2fc) + 0x1d8) + 0x165) *
                    0xc) = iVar6;
            *(int *)(*(int *)(*(int *)(DAT_005a69f0 + 0x2fc) + 0x1d8) + 8 +
                    *(char *)(*(int *)(*(int *)((&DAT_0061af40)[iVar3] + 0x2fc) + 0x1d8) + 0x165) *
                    0xc) = iVar6;
          }
        }
        cVar5 = cVar5 + '\x01';
        iVar3 = (int)cVar5;
      } while (iVar3 < iVar4);
    }
    iVar3 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc);
    if (iVar3 < 4) {
      iVar3 = (iVar3 + 0xc) * 4000;
    }
    else {
      iVar3 = 64000;
    }
    iVar3 = iVar3 + (uint)DAT_006041a2 * -6000;
    iVar4 = (int)*(char *)(*(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1d8) + 0x165);
    *(int *)(*(int *)(*(int *)(DAT_005a69f0 + 0x2fc) + 0x1d8) + 0x80 + iVar4 * 0xc) = iVar3;
    *(int *)(*(int *)(*(int *)(DAT_005a69f0 + 0x2fc) + 0x1d8) + 8 + iVar4 * 0xc) = iVar3;
    if ((DAT_005a69ec == 0) || (iVar3 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc), 3 < iVar3)
       ) {
      iVar3 = 32000;
    }
    else {
      iVar3 = (iVar3 + 0xc) * 2000;
    }
    if ((DAT_005a69ec == 0) || (iVar4 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc), 3 < iVar4)
       ) {
      iVar4 = 32000;
    }
    else {
      iVar4 = (iVar4 + 0xc) * 2000;
    }
    iVar3 = (int)(iVar4 + (uint)DAT_006041a2 * -3000) / 2 + (uint)DAT_006041a2 * -3000 + iVar3;
    iVar4 = (int)*(char *)(*(int *)(*(int *)(DAT_005a69f0 + 0x2fc) + 0x1d8) + 0x165);
    *(int *)(*(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1d8) + 0x80 + iVar4 * 0xc) = iVar3;
    *(int *)(*(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1d8) + 8 + iVar4 * 0xc) = iVar3;
  }
  return;
}

