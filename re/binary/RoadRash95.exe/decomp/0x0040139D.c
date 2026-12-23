
undefined4
thunk_FUN_004c3ed5(char *param_1,
                  input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>
                  *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_> *piStack_10;
  char *pcStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = &param_3;
  iVar3 = 0;
  piStack_10 = param_2;
  pcStack_c = param_1;
  do {
    if ((*param_1 != (&DAT_00582910)[iVar3]) && (*param_1 != (&DAT_00582914)[iVar3])) {
      FID_conflict_operator__(&piStack_10);
      uVar4 = 7;
      goto LAB_004c3fd8;
    }
    cVar1 = __crt_strtox::
            input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                      (param_2);
    iVar3 = iVar3 + 1;
    *param_1 = cVar1;
  } while (iVar3 != 3);
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::
  unget(param_2,cVar1);
  param_4 = *(undefined4 *)(param_2 + 0x14);
  param_3 = *(undefined4 *)(param_2 + 0x10);
  cVar1 = __crt_strtox::
          input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                    (param_2);
  *param_1 = cVar1;
  if (cVar1 == '(') {
    cVar1 = __crt_strtox::
            input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                      (param_2);
    *param_1 = cVar1;
    bVar2 = __crt_strtox::
            parse_floating_point_possible_nan_is_snan<char,__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>_>
                      (param_1,param_2);
    if (bVar2) {
      __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::
      unget(param_2,*param_1);
      uVar4 = 5;
    }
    else {
      bVar2 = __crt_strtox::
              parse_floating_point_possible_nan_is_ind<char,__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>_>
                        (param_1,param_2);
      cVar1 = *param_1;
      if (bVar2) {
        __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>
        ::unget(param_2,cVar1);
        uVar4 = 6;
      }
      else {
        while (cVar1 != ')') {
          if ((cVar1 == '\0') ||
             ((((9 < (byte)(cVar1 - 0x30U) && (0x19 < (byte)(cVar1 + 0x9fU))) &&
               (0x19 < (byte)(cVar1 + 0xbfU))) && (cVar1 != '_')))) goto LAB_004c3f36;
          cVar1 = __crt_strtox::
                  input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::
                  get(param_2);
          *param_1 = cVar1;
        }
        uVar4 = 4;
      }
    }
  }
  else {
LAB_004c3f36:
    bVar2 = FID_conflict_operator__(&piStack_10);
    uVar4 = 7;
    if (bVar2) {
      uVar4 = 4;
    }
  }
LAB_004c3fd8:
  return uVar4;
}

