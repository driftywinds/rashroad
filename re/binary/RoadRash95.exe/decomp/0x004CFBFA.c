
/* Library Function - Single Match
    private: bool __thiscall
   __crt_stdio_input::format_string_parser<char>::should_default_to_wide(unsigned char)
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

bool __thiscall
__crt_stdio_input::format_string_parser<char>::should_default_to_wide
          (format_string_parser<char> *this,uchar param_1)

{
  bool bVar1;
  
  if ((param_1 == 'C') || (param_1 == 'S')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

