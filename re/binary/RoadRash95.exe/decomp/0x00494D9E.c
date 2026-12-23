
/* Library Function - Single Match
    public: virtual int __thiscall pairNode::length(void)const 
   
   Library: Visual Studio 2019 Release */

int __thiscall pairNode::length(pairNode *this)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xc);
  if (iVar3 < 0) {
    pcVar1 = *(code **)**(undefined4 **)(this + 8);
    (*(code *)PTR_guard_check_icall_00620000)();
    iVar2 = (*pcVar1)();
    pcVar1 = *(code **)**(undefined4 **)(this + 4);
    (*(code *)PTR_guard_check_icall_00620000)();
    iVar3 = (*pcVar1)();
    iVar3 = iVar3 + iVar2;
    *(int *)(this + 0xc) = iVar3;
  }
  return iVar3;
}

