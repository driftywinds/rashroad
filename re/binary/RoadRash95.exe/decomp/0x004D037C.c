
/* Library Function - Multiple Matches With Same Base Name
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::console_input_adapter<wchar_t> >::write_character(wchar_t * const,unsigned
   int,wchar_t * &,unsigned int &,wchar_t)
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::stream_input_adapter<wchar_t> >::write_character(wchar_t * const,unsigned
   int,wchar_t * &,unsigned int &,wchar_t)
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::string_input_adapter<wchar_t> >::write_character(wchar_t * const,unsigned
   int,wchar_t * &,unsigned int &,wchar_t)
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

undefined4
write_character(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,undefined2 param_5)

{
  *(undefined2 *)*param_3 = param_5;
  *param_3 = *param_3 + 2;
  *param_4 = *param_4 + -1;
  return 1;
}

