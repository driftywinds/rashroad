
/* Library Function - Single Match
    private: bool __thiscall __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::stream_input_adapter<char> >::process_character_count_specifier(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>::
process_character_count_specifier
          (input_processor<char,__crt_stdio_input::stream_input_adapter<char>_> *this)

{
  bool bVar1;
  
  if (this[0x26] == (input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>)0x0) {
    bVar1 = (bool)thunk_FUN_004d046f(*(undefined4 *)(this + 0xc),0);
    return bVar1;
  }
  return true;
}

