
void thunk_FUN_004590d0(void)

{
  if (DAT_005cab48 != 0) {
    DAT_005cab48 = 0;
    thunk_FUN_0042ac50();
  }
  if (DAT_005cab38 != 0) {
    DAT_005cab38 = 0;
    thunk_FUN_0042ac50();
  }
  if (DAT_005cab28 != 0) {
    DAT_005cab28 = 0;
    thunk_FUN_0042ac50();
  }
  if (DAT_005cab18 == 0) {
    return;
  }
  DAT_005cab18 = 0;
  thunk_FUN_0042ac50();
  return;
}

