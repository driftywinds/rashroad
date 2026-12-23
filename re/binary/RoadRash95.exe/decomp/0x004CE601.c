
/* Library Function - Single Match
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::string_input_adapter<wchar_t> >::process_state(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::
process_state(input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *this)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(this + 0x28);
  if (iVar1 == 2) {
    bVar2 = process_whitespace(this);
    return bVar2;
  }
  if (iVar1 == 3) {
    bVar2 = process_literal_character(this);
    return bVar2;
  }
  if (iVar1 == 4) {
    bVar2 = process_conversion_specifier(this);
    if (((bVar2) && (*(int *)(this + 0x48) != 9)) &&
       (this[0x30] ==
        (input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>)0x0)) {
      *(int *)(this + 0x58) = *(int *)(this + 0x58) + 1;
      return true;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

