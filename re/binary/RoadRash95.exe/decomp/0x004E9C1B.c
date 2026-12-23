
/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall `anonymous namespace'::argument_list<char>::append(char * const)
    public: int __thiscall `anonymous namespace'::argument_list<wchar_t>::append(wchar_t * const)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __thiscall append(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = expand_if_necessary();
  if (iVar1 == 0) {
    **(undefined4 **)(param_1 + 4) = param_2;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
    iVar1 = 0;
  }
  else {
    thunk_FUN_004dd020(param_2);
  }
  return iVar1;
}

