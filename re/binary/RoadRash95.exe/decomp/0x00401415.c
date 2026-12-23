
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00414a20(void)

{
  int *piVar1;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_006042e0);
  }
  thunk_FUN_00454350();
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    piVar1 = &DAT_0061af00;
    do {
      if (*piVar1 != 0) {
        if (*(int *)(*piVar1 + 0x1dc) != 0) {
          thunk_FUN_0042acf0();
          *(undefined4 *)(*piVar1 + 0x1dc) = 0;
        }
        if (*(int *)(*piVar1 + 0x1e4) != 0) {
          thunk_FUN_0042acf0();
          *(undefined4 *)(*piVar1 + 0x1e4) = 0;
        }
      }
      piVar1 = piVar1 + 1;
    } while ((int)piVar1 < 0x61af40);
  }
  thunk_FUN_0045cc60();
  thunk_FUN_0044b4b0();
  thunk_FUN_0044b4b0();
  DAT_005a69ec = 0;
  DAT_005a69f0 = 0;
  DAT_005a6994 = 0;
  DAT_005a6998 = 0;
  if (DAT_005a69d8 != 0) {
    thunk_FUN_00429d00();
  }
  DAT_005a69d8 = 0;
  DAT_0061af00 = 0;
  DAT_0061af04 = 0;
  DAT_0061af08 = 0;
  uRam0061af0c = 0;
  _DAT_0061af10 = 0;
  uRam0061af14 = 0;
  uRam0061af18 = 0;
  uRam0061af1c = 0;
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
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_006042e0);
  }
  return;
}

