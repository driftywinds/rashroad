
/* Library Function - Multiple Matches With Same Base Name
    private: static bool __cdecl __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::console_output_adapter<char> >::is_integral_specifier<char>(char)
    private: static bool __cdecl __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::stream_output_adapter<char> >::is_integral_specifier<char>(char)
    private: static bool __cdecl __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::string_output_adapter<char> >::is_integral_specifier<char>(char)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

undefined1 is_integral_specifier<>(char param_1)

{
  if ((((param_1 == 'd') || (param_1 == 'i')) || (param_1 == 'o')) ||
     (((param_1 == 'u' || (param_1 == 'x')) || ((param_1 == 'X' || (param_1 == '*')))))) {
    return 1;
  }
  return 0;
}

