
void __fastcall FUN_004421f0(int param_1)

{
  int iVar1;
  
  if (DAT_005c52c0 == 1) {
    FUN_004410c0();
  }
  else if (DAT_005c52c0 == 2) {
    FUN_00441010();
  }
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
  thunk_FUN_00476cb0();
  if (0xf < (uint)(param_1 * 2)) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_0048876f();
  }
  *(undefined2 *)(&DAT_005c52c4 + param_1 * 2) = 0;
  return;
}

