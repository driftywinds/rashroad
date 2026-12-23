
void __fastcall FUN_0044fd80(int param_1)

{
  char cVar1;
  
  if (param_1 != 0) {
    cVar1 = thunk_FUN_00440e40();
    if (cVar1 == '\0') {
      *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
      (&DAT_005c5621)[param_1 * 0x4c] = 0;
      return;
    }
  }
  (&DAT_005c5620)[param_1 * 0x4c] = 10;
  thunk_FUN_00442180(0x4c);
  (&DAT_005c5621)[param_1 * 0x4c] = 0;
  *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
  return;
}

