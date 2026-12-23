
/* Library Function - Multiple Matches With Same Base Name
    bool __cdecl __crt_strtox::parse_next_characters_from_source<wchar_t,class
   __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::console_input_adapter<wchar_t> > >(wchar_t const * const,wchar_t const *
   const,unsigned int,wchar_t &,class __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::console_input_adapter<wchar_t> > &)
    bool __cdecl __crt_strtox::parse_next_characters_from_source<wchar_t,class
   __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::stream_input_adapter<wchar_t> > >(wchar_t const * const,wchar_t const *
   const,unsigned int,wchar_t &,class __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::stream_input_adapter<wchar_t> > &)
    bool __cdecl __crt_strtox::parse_next_characters_from_source<wchar_t,class
   __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::string_input_adapter<wchar_t> > >(wchar_t const * const,wchar_t const *
   const,unsigned int,wchar_t &,class __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::string_input_adapter<wchar_t> > &)
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

undefined4
parse_next_characters_from_source<>(int param_1,short *param_2,int param_3,short *param_4)

{
  short sVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_3 != 0) {
    param_1 = param_1 - (int)param_2;
    do {
      if ((*param_4 != *(short *)(param_1 + (int)param_2)) && (*param_4 != *param_2)) {
        return 0;
      }
      sVar1 = thunk_FUN_004cc9a1();
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 1;
      *param_4 = sVar1;
    } while (iVar2 != param_3);
  }
  return 1;
}

