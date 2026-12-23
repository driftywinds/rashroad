
/* Library Function - Single Match
    private: bool __thiscall __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::stream_input_adapter<char> >::process_literal_character(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>::
process_literal_character
          (input_processor<char,__crt_stdio_input::stream_input_adapter<char>_> *this)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = thunk_FUN_004e47f2(*(undefined4 *)(this + 8));
  if (uVar2 != 0xffffffff) {
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
    if (uVar2 == (byte)this[0x24]) {
      bVar1 = process_literal_character_tchar(this,(char)uVar2);
      return bVar1;
    }
    stream_input_adapter<char>::unget((stream_input_adapter<char> *)(this + 8),uVar2);
  }
  return false;
}

