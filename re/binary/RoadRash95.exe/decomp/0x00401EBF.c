
uint __fastcall
process_floating_point_specifier
          (input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_> *param_1)

{
  uint uVar1;
  
  __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_>::
  process_whitespace(param_1);
  uVar1 = thunk_FUN_004cccfc();
  if (uVar1 == 4) {
    uVar1 = thunk_FUN_004c64aa();
    return uVar1;
  }
  if (uVar1 == 8) {
    uVar1 = thunk_FUN_004c66bc();
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

