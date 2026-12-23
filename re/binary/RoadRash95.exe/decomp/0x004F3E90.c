
/* Library Function - Single Match
    bool __cdecl __crt_strtox::operator==(struct __crt_strtox::big_integer const &,struct
   __crt_strtox::big_integer const &)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __cdecl __crt_strtox::operator==(big_integer *param_1,big_integer *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)param_1;
  if (iVar1 != *(int *)param_2) {
    return false;
  }
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar3 = (int)param_1 - (int)param_2;
    do {
      param_2 = param_2 + 4;
      if (*(int *)(param_2 + iVar3) != *(int *)param_2) {
        return false;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != iVar1);
  }
  return true;
}

