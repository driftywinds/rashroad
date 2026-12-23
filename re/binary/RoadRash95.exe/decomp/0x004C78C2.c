
/* Library Function - Single Match
    public: static unsigned short __cdecl __crt_char_traits<wchar_t>::ungettc_nolock<unsigned short
   const &,struct _iobuf *>(unsigned short const &,struct _iobuf * &&)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

ushort __cdecl
__crt_char_traits<wchar_t>::ungettc_nolock<unsigned_short_const&,_iobuf*>
          (ushort *param_1,_iobuf **param_2)

{
  wint_t wVar1;
  
  wVar1 = __ungetwc_nolock(*param_1,*param_2);
  return wVar1;
}

