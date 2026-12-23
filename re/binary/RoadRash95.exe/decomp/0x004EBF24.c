
/* Library Function - Single Match
    public: static int __cdecl __crt_char_traits<char>::set_environment_variable<char * const &,char
   * const>(char * const &,char * const &&)
   
   Library: Visual Studio 2019 Release */

int __cdecl
__crt_char_traits<char>::set_environment_variable<char*_const&,char*_const>
          (char **param_1,char **param_2)

{
  int iVar1;
  
  iVar1 = ___acrt_SetEnvironmentVariableA(*param_1,*param_2);
  return iVar1;
}

