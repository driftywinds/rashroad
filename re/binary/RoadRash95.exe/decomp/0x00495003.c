
/* Library Function - Single Match
    unsigned int __cdecl und_strncmp(char const *,char const *,unsigned int)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

uint __cdecl und_strncmp(char *param_1,char *param_2,uint param_3)

{
  if (param_3 == 0) {
    return 0;
  }
  for (; ((param_3 = param_3 - 1, param_3 != 0 && (*param_1 != 0)) && (*param_1 == *param_2));
      param_1 = param_1 + 1) {
    param_2 = param_2 + 1;
  }
  return (uint)(byte)*param_1 - (uint)(byte)*param_2;
}

