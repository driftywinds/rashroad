
/* Library Function - Single Match
    private: bool __thiscall __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::stream_input_adapter<char> >::process_literal_character_tchar(char)
   
   Library: Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>::
process_literal_character_tchar
          (input_processor<char,__crt_stdio_input::stream_input_adapter<char>_> *this,char param_1)

{
  stream_input_adapter<char> *this_00;
  ushort *puVar1;
  uint uVar2;
  
  puVar1 = ___pctype_func();
  if ((short)puVar1[(byte)param_1] < 0) {
    this_00 = (stream_input_adapter<char> *)(this + 8);
    uVar2 = thunk_FUN_004e47f2(*(undefined4 *)this_00);
    if (uVar2 != 0xffffffff) {
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
    }
    if (uVar2 != (byte)this[0x25]) {
      stream_input_adapter<char>::unget(this_00,uVar2);
      stream_input_adapter<char>::unget(this_00,(int)param_1);
      return false;
    }
  }
  return true;
}

