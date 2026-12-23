
/* Library Function - Multiple Matches With Same Base Name
    public: static int __cdecl __crt_char_traits<wchar_t>::tcsnicmp<wchar_t const * &,wchar_t const
   (&)[5],unsigned int>(wchar_t const * &,wchar_t const (&)[5],unsigned int &&)
    public: static int __cdecl __crt_char_traits<wchar_t>::tcsnicmp<wchar_t const * &,wchar_t const
   (&)[7],unsigned int>(wchar_t const * &,wchar_t const (&)[7],unsigned int &&)
    public: static int __cdecl __crt_char_traits<wchar_t>::tcsnicmp<wchar_t const * &,wchar_t const
   (&)[8],unsigned int>(wchar_t const * &,wchar_t const (&)[8],unsigned int &&)
    public: static int __cdecl __crt_char_traits<wchar_t>::tcsnicmp<wchar_t const * const &,wchar_t
   const (&)[11],unsigned int>(wchar_t const * const &,wchar_t const (&)[11],unsigned int &&)
   
   Library: Visual Studio 2019 Release */

void tcsnicmp<>(undefined4 *param_1,wchar_t *param_2,size_t *param_3)

{
  __wcsnicmp((wchar_t *)*param_1,param_2,*param_3);
  return;
}

