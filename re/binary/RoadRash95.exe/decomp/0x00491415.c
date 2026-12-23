
/* Library Function - Single Match
    public: virtual char __thiscall pairNode::getLastChar(void)const 
   
   Library: Visual Studio 2019 Release */

char __thiscall pairNode::getLastChar(pairNode *this)

{
  code *pcVar1;
  char cVar2;
  
  pcVar1 = *(code **)(**(int **)(this + 8) + 8);
  (*(code *)PTR_guard_check_icall_00620000)();
  cVar2 = (*pcVar1)();
  if (cVar2 == '\0') {
    pcVar1 = *(code **)(**(int **)(this + 4) + 8);
    (*(code *)PTR_guard_check_icall_00620000)();
    cVar2 = (*pcVar1)();
  }
  return cVar2;
}

