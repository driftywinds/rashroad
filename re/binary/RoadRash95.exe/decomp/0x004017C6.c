
bool __thiscall
__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::
process_whitespace(input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *this)

{
  ushort uVar1;
  
  uVar1 = skip_whitespace<__crt_stdio_input::string_input_adapter,wchar_t>
                    ((string_input_adapter<wchar_t> *)(this + 8),
                     *(__crt_locale_pointers **)(this + 0x50));
  string_input_adapter<wchar_t>::unget((string_input_adapter<wchar_t> *)(this + 8),uVar1);
  return true;
}

