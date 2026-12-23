
void thunk_FUN_00440df0(void)

{
  char cVar1;
  
  DAT_005cd47f = 1;
  if (DAT_005c51ad == '\0') {
    cVar1 = thunk_FUN_0043a100();
    if (cVar1 == '\0') {
      thunk_FUN_00440610();
      return;
    }
  }
  else {
    PostMessageA(DAT_005cd474,0x12,8,8);
  }
  return;
}

