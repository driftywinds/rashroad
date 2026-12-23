
/* Library Function - Single Match
    public: struct StringLiteral __thiscall StringLiteral::operator+(int)const 
   
   Library: Visual Studio 2019 Release */

void __thiscall StringLiteral::operator+(StringLiteral *this,int param_1)

{
  int iVar1;
  int in_stack_00000008;
  
  iVar1 = *(int *)(this + 4);
  *(int *)param_1 = *(int *)this + in_stack_00000008;
  *(int *)(param_1 + 4) = iVar1 - in_stack_00000008;
  return;
}

