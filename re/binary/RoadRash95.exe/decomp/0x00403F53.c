
undefined1 parse_floating_point_possible_nan_is_snan<>(short *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = 0;
  while ((*param_1 == *(short *)((int)&DAT_00582918 + iVar2) ||
         (*param_1 == *(short *)((int)&DAT_00582924 + iVar2)))) {
    sVar1 = thunk_FUN_004cc9a1();
    iVar2 = iVar2 + 2;
    *param_1 = sVar1;
    if (iVar2 == 10) {
      return 1;
    }
  }
  return 0;
}

