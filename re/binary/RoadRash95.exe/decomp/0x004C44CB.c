
/* Library Function - Multiple Matches With Same Base Name
    bool __cdecl __crt_strtox::parse_floating_point_possible_nan_is_ind<wchar_t,class
   __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::console_input_adapter<wchar_t> > >(wchar_t &,class
   __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::console_input_adapter<wchar_t> > &)
    bool __cdecl __crt_strtox::parse_floating_point_possible_nan_is_ind<wchar_t,class
   __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::stream_input_adapter<wchar_t> > >(wchar_t &,class
   __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::stream_input_adapter<wchar_t> > &)
    bool __cdecl __crt_strtox::parse_floating_point_possible_nan_is_ind<wchar_t,class
   __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::string_input_adapter<wchar_t> > >(wchar_t &,class
   __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::string_input_adapter<wchar_t> > &)
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

undefined1 parse_floating_point_possible_nan_is_ind<>(short *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = 0;
  while ((*param_1 == *(short *)((int)&DAT_00582978 + iVar2) ||
         (*param_1 == *(short *)((int)&DAT_00582984 + iVar2)))) {
    sVar1 = thunk_FUN_004cc8f9();
    iVar2 = iVar2 + 2;
    *param_1 = sVar1;
    if (iVar2 == 8) {
      return 1;
    }
  }
  return 0;
}

