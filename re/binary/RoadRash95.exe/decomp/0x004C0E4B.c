
/* Library Function - Single Match
    public: static int __cdecl __crt_char_traits<wchar_t>::istspace<wchar_t const &>(wchar_t const
   &)
   
   Library: Visual Studio 2019 Release */

int __cdecl __crt_char_traits<wchar_t>::istspace<wchar_t_const&>(wchar_t *param_1)

{
  int iVar1;
  
  iVar1 = _iswctype(*param_1,8);
  return iVar1;
}

