
/* Library Function - Single Match
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::stream_input_adapter<wchar_t> >::process_character_count_specifier(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_>::
process_character_count_specifier
          (input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_> *this)

{
  bool bVar1;
  
  if (this[0x28] == (input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_>)0x0)
  {
    bVar1 = (bool)thunk_FUN_004d0583(*(undefined4 *)(this + 0xc),0);
    return bVar1;
  }
  return true;
}

