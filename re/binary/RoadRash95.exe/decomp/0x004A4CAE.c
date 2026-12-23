
/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall
   __crt_strtox::c_string_character_source<char>::c_string_character_source<char>(char const *
   const,char const * * const)
    public: __thiscall
   __crt_strtox::c_string_character_source<wchar_t>::c_string_character_source<wchar_t>(wchar_t
   const * const,wchar_t const * * const)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 * __thiscall
c_string_character_source<>(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = param_2;
  }
  return param_1;
}

