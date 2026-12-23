
undefined * __fastcall thunk_FUN_004333b0(int param_1)

{
  undefined *puVar1;
  
  if (DAT_005cd4cc == 2) {
    switch(DAT_006041a1) {
    case 1:
      param_1 = 0x20;
      break;
    case 2:
      param_1 = 0x21;
      break;
    case 3:
      param_1 = 0x22;
      break;
    case 4:
      param_1 = 0x23;
      break;
    case 5:
      param_1 = 0x24;
      break;
    case 6:
      param_1 = 0x25;
      break;
    case 7:
      param_1 = 0x26;
      break;
    case 8:
      param_1 = 0x27;
      break;
    default:
    }
    puVar1 = *(undefined **)(DAT_005cd49c + param_1 * 4);
    if (DAT_006041ac != '\0') {
      thunk_FUN_00411350(&DAT_005afd90,"%s (%s %s)",puVar1,*(undefined4 *)(DAT_005cd49c + 0x36c),
                         &DAT_006041ac);
      return &DAT_005afd90;
    }
  }
  else {
    if (DAT_006041ac != '\0') {
      return &DAT_006041ac;
    }
    thunk_FUN_00411350(&DAT_005afd70,"%s %d",*(undefined4 *)(DAT_005cd49c + 0x2fc),DAT_006041a0 + 1)
    ;
    puVar1 = &DAT_005afd70;
  }
  return puVar1;
}

