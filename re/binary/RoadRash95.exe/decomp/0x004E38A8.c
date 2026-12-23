
/* Library Function - Multiple Matches With Same Base Name
    public: static int __cdecl __crt_char_traits<char>::tcsnicmp<char const * &,char const
   (&)[5],unsigned int>(char const * &,char const (&)[5],unsigned int &&)
    public: static int __cdecl __crt_char_traits<char>::tcsnicmp<char const * &,char const
   (&)[7],unsigned int>(char const * &,char const (&)[7],unsigned int &&)
    public: static int __cdecl __crt_char_traits<char>::tcsnicmp<char const * &,char const
   (&)[8],unsigned int>(char const * &,char const (&)[8],unsigned int &&)
    public: static int __cdecl __crt_char_traits<char>::tcsnicmp<char const * const &,char const
   (&)[11],unsigned int>(char const * const &,char const (&)[11],unsigned int &&)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void tcsnicmp<>(undefined4 *param_1,char *param_2,size_t *param_3)

{
  __strnicmp((char *)*param_1,param_2,*param_3);
  return;
}

