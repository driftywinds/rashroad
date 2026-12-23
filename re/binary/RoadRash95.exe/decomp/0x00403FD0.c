
void thunk_FUN_00465fb0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = thunk_FUN_00458540(&DAT_00504270);
  if (DAT_005a293d == '\0') {
    iVar2 = 0;
    if (DAT_005cd4d5 != '\0') {
      iVar2 = 2;
    }
  }
  else {
    iVar2 = 1;
  }
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_0045f770();
  }
  DAT_00603738 = thunk_FUN_0042a300(DAT_005a293c,&DAT_005ce2d0);
  if (DAT_00603738 == 0) {
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = 0;
      DAT_00603738 = thunk_FUN_0042a300(DAT_005a293c,&DAT_005ce2d0);
      iVar1 = DAT_00603738;
      if (DAT_00603738 != 0) goto LAB_00466041;
    }
    DAT_00603738 = iVar1;
                    /* WARNING: Subroutine does not return */
    thunk_FUN_0045f770();
  }
LAB_00466041:
  DAT_005ce304 = iVar2;
  if (iVar2 == 0) {
    return;
  }
  thunk_FUN_00429dd0();
  thunk_FUN_0042aa80(&DAT_005ce2e4,&DAT_005ce2e8);
  if (DAT_005ce2e4 == 0) {
    return;
  }
  thunk_FUN_0042a690(&DAT_005ce2e4);
  FUN_00465280();
  return;
}

