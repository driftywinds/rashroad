
/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall DName::DName<1>(char const *,struct StringLifeSelector<1>)
    public: __thiscall DName::DName<2>(char const *,struct StringLifeSelector<2>)
    public: __thiscall DName::DName<0>(char const *,struct StringLifeSelector<0>)
   
   Library: Visual Studio 2019 Release */

undefined4 * __thiscall DName<>(undefined4 *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    do {
      iVar1 = iVar1 + 1;
    } while (param_2[iVar1] != '\0');
    if (iVar1 != 0) {
      thunk_FUN_0048ccfa(param_2,iVar1);
    }
  }
  return param_1;
}

