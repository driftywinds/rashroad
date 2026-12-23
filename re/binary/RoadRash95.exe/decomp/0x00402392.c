
undefined4 __fastcall thunk_FUN_004cf797(format_string_parser<wchar_t> *param_1)

{
  wchar_t *pwVar1;
  short sVar2;
  wchar_t wVar3;
  wchar_t *pwVar4;
  int iVar5;
  wchar_t wVar6;
  wchar_t wVar7;
  short *psVar8;
  wchar_t *pwVar9;
  short sVar10;
  wchar_t *pwStack_c;
  
  iVar5 = thunk_FUN_004cc214();
  if (iVar5 == 0) {
    iVar5 = 0xc;
  }
  else {
    thunk_FUN_004ce87f();
    psVar8 = *(short **)(param_1 + 8);
    sVar2 = *psVar8;
    sVar10 = sVar2;
    if (sVar2 == 0x5e) {
      psVar8 = psVar8 + 1;
      *(short **)(param_1 + 8) = psVar8;
      sVar10 = *psVar8;
    }
    if (sVar10 == 0x5d) {
      *(short **)(param_1 + 8) = psVar8 + 1;
      __crt_stdio_input::scanset_buffer<wchar_t>::set
                ((scanset_buffer<wchar_t> *)(param_1 + 0x34),L']');
    }
    pwVar4 = *(wchar_t **)(param_1 + 8);
    pwStack_c = (wchar_t *)0x0;
    wVar3 = *pwVar4;
    pwVar9 = pwVar4;
    if (wVar3 != L']') {
      do {
        if (wVar3 == L'\0') break;
        if (((wVar3 == L'-') && (pwVar9 + -1 != pwStack_c)) && (pwVar9 != pwVar4)) {
          pwVar1 = pwVar9 + 1;
          if (*pwVar1 == L']') goto LAB_004cf8df;
          wVar3 = pwVar9[-1];
          wVar7 = *pwVar1;
          wVar6 = wVar3;
          if ((ushort)wVar3 <= (ushort)wVar7) {
            wVar6 = *pwVar1;
          }
          if ((ushort)wVar3 <= (ushort)wVar7) {
            wVar7 = wVar3;
          }
          for (; pwStack_c = pwVar1, wVar7 != (wchar_t)(wVar6 + L'\x01'); wVar7 = wVar7 + L'\x01') {
            __crt_stdio_input::scanset_buffer<wchar_t>::set
                      ((scanset_buffer<wchar_t> *)(param_1 + 0x34),wVar7);
          }
        }
        else {
LAB_004cf8df:
          __crt_stdio_input::scanset_buffer<wchar_t>::set
                    ((scanset_buffer<wchar_t> *)(param_1 + 0x34),wVar3);
        }
        pwVar9 = (wchar_t *)(*(int *)(param_1 + 8) + 2);
        *(wchar_t **)(param_1 + 8) = pwVar9;
        wVar3 = *pwVar9;
      } while (wVar3 != L']');
    }
    if (*pwVar9 != L'\0') {
      if (sVar2 == 0x5e) {
        thunk_FUN_004cca85();
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 2;
      return 1;
    }
    iVar5 = 0x16;
  }
  __crt_stdio_input::format_string_parser<wchar_t>::reset_token_state_for_error(param_1,iVar5);
  return 0;
}

