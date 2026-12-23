
/* Library Function - Single Match
    public: bool __thiscall __crt_stdio_input::format_string_parser<char>::validate(void)const 
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::format_string_parser<char>::validate(format_string_parser<char> *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(this + 8) == 0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    return false;
  }
  return true;
}

