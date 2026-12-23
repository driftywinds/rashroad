
/* Library Function - Single Match
    public: static int __cdecl __crt_char_traits<char>::istspace<unsigned char const &>(unsigned
   char const &)
   
   Library: Visual Studio 2019 Release */

int __cdecl __crt_char_traits<char>::istspace<unsigned_char_const&>(uchar *param_1)

{
  int iVar1;
  
  iVar1 = _isspace((uint)*param_1);
  return iVar1;
}

