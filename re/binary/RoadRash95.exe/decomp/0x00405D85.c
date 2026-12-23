
byte thunk_FUN_004f2374(uint param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0xfffffffe) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 9;
  }
  else {
    if ((-1 < (int)param_1) && (param_1 < DAT_005d6570)) {
      return *(byte *)((&DAT_005d6308)[param_1 >> 6] + 0x28 + (param_1 & 0x3f) * 0x38) & 0x40;
    }
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 9;
    thunk_FUN_004dbef6();
  }
  return 0;
}

