
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004206c0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined *local_8;
  
  thunk_FUN_00462a00(0x194);
  uVar1 = 0;
  local_8 = &DAT_005aa530;
  iVar2 = 0x280;
  do {
    FUN_00420bf0();
    if (uVar1 < 9) {
      *(undefined **)(iVar2 + DAT_005cd49c) = local_8;
    }
    local_8 = local_8 + 0x40;
    iVar2 = iVar2 + 4;
    uVar1 = uVar1 + 1;
  } while (iVar2 < 0x2ac);
  _DAT_00591320 = (DAT_005a29d4 == '\0') + 0x3dc;
  return *(undefined4 *)(param_1 + 4);
}

