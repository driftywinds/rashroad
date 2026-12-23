
/* Library Function - Single Match
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::stream_input_adapter<wchar_t> >::process_literal_character(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_>::
process_literal_character
          (input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_> *this)

{
  ushort uVar1;
  
  uVar1 = stream_input_adapter<wchar_t>::get((stream_input_adapter<wchar_t> *)(this + 8));
  if (uVar1 != 0xffff) {
    if (uVar1 == *(ushort *)(this + 0x24)) {
      return true;
    }
    stream_input_adapter<wchar_t>::unget((stream_input_adapter<wchar_t> *)(this + 8),uVar1);
  }
  return false;
}

