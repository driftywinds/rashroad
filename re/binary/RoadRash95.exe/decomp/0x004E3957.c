
/* Library Function - Multiple Matches With Same Base Name
    public: static int __cdecl __crt_char_traits<char>::tsopen_s<int *,char const * const &,int
   const &,int const &,int>(int * &&,char const * const &,int const &,int const &,int &&)
    public: static int __cdecl __crt_char_traits<char>::tsopen_s<int *,char const * const
   &,int,int,int const &>(int * &&,char const * const &,int &&,int &&,int const &)
    public: static int __cdecl __crt_char_traits<char>::tsopen_s<int *,char const * const
   &,int,int,int>(int * &&,char const * const &,int &&,int &&,int &&)
    public: static int __cdecl __crt_char_traits<wchar_t>::tsopen_s<int *,wchar_t const * const
   &,int const &,int const &,int>(int * &&,wchar_t const * const &,int const &,int const &,int &&)
     6 names - too many to list
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void tsopen_s<>(undefined4 *param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5)

{
  FID_conflict___sopen_s((int *)*param_1,(char *)*param_2,*param_3,*param_4,*param_5);
  return;
}

