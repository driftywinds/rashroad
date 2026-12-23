
undefined4 thunk_FUN_00411850(void)

{
  int iVar1;
  
  if ((DAT_005abc98 != 0) && (DAT_0061aff8 == (HANDLE)0x0)) {
    DAT_005a6908 = 1;
    DAT_005a6970 = DAT_005cd498;
    iVar1 = thunk_FUN_004975d1();
    DAT_005cd498 = iVar1 % 0xe;
    DAT_0061aff8 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_00412110,DAT_005cd474,0,
                                &DAT_005cd48c);
    if (DAT_0061aff8 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_00603750,0xffffffff);
      return 0;
    }
    DAT_005a6908 = 0;
    DAT_005cd498 = DAT_005a6970;
    DAT_0061aff8 = (HANDLE)0x0;
  }
  return 1;
}

