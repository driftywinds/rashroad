
undefined4 __fastcall thunk_FUN_004c932b(format_string_parser<wchar_t> *param_1)

{
  wint_t _C;
  wint_t *pwVar1;
  char cVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    param_1[0x18] = (format_string_parser<wchar_t>)0x0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    param_1[0x2c] = (format_string_parser<wchar_t>)0x0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    if (**(wint_t **)(param_1 + 8) != 0) {
      iVar3 = _iswctype(**(wint_t **)(param_1 + 8),8);
      pwVar1 = *(wint_t **)(param_1 + 8);
      if (iVar3 == 0) {
        if ((*pwVar1 == 0x25) && (pwVar1[1] != 0x25)) {
          *(undefined4 *)(param_1 + 0x10) = 4;
          *(wint_t **)(param_1 + 8) = pwVar1 + 1;
          thunk_FUN_004cef09();
          cVar2 = thunk_FUN_004cefdb();
          if (cVar2 == '\0') {
            return 0;
          }
          thunk_FUN_004cf3ae();
          __crt_stdio_input::format_string_parser<wchar_t>::scan_optional_wide_modifier(param_1);
          cVar2 = thunk_FUN_004ced3c();
          if (cVar2 == '\0') {
            return 0;
          }
          if ((&DAT_005827d8)[*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x30) * 0xc] == '\0') {
            __crt_stdio_input::format_string_parser<wchar_t>::reset_token_state_for_error
                      (param_1,0x16);
            return 0;
          }
          return 1;
        }
        *(undefined4 *)(param_1 + 0x10) = 3;
        *(wint_t *)(param_1 + 0x14) = *pwVar1;
        iVar3 = 4;
        if (*pwVar1 != 0x25) {
          iVar3 = 2;
        }
        *(int *)(param_1 + 8) = iVar3 + (int)pwVar1;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 2;
        _C = *pwVar1;
        while (iVar3 = _iswctype(_C,8), iVar3 != 0) {
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 2;
          _C = **(wint_t **)(param_1 + 8);
        }
      }
      return 1;
    }
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  return 0;
}

