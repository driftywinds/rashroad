
int __fastcall FUN_00438680(int param_1)

{
  KillTimer(DAT_005cd474,7);
  DeleteObject(DAT_005c3f18);
  thunk_FUN_004dd020(DAT_005c3f20);
  thunk_FUN_004dd020(DAT_005c3f1c);
  ShowCursor(1);
  if (param_1 == 0) {
    return 0;
  }
  if (DAT_006041a3 == '\x1f') {
    DAT_005cd47e = 1;
    DAT_006041a3 = 0;
    if (DAT_006041a2 == '\x04') {
      return 0x24;
    }
    DAT_006041a2 = DAT_006041a2 + '\x01';
    return 0x21;
  }
  switch(DAT_005cd4cc) {
  case 0:
    return 9;
  case 1:
    return 10;
  case 2:
    return (DAT_006041a1 != '\0') + 0xe;
  case 3:
    thunk_FUN_00442c90();
    return 0xb;
  default:
    return param_1;
  }
}

