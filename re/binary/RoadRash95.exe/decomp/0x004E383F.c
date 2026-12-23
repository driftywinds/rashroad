
/* Library Function - Single Match
    public: static int __cdecl __crt_char_traits<char>::tcsncmp<char const * &,char const
   (&)[3],unsigned int>(char const * &,char const (&)[3],unsigned int &&)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl
__crt_char_traits<char>::tcsncmp<char_const*&,char_const_(&)[3],unsigned_int>
          (char **param_1,char *param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = _strncmp(*param_1,param_2,*param_3);
  return iVar1;
}

