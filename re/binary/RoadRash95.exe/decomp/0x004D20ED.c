
/* Library Function - Multiple Matches With Same Base Name
    public: static unsigned int __cdecl __crt_char_traits<wchar_t>::tcslen<wchar_t * &>(wchar_t * &)
    public: static unsigned int __cdecl __crt_char_traits<wchar_t>::tcslen<wchar_t const *
   &>(wchar_t const * &)
    public: static unsigned int __cdecl __crt_char_traits<wchar_t>::tcslen<wchar_t * const
   &>(wchar_t * const &)
    public: static unsigned int __cdecl __crt_char_traits<wchar_t>::tcslen<wchar_t const * const
   &>(wchar_t const * const &)
     5 names - too many to list
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

int tcslen<>(undefined4 *param_1)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  
  psVar3 = (short *)*param_1;
  psVar1 = psVar3 + 1;
  do {
    sVar2 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar2 != 0);
  return (int)psVar3 - (int)psVar1 >> 1;
}

