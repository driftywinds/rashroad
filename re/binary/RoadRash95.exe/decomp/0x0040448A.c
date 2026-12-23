
undefined1 * thunk_FUN_004334f0(void)

{
  undefined1 *puVar1;
  
  if ((DAT_005cd4cc != 2) && (DAT_005cd4cc != 3)) {
    if (DAT_006041ac == '\0') {
      thunk_FUN_00411350(&DAT_005afd70,"%s %d",*(undefined4 *)(DAT_005cd49c + 0x2fc),
                         DAT_006041a0 + 1);
      return &DAT_005afd70;
    }
    return &DAT_006041ac;
  }
  puVar1 = (undefined1 *)thunk_FUN_004332e0();
  if (DAT_006041ac != '\0') {
    thunk_FUN_00411350(&DAT_005afde0,"%s (%s %s)",puVar1,*(undefined4 *)(DAT_005cd49c + 0x36c),
                       &DAT_006041ac);
    puVar1 = &DAT_005afde0;
  }
  return puVar1;
}

