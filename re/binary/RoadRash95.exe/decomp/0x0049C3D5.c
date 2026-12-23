
/* Library Function - Multiple Matches With Same Base Name
    private: static bool __cdecl __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::console_output_adapter<char> >::is_string_specifier<char>(char)
    private: static bool __cdecl __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::stream_output_adapter<char> >::is_string_specifier<char>(char)
    private: static bool __cdecl __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::string_output_adapter<char> >::is_string_specifier<char>(char)
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

undefined1 is_string_specifier<>(char param_1)

{
  if ((param_1 == 's') || (param_1 == 'S')) {
    return 1;
  }
  return 0;
}

