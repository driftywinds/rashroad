
undefined4 thunk_FUN_004ec641(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == 0xfffffffe) {
    puVar1 = (undefined4 *)thunk_FUN_004dc13b();
    *puVar1 = 0;
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 9;
  }
  else {
    if ((-1 < (int)param_1) && (param_1 < DAT_005d6570)) {
      iVar2 = (param_1 & 0x3f) * 0x38;
      if ((*(byte *)((&DAT_005d6308)[param_1 >> 6] + 0x28 + iVar2) & 1) != 0) {
        return *(undefined4 *)((&DAT_005d6308)[param_1 >> 6] + 0x18 + iVar2);
      }
    }
    puVar1 = (undefined4 *)thunk_FUN_004dc13b();
    *puVar1 = 0;
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 9;
    thunk_FUN_004dbef6();
  }
  return 0xffffffff;
}

