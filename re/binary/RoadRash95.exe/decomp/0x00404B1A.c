
uint __fastcall
FUN_00404b1a(input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *param_1)

{
  uint uVar1;
  
  __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::
  process_whitespace(param_1);
  uVar1 = thunk_FUN_004cccfc();
  if (uVar1 == 4) {
    uVar1 = thunk_FUN_004c652c();
    return uVar1;
  }
  if (uVar1 == 8) {
    uVar1 = thunk_FUN_004c6743();
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

