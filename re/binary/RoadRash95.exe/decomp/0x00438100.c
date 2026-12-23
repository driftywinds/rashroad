
undefined4 __fastcall FUN_00438100(undefined4 *param_1)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = FUN_0043cd90();
  *(undefined1 *)(param_1 + 10) = 0;
  EnableWindow((HWND)*param_1,0);
  if (bVar2 == DAT_006041a4) {
    param_1[0x1a] = 0xbc;
  }
  else {
    uVar1 = (&DAT_00593238)[bVar2];
    if (((uint)(&DAT_00593238)[DAT_006041a4] >> 1) + DAT_006041a8 < uVar1) {
      param_1[0x1a] = 0xba;
    }
    else {
      param_1[0x1a] = 0xbe;
      param_1[0xf] = 0x15;
      DAT_005cd47e = 1;
      DAT_006041a8 = DAT_006041a8 + (((uint)(&DAT_00593238)[DAT_006041a4] >> 1) - uVar1);
      DAT_006041a4 = bVar2;
    }
  }
  FUN_0043b370();
  param_1[0x17] = 0x900c;
  FUN_0043b290();
  SetFocus((HWND)param_1[0xe]);
  return 0;
}

