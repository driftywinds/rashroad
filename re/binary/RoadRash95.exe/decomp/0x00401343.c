
uint __fastcall
FUN_00401343(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *param_1)

{
  uint uVar1;
  
  __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::
  process_whitespace(param_1);
  uVar1 = thunk_FUN_004ccc9b();
  if (uVar1 == 4) {
    uVar1 = thunk_FUN_004c6428();
    return uVar1;
  }
  if (uVar1 == 8) {
    uVar1 = thunk_FUN_004c6635();
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

