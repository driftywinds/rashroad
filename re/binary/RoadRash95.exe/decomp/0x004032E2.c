
undefined4
thunk_FUN_004c4169(wchar_t *param_1,
                  input_adapter_character_source<__crt_stdio_input::stream_input_adapter<wchar_t>_>
                  *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  wchar_t wVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  input_adapter_character_source<__crt_stdio_input::stream_input_adapter<wchar_t>_> *piStack_10;
  wchar_t *pwStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = &param_3;
  iVar5 = 0;
  piStack_10 = param_2;
  pwStack_c = param_1;
  do {
    if ((*param_1 != *(wchar_t *)((int)&DAT_005828e8 + iVar5)) &&
       (*param_1 != *(wchar_t *)((int)&DAT_005828f0 + iVar5))) {
      FID_conflict_operator__(&piStack_10);
      uVar6 = 7;
      goto LAB_004c4285;
    }
    wVar3 = thunk_FUN_004cc8f9();
    iVar5 = iVar5 + 2;
    *param_1 = wVar3;
  } while (iVar5 != 6);
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<wchar_t>_>::
  unget(param_2,wVar3);
  param_4 = *(undefined4 *)(param_2 + 0x14);
  param_3 = *(undefined4 *)(param_2 + 0x10);
  wVar3 = thunk_FUN_004cc8f9();
  *param_1 = wVar3;
  if (wVar3 == L'(') {
    wVar3 = thunk_FUN_004cc8f9();
    *param_1 = wVar3;
    cVar2 = parse_floating_point_possible_nan_is_snan<>(param_1,param_2);
    if (cVar2 == '\0') {
      cVar2 = parse_floating_point_possible_nan_is_ind<>(param_1,param_2);
      wVar3 = *param_1;
      if (cVar2 == '\0') {
        while (wVar3 != L')') {
          uVar4 = (uint)(ushort)wVar3;
          if ((wVar3 == L'\0') ||
             ((((9 < uVar4 - 0x30 && (0x19 < uVar4 - 0x61)) && (0x19 < uVar4 - 0x41)) &&
              (wVar3 != L'_')))) goto LAB_004c41d3;
          wVar3 = thunk_FUN_004cc8f9();
          *param_1 = wVar3;
        }
        uVar6 = 4;
      }
      else {
        __crt_strtox::
        input_adapter_character_source<__crt_stdio_input::stream_input_adapter<wchar_t>_>::unget
                  (param_2,wVar3);
        uVar6 = 6;
      }
    }
    else {
      __crt_strtox::
      input_adapter_character_source<__crt_stdio_input::stream_input_adapter<wchar_t>_>::unget
                (param_2,*param_1);
      uVar6 = 5;
    }
  }
  else {
LAB_004c41d3:
    bVar1 = FID_conflict_operator__(&piStack_10);
    uVar6 = 7;
    if (bVar1) {
      uVar6 = 4;
    }
  }
LAB_004c4285:
  return uVar6;
}

