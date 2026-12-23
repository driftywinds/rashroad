
/* Library Function - Multiple Matches With Same Base Name
    unsigned int __cdecl common_strnlen_c<0,unsigned char>(unsigned char const * const,unsigned int)
    unsigned int __cdecl common_strnlen_c<unsigned char>(unsigned char const * const,unsigned int)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int common_strnlen_c<>(char *param_1,int param_2)

{
  char *pcVar1;
  
  for (pcVar1 = param_1; (pcVar1 != param_1 + param_2 && (*pcVar1 != '\0')); pcVar1 = pcVar1 + 1) {
  }
  return (int)pcVar1 - (int)param_1;
}

