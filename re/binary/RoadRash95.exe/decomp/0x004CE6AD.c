
/* Library Function - Single Match
    private: bool __thiscall __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::string_input_adapter<char> >::process_string_specifier(enum
   __crt_stdio_input::conversion_mode)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::
process_string_specifier
          (input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *this,
          conversion_mode param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (param_1 == 1) {
    process_whitespace(this);
  }
  iVar2 = thunk_FUN_004ccc9b();
  if (iVar2 == 1) {
    uVar1 = thunk_FUN_004c69aa(param_1,0);
  }
  else if (iVar2 == 2) {
    uVar1 = thunk_FUN_004c7104(param_1,0);
  }
  else {
    uVar1 = 0;
  }
  return (bool)uVar1;
}

