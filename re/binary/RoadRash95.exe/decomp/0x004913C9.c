
/* Library Function - Single Match
    public: char __thiscall DName::getLastChar(void)const 
   
   Library: Visual Studio 2019 Release */

char __thiscall DName::getLastChar(DName *this)

{
  code *pcVar1;
  char cVar2;
  
  if (*(int **)this == (int *)0x0) {
    return '\0';
  }
  pcVar1 = *(code **)(**(int **)this + 8);
  (*(code *)PTR_guard_check_icall_00620000)();
  cVar2 = (*pcVar1)();
  return cVar2;
}

