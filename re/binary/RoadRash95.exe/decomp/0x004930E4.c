
/* Library Function - Single Match
    public: char * __thiscall DName::getString(char *,char *)const 
   
   Library: Visual Studio 2019 Release */

char * __thiscall DName::getString(DName *this,char *param_1,char *param_2)

{
  code *pcVar1;
  
  if (*(int **)this != (int *)0x0) {
    pcVar1 = *(code **)(**(int **)this + 0xc);
    (*(code *)PTR_guard_check_icall_00620000)(param_1,param_2);
    param_1 = (char *)(*pcVar1)();
  }
  return param_1;
}

