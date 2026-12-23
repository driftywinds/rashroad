
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 thunk_FUN_00467b80(void)

{
  int iVar1;
  undefined *puVar2;
  undefined4 auStack_74 [27];
  uint uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_74 + 0x1c);
  if (DAT_005aa9cc == 0) {
    return 1;
  }
  if (DAT_005ce34c != '\0') {
    (**(code **)(*DAT_005cd4bc + 0x80))(DAT_005cd4bc,0);
    DAT_005ce34c = '\0';
  }
  if (DAT_005cd4e0 != DAT_005cd4d8) {
    thunk_FUN_0045d6d0();
  }
  puVar2 = &DAT_00603da0;
  if (DAT_005cd4dc != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_005cd4dc + 0x10))(DAT_005cd4dc,0,0,0x100,&DAT_005ce358);
    puVar2 = &DAT_005ce358;
    if (iVar1 != 0) {
      puVar2 = &DAT_00603da0;
    }
  }
  auStack_74[0] = 0x6c;
  iVar1 = (**(code **)(*DAT_005cd4bc + 100))(DAT_005cd4bc,0,auStack_74,1,0);
  if (iVar1 == 0) {
    thunk_FUN_0046e630(puVar2);
    (**(code **)(*DAT_005cd4bc + 0x80))(DAT_005cd4bc,0);
  }
  return 1;
}

