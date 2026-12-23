
/* Library Function - Single Match
    public: static int __cdecl __crt_char_traits<wchar_t>::tcsncmp<wchar_t const * &,wchar_t const
   (&)[3],unsigned int>(wchar_t const * &,wchar_t const (&)[3],unsigned int &&)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl
__crt_char_traits<wchar_t>::tcsncmp<wchar_t_const*&,wchar_t_const_(&)[3],unsigned_int>
          (wchar_t **param_1,wchar_t *param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = _wcsncmp(*param_1,param_2,*param_3);
  return iVar1;
}

