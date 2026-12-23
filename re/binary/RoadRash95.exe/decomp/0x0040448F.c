
char * __fastcall thunk_FUN_004332e0(byte param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(uint)param_1;
  switch(pcVar1) {
  case (char *)0x0:
    return "Thrash";
  case (char *)0x1:
    return *(char **)(DAT_005cd49c + 0x598);
  case (char *)0x2:
    return *(char **)(DAT_005cd49c + 0x59c);
  case (char *)0x3:
    return *(char **)(DAT_005cd49c + 0x5a0);
  case (char *)0x4:
    return *(char **)(DAT_005cd49c + 0x5a4);
  case (char *)0x5:
    return *(char **)(DAT_005cd49c + 0x5a8);
  case (char *)0x6:
    return *(char **)(DAT_005cd49c + 0x5ac);
  case (char *)0x7:
    return *(char **)(DAT_005cd49c + 0x5b0);
  case (char *)0x8:
    pcVar1 = *(char **)(DAT_005cd49c + 0x5b4);
  }
  return pcVar1;
}

