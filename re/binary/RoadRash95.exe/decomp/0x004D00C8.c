
/* Library Function - Single Match
    public: bool __thiscall __crt_stdio_input::stream_input_adapter<char>::validate(void)const 
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::stream_input_adapter<char>::validate(stream_input_adapter<char> *this)

{
  bool bVar1;
  undefined4 *puVar2;
  
  if (*(_iobuf **)this == (_iobuf *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    return false;
  }
  bVar1 = __acrt_stdio_char_traits<char>::validate_stream_is_ansi_if_required(*(_iobuf **)this);
  return bVar1;
}

