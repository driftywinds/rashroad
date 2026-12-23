
/* Library Function - Single Match
    public: int __thiscall DName::length(void)const 
   
   Library: Visual Studio 2019 Release */

int __thiscall DName::length(DName *this)

{
  code *pcVar1;
  int iVar2;
  
  if (*(undefined4 **)this == (undefined4 *)0x0) {
    return 0;
  }
  pcVar1 = *(code **)**(undefined4 **)this;
  (*(code *)PTR_guard_check_icall_00620000)();
  iVar2 = (*pcVar1)();
  return iVar2;
}

