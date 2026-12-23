
/* Library Function - Multiple Matches With Same Base Name
    bool __cdecl __crt_strtox::parse_next_characters_from_source<char,class
   __crt_strtox::input_adapter_character_source<class __crt_stdio_input::console_input_adapter<char>
   > >(char const * const,char const * const,unsigned int,char &,class
   __crt_strtox::input_adapter_character_source<class __crt_stdio_input::console_input_adapter<char>
   > &)
    bool __cdecl __crt_strtox::parse_next_characters_from_source<char,class
   __crt_strtox::input_adapter_character_source<class __crt_stdio_input::stream_input_adapter<char>
   > >(char const * const,char const * const,unsigned int,char &,class
   __crt_strtox::input_adapter_character_source<class __crt_stdio_input::stream_input_adapter<char>
   > &)
    bool __cdecl __crt_strtox::parse_next_characters_from_source<char,class
   __crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>
   > >(char const * const,char const * const,unsigned int,char &,class
   __crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>
   > &)
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

undefined4 parse_next_characters_from_source<>(int param_1,char *param_2,int param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_3 != 0) {
    param_1 = param_1 - (int)param_2;
    do {
      if ((*param_4 != param_2[param_1]) && (*param_4 != *param_2)) {
        return 0;
      }
      cVar1 = thunk_FUN_004cc950();
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 1;
      *param_4 = cVar1;
    } while (iVar2 != param_3);
  }
  return 1;
}

