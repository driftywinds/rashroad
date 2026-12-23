
/* Library Function - Multiple Matches With Same Base Name
    public: static int __cdecl __crt_char_traits<char>::message_box<std::nullptr_t,char const *
   &,char const * &,unsigned int &>(std::nullptr_t &&,char const * &,char const * &,unsigned int &)
    public: static int __cdecl __crt_char_traits<wchar_t>::message_box<std::nullptr_t,wchar_t const
   * &,wchar_t const * &,unsigned int &>(std::nullptr_t &&,wchar_t const * &,wchar_t const *
   &,unsigned int &)
    public: static int __cdecl __crt_char_traits<char>::message_box<std::nullptr_t,char const *
   const &,char const * const &,unsigned long>(std::nullptr_t &&,char const * const &,char const *
   const &,unsigned long &&)
    public: static int __cdecl __crt_char_traits<wchar_t>::message_box<std::nullptr_t,wchar_t const
   * const &,wchar_t const * const &,unsigned long>(std::nullptr_t &&,wchar_t const * const
   &,wchar_t const * const &,unsigned long &&)
     6 names - too many to list
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void message_box<>(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  thunk_FUN_004e5f27(*param_1,*param_2,*param_3,*param_4);
  return;
}

