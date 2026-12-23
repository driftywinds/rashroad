
/* Library Function - Single Match
    void __cdecl und_memcpy(char *,char const *,unsigned int)
   
   Library: Visual Studio 2019 Release */

void __cdecl und_memcpy(char *param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = (int)param_2 - (int)param_1;
    do {
      *param_1 = param_1[iVar1];
      param_1 = param_1 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}

