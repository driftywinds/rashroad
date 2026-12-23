
/* Library Function - Single Match
    bool __cdecl __crt_strtox::parse_next_characters_from_source<char,class
   __crt_strtox::input_adapter_character_source<class __crt_stdio_input::stream_input_adapter<char>
   > >(char const * const,char const * const,unsigned int,char &,class
   __crt_strtox::input_adapter_character_source<class __crt_stdio_input::stream_input_adapter<char>
   > &)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __cdecl
__crt_strtox::
parse_next_characters_from_source<char,__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>_>
          (char *param_1,char *param_2,uint param_3,char *param_4,
          input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_> *param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_3 != 0) {
    iVar2 = (int)param_1 - (int)param_2;
    do {
      if ((*param_4 != param_2[iVar2]) && (*param_4 != *param_2)) {
        return false;
      }
      cVar1 = input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                        (param_5);
      uVar3 = uVar3 + 1;
      param_2 = param_2 + 1;
      *param_4 = cVar1;
    } while (uVar3 != param_3);
  }
  return true;
}

