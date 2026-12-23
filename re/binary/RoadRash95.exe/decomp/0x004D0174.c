
/* Library Function - Multiple Matches With Same Base Name
    private: bool __thiscall __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::console_input_adapter<char> >::write_character(char * const,unsigned int,char
   * &,unsigned int &,char)
    private: bool __thiscall __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::stream_input_adapter<char> >::write_character(char * const,unsigned int,char *
   &,unsigned int &,char)
    private: bool __thiscall __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::string_input_adapter<char> >::write_character(char * const,unsigned int,char *
   &,unsigned int &,char)
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

undefined4
write_character(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,undefined1 param_5)

{
  *(undefined1 *)*param_3 = param_5;
  *param_3 = *param_3 + 1;
  *param_4 = *param_4 + -1;
  return 1;
}

