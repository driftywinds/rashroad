
/* Library Function - Multiple Matches With Same Base Name
    public: static int __cdecl __crt_char_traits<char>::tcsnicoll<char * &,char const * const
   &,unsigned int const &>(char * &,char const * const &,unsigned int const &)
    public: static int __cdecl __crt_char_traits<char>::tcsnicoll<char const * const &,char *
   &,unsigned int const &>(char const * const &,char * &,unsigned int const &)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void tcsnicoll<>(undefined4 *param_1,undefined4 *param_2,size_t *param_3)

{
  __strnicoll((char *)*param_1,(char *)*param_2,*param_3);
  return;
}

