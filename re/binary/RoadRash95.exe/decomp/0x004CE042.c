
/* Library Function - Single Match
    private: bool __thiscall __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::stream_input_adapter<char> >::process_floating_point_specifier(void)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>::
process_floating_point_specifier
          (input_processor<char,__crt_stdio_input::stream_input_adapter<char>_> *this)

{
  undefined1 uVar1;
  int iVar2;
  
  process_whitespace(this);
  iVar2 = thunk_FUN_004ccc9b();
  if (iVar2 == 4) {
    uVar1 = thunk_FUN_004c63a6();
    return (bool)uVar1;
  }
  if (iVar2 == 8) {
    uVar1 = thunk_FUN_004c65ae();
    return (bool)uVar1;
  }
  return false;
}

