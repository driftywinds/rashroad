
/* Library Function - Single Match
    private: void __thiscall
   __crt_stdio_input::format_string_parser<char>::reset_token_state_for_error(int)
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

void __thiscall
__crt_stdio_input::format_string_parser<char>::reset_token_state_for_error
          (format_string_parser<char> *this,int param_1)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x14) = 0;
  this[0x16] = (format_string_parser<char>)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x24] = (format_string_parser<char>)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(int *)(this + 0xc) = param_1;
  return;
}

