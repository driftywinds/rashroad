
/* Library Function - Multiple Matches With Same Base Name
    public: static int __cdecl __crt_char_traits<char>::tsopen_nolock<int *,int * const &,char const
   * const &,int const &,int const &,int const &,int const &>(int * &&,int * const &,char const *
   const &,int const &,int const &,int const &,int const &)
    public: static int __cdecl __crt_char_traits<char>::tsopen_nolock<int *,int *,char const * const
   &,int const &,int,int const &,int>(int * &&,int * &&,char const * const &,int const &,int &&,int
   const &,int &&)
   
   Library: Visual Studio 2019 Release */

void tsopen_nolock<>(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4,
                    int *param_5,int *param_6,int *param_7)

{
  __sopen_nolock((int *)*param_1,(int *)*param_2,(char *)*param_3,*param_4,*param_5,*param_6,
                 *param_7);
  return;
}

