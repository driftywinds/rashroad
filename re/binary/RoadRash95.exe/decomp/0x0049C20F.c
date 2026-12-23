
/* Library Function - Multiple Matches With Same Base Name
    private: static bool __cdecl __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::console_output_adapter<wchar_t> >::is_character_specifier<wchar_t>(wchar_t)
    private: static bool __cdecl __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::stream_output_adapter<wchar_t> >::is_character_specifier<wchar_t>(wchar_t)
    private: static bool __cdecl __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::string_output_adapter<wchar_t> >::is_character_specifier<wchar_t>(wchar_t)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

undefined1 is_character_specifier<>(short param_1)

{
  if ((param_1 == 99) || (param_1 == 0x43)) {
    return 1;
  }
  return 0;
}

