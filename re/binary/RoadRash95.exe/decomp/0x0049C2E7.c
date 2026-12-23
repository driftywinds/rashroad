
/* Library Function - Multiple Matches With Same Base Name
    private: static bool __cdecl __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::console_output_adapter<wchar_t> >::is_integral_specifier<wchar_t>(wchar_t)
    private: static bool __cdecl __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::stream_output_adapter<wchar_t> >::is_integral_specifier<wchar_t>(wchar_t)
    private: static bool __cdecl __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::string_output_adapter<wchar_t> >::is_integral_specifier<wchar_t>(wchar_t)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

undefined2 is_integral_specifier<>(short param_1)

{
  if ((((param_1 == 100) || (param_1 == 0x69)) || (param_1 == 0x6f)) ||
     (((param_1 == 0x75 || (param_1 == 0x78)) || ((param_1 == 0x58 || (param_1 == 0x2a)))))) {
    return 1;
  }
  return 0;
}

