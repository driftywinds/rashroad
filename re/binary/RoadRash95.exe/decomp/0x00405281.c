
undefined1 * thunk_FUN_00433260(void)

{
  undefined1 *puVar1;
  
  if (DAT_005a292f != '\0') {
    return *(undefined1 **)(DAT_005cd49c + 0x5e4);
  }
  if (DAT_006041ac != '\0') {
    return &DAT_006041ac;
  }
  if (DAT_005cd4cc == 2) {
    puVar1 = (undefined1 *)thunk_FUN_004332e0();
    return puVar1;
  }
  thunk_FUN_00411350(&DAT_005afd70,"%s %d",*(undefined4 *)(DAT_005cd49c + 0x2fc),DAT_006041a0 + 1);
  return &DAT_005afd70;
}

