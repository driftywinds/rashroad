
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00441c30(int param_1)

{
  bool bVar1;
  undefined1 auStackY_94 [128];
  
  bVar1 = DAT_00618059 == '\0';
  DAT_005c51ad = 1;
  _DAT_005c52b8 = 0;
  (&DAT_005c51bd)[param_1 * 0x20] = 0;
  if (bVar1) {
    FUN_00441010(CONCAT13((char)param_1,(int3)param_1));
    return;
  }
  if (DAT_0061805a == '\0') {
    thunk_FUN_00476af0(5,1,1);
    return;
  }
  thunk_FUN_00441170(auStackY_94 + 0x8f,1);
  return;
}

