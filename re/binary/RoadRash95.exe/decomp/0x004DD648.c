
/* Library Function - Multiple Matches With Same Base Name
    unsigned int __cdecl common_strnlen_c<0,unsigned short>(unsigned short const * const,unsigned
   int)
    unsigned int __cdecl common_strnlen_c<unsigned short>(unsigned short const * const,unsigned int)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int common_strnlen_c<>(short *param_1,int param_2)

{
  short *psVar1;
  
  for (psVar1 = param_1; (psVar1 != param_1 + param_2 && (*psVar1 != 0)); psVar1 = psVar1 + 1) {
  }
  return (int)psVar1 - (int)param_1 >> 1;
}

