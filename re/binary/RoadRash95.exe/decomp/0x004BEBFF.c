
/* Library Function - Single Match
    bool __cdecl __crt_strtox::is_space(wchar_t,struct __crt_locale_pointers *)
   
   Library: Visual Studio 2019 Release */

bool __cdecl __crt_strtox::is_space(wchar_t param_1,__crt_locale_pointers *param_2)

{
  int iVar1;
  
  iVar1 = _iswctype(param_1,8);
  return iVar1 != 0;
}

