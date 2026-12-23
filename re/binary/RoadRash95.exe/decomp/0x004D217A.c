
/* Library Function - Multiple Matches With Same Base Name
    public: static int __cdecl __crt_char_traits<wchar_t>::tcsnicoll<wchar_t * &,wchar_t const *
   const &,unsigned int const &>(wchar_t * &,wchar_t const * const &,unsigned int const &)
    public: static int __cdecl __crt_char_traits<wchar_t>::tcsnicoll<wchar_t const * const &,wchar_t
   * &,unsigned int const &>(wchar_t const * const &,wchar_t * &,unsigned int const &)
   
   Library: Visual Studio 2019 Release */

void tcsnicoll<>(undefined4 *param_1,undefined4 *param_2,size_t *param_3)

{
  __wcsnicoll((wchar_t *)*param_1,(wchar_t *)*param_2,*param_3);
  return;
}

