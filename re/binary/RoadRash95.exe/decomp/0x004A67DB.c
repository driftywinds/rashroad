
/* Library Function - Multiple Matches With Same Base Name
    private: bool __thiscall __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::console_output_adapter<char>
   >::is_positional_parameter_reappearance_consistent(struct
   __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::console_output_adapter<char> >::parameter_data const &,enum
   __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::console_output_adapter<char> >::parameter_type,char,enum
   __crt_stdio_output::length_modifier)
    private: bool __thiscall __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::stream_output_adapter<char>
   >::is_positional_parameter_reappearance_consistent(struct
   __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::stream_output_adapter<char> >::parameter_data const &,enum
   __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::stream_output_adapter<char> >::parameter_type,char,enum
   __crt_stdio_output::length_modifier)
    private: bool __thiscall __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::string_output_adapter<char>
   >::is_positional_parameter_reappearance_consistent(struct
   __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::string_output_adapter<char> >::parameter_data const &,enum
   __crt_stdio_output::positional_parameter_base<char,class
   __crt_stdio_output::string_output_adapter<char> >::parameter_type,char,enum
   __crt_stdio_output::length_modifier)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

bool __thiscall
is_positional_parameter_reappearance_consistent
          (__uint64 *param_1,int *param_2,int param_3,undefined4 param_4,length_modifier param_5)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char local_5;
  
  cVar1 = (char)param_2[1];
  cVar2 = (char)param_4;
  if ((cVar1 == 'p') || (cVar2 == 'p')) {
    return (cVar1 == 'p') != (cVar2 != 'p');
  }
  cVar7 = '\0';
  if ((cVar1 == 's') || (local_5 = '\0', cVar1 == 'S')) {
    local_5 = '\x01';
  }
  if ((cVar2 == 's') || (cVar9 = '\0', cVar2 == 'S')) {
    cVar9 = '\x01';
  }
  if ((cVar1 == 'c') || (cVar8 = '\0', cVar1 == 'C')) {
    cVar8 = '\x01';
  }
  if ((cVar2 == 'c') || (cVar2 == 'C')) {
    cVar7 = '\x01';
  }
  if (local_5 == '\0') {
    if (cVar9 != '\0') {
      return false;
    }
    if (cVar8 == '\0') {
      if (cVar7 != '\0') {
        return false;
      }
      cVar1 = is_integral_specifier<>(cVar1);
      cVar2 = is_integral_specifier<>(param_4);
      if (cVar1 == '\0') {
        if (cVar2 == '\0') {
          return *param_2 == param_3;
        }
        return false;
      }
      if (cVar1 != cVar2) {
        return false;
      }
      if ((param_2[3] == 9) == (param_5 == 9)) {
        uVar5 = __crt_stdio_output::to_integer_size(param_2[3]);
        uVar6 = __crt_stdio_output::to_integer_size(param_5);
        return uVar5 == uVar6;
      }
      return false;
    }
  }
  else if (local_5 != cVar9) {
    return false;
  }
  if (cVar8 == cVar7) {
    bVar3 = __crt_stdio_output::is_wide_character_specifier<char>(*param_1,cVar1,param_2[3]);
    bVar4 = __crt_stdio_output::is_wide_character_specifier<char>(*param_1,cVar2,param_5);
    if (bVar3 == bVar4) {
      return true;
    }
  }
  return false;
}

