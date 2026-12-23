
undefined1 parse_floating_point_possible_nan_is_snan<>(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  while ((*param_1 == (&DAT_00582948)[iVar2] || (*param_1 == (&DAT_00582950)[iVar2]))) {
    cVar1 = thunk_FUN_004cc950();
    iVar2 = iVar2 + 1;
    *param_1 = cVar1;
    if (iVar2 == 5) {
      return 1;
    }
  }
  return 0;
}

