
undefined4
thunk_FUN_004c401f(char *param_1,
                  input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_>
                  *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_> *piStack_10;
  char *pcStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = &param_3;
  iVar4 = 0;
  piStack_10 = param_2;
  pcStack_c = param_1;
  do {
    if ((*param_1 != (&DAT_005828b8)[iVar4]) && (*param_1 != (&DAT_005828bc)[iVar4])) {
      FID_conflict_operator__(&piStack_10);
      uVar5 = 7;
      goto LAB_004c4122;
    }
    cVar1 = thunk_FUN_004cc950();
    iVar4 = iVar4 + 1;
    *param_1 = cVar1;
  } while (iVar4 != 3);
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_>::
  unget(param_2,cVar1);
  param_4 = *(undefined4 *)(param_2 + 0x14);
  param_3 = *(undefined4 *)(param_2 + 0x10);
  cVar1 = thunk_FUN_004cc950();
  *param_1 = cVar1;
  if (cVar1 == '(') {
    cVar1 = thunk_FUN_004cc950();
    *param_1 = cVar1;
    cVar1 = parse_floating_point_possible_nan_is_snan<>(param_1,param_2);
    if (cVar1 == '\0') {
      cVar3 = parse_floating_point_possible_nan_is_ind<>(param_1,param_2);
      cVar1 = *param_1;
      if (cVar3 == '\0') {
        while (cVar1 != ')') {
          if ((cVar1 == '\0') ||
             ((((9 < (byte)(cVar1 - 0x30U) && (0x19 < (byte)(cVar1 + 0x9fU))) &&
               (0x19 < (byte)(cVar1 + 0xbfU))) && (cVar1 != '_')))) goto LAB_004c4080;
          cVar1 = thunk_FUN_004cc950();
          *param_1 = cVar1;
        }
        uVar5 = 4;
      }
      else {
        __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_>
        ::unget(param_2,cVar1);
        uVar5 = 6;
      }
    }
    else {
      __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_>::
      unget(param_2,*param_1);
      uVar5 = 5;
    }
  }
  else {
LAB_004c4080:
    bVar2 = FID_conflict_operator__(&piStack_10);
    uVar5 = 7;
    if (bVar2) {
      uVar5 = 4;
    }
  }
LAB_004c4122:
  return uVar5;
}

