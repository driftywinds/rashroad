
/* Library Function - Single Match
    __iswctype_l
   
   Library: Visual Studio 2019 Release */

int __cdecl __iswctype_l(wint_t _C,wctype_t _Type,_locale_t _Locale)

{
  int iVar1;
  
  iVar1 = _iswctype(_C,_Type);
  return iVar1;
}

