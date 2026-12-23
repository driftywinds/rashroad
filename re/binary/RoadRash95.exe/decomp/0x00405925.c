
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00416fc0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_005a69f0 == 0) {
    if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00604300);
      if (DAT_00618059 == '\0') {
        if (DAT_006185bc != 4) {
          cVar2 = thunk_FUN_004437b0();
          if (cVar2 == '\0') {
            thunk_FUN_004444a0(*(undefined1 *)(DAT_005a69ec + 0x328));
            thunk_FUN_004447a0();
          }
        }
      }
      else {
        cVar2 = thunk_FUN_004437b0();
        if (cVar2 == '\0') {
          thunk_FUN_00444800();
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00604300);
          return;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00604300);
      return;
    }
    iVar3 = (int)DAT_005a69f4;
    DAT_005a69f4 = DAT_005a69f4 + '\x01';
    _DAT_0058e88c = *(undefined4 *)(&DAT_0058f2fc + iVar3 * 4);
    if ('\a' < DAT_005a69f4) {
      DAT_005a69f4 = '\0';
    }
    iVar3 = thunk_FUN_00414c20(param_1,0,2,0xf,0xf);
    if (iVar3 != 0) {
      iVar4 = 0;
      _DAT_0061af3c = *(undefined4 *)(iVar3 + 0x2fc);
      DAT_005a69f0 = iVar3;
      DAT_0061af7c = iVar3;
      *(undefined4 *)(iVar3 + 0xec) = 0;
      iVar3 = 10;
      do {
        iVar4 = iVar4 + 0xc;
        iVar1 = *(int *)(*(int *)(DAT_005a69f0 + 0x2fc) + 0x1d8);
        *(undefined4 *)(iVar1 + -8 + iVar4) = *(undefined4 *)(iVar1 + 0x70 + iVar4);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar3 = *(int *)(*(int *)(DAT_005a69f0 + 0x2fc) + 0x1d8);
      *(undefined4 *)(iVar3 + 0x1a4) = *(undefined4 *)(iVar3 + 0x1bc + (uint)DAT_006041a2 * 4);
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
      if ((DAT_005a69ec == 0) ||
         (iVar3 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc), 3 < iVar3)) {
        iVar3 = 32000;
      }
      else {
        iVar3 = (iVar3 + 0xc) * 2000;
      }
      if ((DAT_005a69ec == 0) ||
         (iVar4 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc), 3 < iVar4)) {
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
  }
  return;
}

