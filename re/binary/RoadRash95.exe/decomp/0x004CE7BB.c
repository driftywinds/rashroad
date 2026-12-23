
/* Library Function - Single Match
    private: bool __thiscall __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::stream_input_adapter<char> >::process_whitespace(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>::
process_whitespace(input_processor<char,__crt_stdio_input::stream_input_adapter<char>_> *this)

{
  int iVar1;
  
  iVar1 = skip_whitespace<__crt_stdio_input::stream_input_adapter,char>
                    ((stream_input_adapter<char> *)(this + 8),
                     *(__crt_locale_pointers **)(this + 0x60));
  stream_input_adapter<char>::unget((stream_input_adapter<char> *)(this + 8),iVar1);
  return true;
}

