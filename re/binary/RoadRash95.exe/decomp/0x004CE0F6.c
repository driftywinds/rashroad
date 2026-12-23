
/* Library Function - Single Match
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::string_input_adapter<wchar_t> >::process_floating_point_specifier(void)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::
process_floating_point_specifier
          (input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *this)

{
  undefined1 uVar1;
  int iVar2;
  
  process_whitespace(this);
  iVar2 = thunk_FUN_004cccfc();
  if (iVar2 == 4) {
    uVar1 = thunk_FUN_004c652c();
    return (bool)uVar1;
  }
  if (iVar2 == 8) {
    uVar1 = thunk_FUN_004c6743();
    return (bool)uVar1;
  }
  return false;
}

