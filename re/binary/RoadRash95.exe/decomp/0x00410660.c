
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00410660(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0x20) == 0) {
    if ((param_1 & 2) == 0) {
      if ((param_1 & 1) != 0) {
        PostThreadMessageA(DAT_005cd48c,DAT_0061afa4,0,0);
        return;
      }
      iVar1 = thunk_FUN_00428680();
      if (iVar1 == 0) {
        _DAT_0061aff4 = 1;
        iVar1 = thunk_FUN_004284f0();
        if (iVar1 == 0) {
          DAT_0061aff8 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_00412110,DAT_005cd474,0
                                      ,&DAT_005cd48c);
          WaitForSingleObject(DAT_00603750,0xffffffff);
        }
      }
    }
    else {
      iVar1 = thunk_FUN_00428680();
      if (iVar1 == 0) {
        _DAT_0061aff4 = 1;
        return;
      }
    }
  }
  return;
}

