
undefined4 __fastcall thunk_FUN_00442c90(int param_1)

{
  int iVar1;
  
  DAT_00595b28 = DAT_00618059 | DAT_0061805a;
  DAT_00595a10 = DAT_00595b28 == 0;
  DAT_00595a48 = DAT_00595a10;
  if (DAT_0061805a == 0) {
    DAT_00595a80 = DAT_00595b28;
  }
  else {
    iVar1 = thunk_FUN_00442780();
    DAT_00595a80 = 1 < iVar1;
  }
  thunk_FUN_0045bad0();
  if ((((DAT_0061805a != 0) && (DAT_005c51ae == '\0')) && (DAT_005c51b0 != 2)) &&
     (DAT_005959e4 != 0x184)) {
    SetTimer(DAT_005cd474,0xb,500,FUN_00443050);
    DAT_005c51ae = '\x01';
  }
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 4);
}

