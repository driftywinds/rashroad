
void thunk_FUN_004772d0(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_005d50c4)[uVar1] = 0;
    (&DAT_005d5190)[uVar1] = 2;
    thunk_FUN_00475c40();
    uVar1 = uVar1 + 1;
  } while (uVar1 < 8);
  thunk_FUN_00476a30();
  return;
}

