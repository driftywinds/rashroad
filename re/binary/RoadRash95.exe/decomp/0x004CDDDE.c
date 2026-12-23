
/* Library Function - Single Match
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::string_input_adapter<wchar_t> >::process_character_count_specifier(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::
process_character_count_specifier
          (input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *this)

{
  undefined1 uVar1;
  
  if (this[0x30] == (input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>)0x0)
  {
    uVar1 = thunk_FUN_004d060d(*(int *)(this + 0x10) - *(int *)(this + 8) >> 1,0);
    return (bool)uVar1;
  }
  return true;
}

