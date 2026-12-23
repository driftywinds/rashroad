
/* Library Function - Single Match
    public: static char * __cdecl __crt_char_traits<char>::tcspbrk<char * &,char const (&)[3]>(char
   * &,char const (&)[3])
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

char * __cdecl
__crt_char_traits<char>::tcspbrk<char*&,char_const_(&)[3]>(char **param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = _strpbrk(*param_1,param_2);
  return pcVar1;
}

