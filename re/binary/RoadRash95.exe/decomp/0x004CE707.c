
/* Library Function - Multiple Matches With Same Base Name
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::console_input_adapter<wchar_t> >::process_string_specifier(enum
   __crt_stdio_input::conversion_mode)
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::stream_input_adapter<wchar_t> >::process_string_specifier(enum
   __crt_stdio_input::conversion_mode)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

uint __thiscall
process_string_specifier
          (input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_> *param_1,
          int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 == 1) {
    __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_>::
    process_whitespace(param_1);
  }
  iVar1 = thunk_FUN_004cccfc();
  if (iVar1 == 1) {
    uVar2 = thunk_FUN_004c6b71(param_2,0);
  }
  else if (iVar1 - 2U == 0) {
    uVar2 = thunk_FUN_004c72da(param_2,0);
  }
  else {
    uVar2 = iVar1 - 2U & 0xffffff00;
  }
  return uVar2;
}

