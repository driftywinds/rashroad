
/* Library Function - Single Match
    public: virtual char * __thiscall pairNode::getString(char *,char *)const 
   
   Library: Visual Studio 2019 Release */

char * __thiscall pairNode::getString(pairNode *this,char *param_1,char *param_2)

{
  code *pcVar1;
  char *pcVar2;
  
  pcVar1 = *(code **)(**(int **)(this + 4) + 0xc);
  (*(code *)PTR_guard_check_icall_00620000)(param_1,param_2);
  pcVar2 = (char *)(*pcVar1)();
  if (pcVar2 < param_2) {
    pcVar1 = *(code **)(**(int **)(this + 8) + 0xc);
    (*(code *)PTR_guard_check_icall_00620000)(pcVar2,param_2);
    pcVar2 = (char *)(*pcVar1)();
  }
  return pcVar2;
}

