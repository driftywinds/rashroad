
char thunk_FUN_004c3dd3(wchar_t *param_1,
                       input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>_>
                       *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  wchar_t wVar2;
  int iVar3;
  int iVar4;
  input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>_> *piStack_10;
  wchar_t *pwStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = &param_3;
  iVar4 = 0;
  piStack_10 = param_2;
  iVar3 = 0;
  pwStack_c = param_1;
  while ((*param_1 == *(wchar_t *)((int)&DAT_00582868 + iVar3) ||
         (*param_1 == *(wchar_t *)((int)&DAT_00582870 + iVar3)))) {
    wVar2 = thunk_FUN_004cc9a1();
    iVar3 = iVar3 + 2;
    *param_1 = wVar2;
    if (iVar3 == 6) {
      __crt_strtox::
      input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>_>::unget
                (param_2,wVar2);
      param_4 = *(undefined4 *)(param_2 + 0x14);
      param_3 = *(undefined4 *)(param_2 + 0x10);
      wVar2 = thunk_FUN_004cc9a1();
      *param_1 = wVar2;
      while ((wVar2 == *(wchar_t *)((int)L"INITY" + iVar4) ||
             (wVar2 == *(wchar_t *)((int)L"inity" + iVar4)))) {
        wVar2 = thunk_FUN_004cc9a1();
        iVar4 = iVar4 + 2;
        *param_1 = wVar2;
        if (iVar4 == 10) {
          __crt_strtox::
          input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>_>::unget
                    (param_2,wVar2);
          return '\x03';
        }
      }
      bVar1 = FID_conflict_operator__(&piStack_10);
      return !bVar1 * '\x04' + '\x03';
    }
  }
  FID_conflict_operator__(&piStack_10);
  return '\a';
}

