
char thunk_FUN_004c3aff(char *param_1,
                       input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>
                       *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_> *piStack_10;
  char *pcStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = &param_3;
  iVar4 = 0;
  piStack_10 = param_2;
  iVar3 = 0;
  pcStack_c = param_1;
  while ((*param_1 == (&DAT_005828f8)[iVar3] || (*param_1 == (&DAT_005828fc)[iVar3]))) {
    cVar1 = __crt_strtox::
            input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                      (param_2);
    iVar3 = iVar3 + 1;
    *param_1 = cVar1;
    if (iVar3 == 3) {
      __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::
      unget(param_2,cVar1);
      param_4 = *(undefined4 *)(param_2 + 0x14);
      param_3 = *(undefined4 *)(param_2 + 0x10);
      cVar1 = __crt_strtox::
              input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                        (param_2);
      *param_1 = cVar1;
      while ((cVar1 == "INITY"[iVar4] || (cVar1 == "inity"[iVar4]))) {
        cVar1 = __crt_strtox::
                input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                          (param_2);
        iVar4 = iVar4 + 1;
        *param_1 = cVar1;
        if (iVar4 == 5) {
          __crt_strtox::
          input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::unget
                    (param_2,cVar1);
          return '\x03';
        }
      }
      bVar2 = FID_conflict_operator__(&piStack_10);
      return !bVar2 * '\x04' + '\x03';
    }
  }
  FID_conflict_operator__(&piStack_10);
  return '\a';
}

