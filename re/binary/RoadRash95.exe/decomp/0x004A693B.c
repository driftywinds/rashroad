
/* Library Function - Multiple Matches With Same Base Name
    private: bool __thiscall __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::console_output_adapter<wchar_t>
   >::is_positional_parameter_reappearance_consistent(struct
   __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::console_output_adapter<wchar_t> >::parameter_data const &,enum
   __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::console_output_adapter<wchar_t> >::parameter_type,wchar_t,enum
   __crt_stdio_output::length_modifier)
    private: bool __thiscall __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::stream_output_adapter<wchar_t>
   >::is_positional_parameter_reappearance_consistent(struct
   __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::stream_output_adapter<wchar_t> >::parameter_data const &,enum
   __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::stream_output_adapter<wchar_t> >::parameter_type,wchar_t,enum
   __crt_stdio_output::length_modifier)
    private: bool __thiscall __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::string_output_adapter<wchar_t>
   >::is_positional_parameter_reappearance_consistent(struct
   __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::string_output_adapter<wchar_t> >::parameter_data const &,enum
   __crt_stdio_output::positional_parameter_base<wchar_t,class
   __crt_stdio_output::string_output_adapter<wchar_t> >::parameter_type,wchar_t,enum
   __crt_stdio_output::length_modifier)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

bool __thiscall
is_positional_parameter_reappearance_consistent
          (__uint64 *param_1,int *param_2,int param_3,undefined4 param_4,length_modifier param_5)

{
  wchar_t wVar1;
  wchar_t wVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  
  wVar1 = *(wchar_t *)(param_2 + 1);
  wVar2 = (wchar_t)param_4;
  if ((wVar1 == L'p') || (wVar2 == L'p')) {
    return (wVar1 == L'p') != (wVar2 != L'p');
  }
  cVar3 = is_string_specifier<>(wVar1);
  cVar4 = is_string_specifier<>(param_4);
  cVar5 = is_character_specifier<>(wVar1);
  cVar6 = is_character_specifier<>(param_4);
  if (cVar3 == '\0') {
    if (cVar4 != '\0') {
      return false;
    }
    if (cVar5 == '\0') {
      if (cVar6 != '\0') {
        return false;
      }
      cVar3 = is_integral_specifier<>(wVar1);
      cVar4 = is_integral_specifier<>(param_4);
      if (cVar3 == '\0') {
        if (cVar4 == '\0') {
          return *param_2 == param_3;
        }
        return false;
      }
      if (cVar3 != cVar4) {
        return false;
      }
      if ((param_2[3] == 9) == (param_5 == 9)) {
        uVar9 = __crt_stdio_output::to_integer_size(param_2[3]);
        uVar10 = __crt_stdio_output::to_integer_size(param_5);
        return uVar9 == uVar10;
      }
      return false;
    }
  }
  else if (cVar3 != cVar4) {
    return false;
  }
  if (cVar5 == cVar6) {
    bVar7 = __crt_stdio_output::is_wide_character_specifier<wchar_t>(*param_1,wVar1,param_2[3]);
    bVar8 = __crt_stdio_output::is_wide_character_specifier<wchar_t>(*param_1,wVar2,param_5);
    if (bVar7 == bVar8) {
      return true;
    }
  }
  return false;
}

