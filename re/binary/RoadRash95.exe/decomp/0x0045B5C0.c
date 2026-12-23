
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045b5c0(uint param_1)

{
  undefined1 *puVar1;
  
  if (DAT_005cd1c8 == 0) {
    _DAT_005cd1cc = DAT_005cd474;
    DAT_005cd1c8 = 0x58;
    _DAT_005cd1d0 = 0;
    DAT_005cd1d4 = *(undefined4 *)(DAT_005cd49c + 0x5b8);
    puVar1 = (undefined1 *)thunk_FUN_0048ae80(DAT_005cd1d4,0x3d);
    *puVar1 = 0;
    puVar1 = (undefined1 *)thunk_FUN_0048ae80(DAT_005cd1d4,0x3a);
    *puVar1 = 0;
    _DAT_005cd1d8 = 0;
    _DAT_005cd1dc = 0;
    _DAT_005cd1e0 = 0;
    _DAT_005cd1e4 = &DAT_00604320;
    _DAT_005cd1e8 = 0x103;
    _DAT_005cd1ec = 0;
    _DAT_005cd1f0 = 0;
    _DAT_005cd1f8 = 0;
    _DAT_005cd200 = 0;
    _DAT_005cd204 = &DAT_005064a4;
    _DAT_005cd208 = 0;
    _DAT_005cd20c = FUN_0045bf80;
    _DAT_005cd210 = 0;
  }
  _DAT_005cd1f4 = &DAT_006041c0;
  if (DAT_005cd220 != '\0') {
    _DAT_005cd1f4 = (undefined *)0x0;
  }
  _DAT_005cd1fc = param_1 | 0x8082c;
  return;
}

