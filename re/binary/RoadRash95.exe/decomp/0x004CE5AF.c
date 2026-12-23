
/* Library Function - Multiple Matches With Same Base Name
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::console_input_adapter<wchar_t> >::process_state(void)
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::stream_input_adapter<wchar_t> >::process_state(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

char __fastcall
process_state(input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_> *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 2) {
    bVar3 = __crt_stdio_input::
            input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_>::
            process_whitespace(param_1);
    return bVar3;
  }
  if (iVar1 == 3) {
    bVar3 = __crt_stdio_input::
            input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_>::
            process_literal_character(param_1);
    return bVar3;
  }
  if (iVar1 == 4) {
    cVar2 = process_conversion_specifier();
    if (((cVar2 != '\0') && (*(int *)(param_1 + 0x40) != 9)) &&
       (param_1[0x28] ==
        (input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_>)0x0)) {
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      return cVar2;
    }
  }
  else {
    cVar2 = '\0';
  }
  return cVar2;
}

