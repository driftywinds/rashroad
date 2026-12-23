
/* Library Function - Single Match
    public: char * __thiscall DName::getString(char *,int)const 
   
   Library: Visual Studio 2019 Release */

char * __thiscall DName::getString(DName *this,char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (*(int *)this == 0) {
    if (param_1 != (char *)0x0) {
      *param_1 = '\0';
    }
  }
  else {
    if (param_1 == (char *)0x0) {
      iVar1 = length(this);
      param_2 = iVar1 + 1;
      param_1 = (char *)thunk_FUN_00491536(param_2);
      if (param_1 == (char *)0x0) {
        return (char *)0x0;
      }
    }
    pcVar2 = getString(this,param_1,param_1 + param_2 + -1);
    *pcVar2 = '\0';
  }
  return param_1;
}

