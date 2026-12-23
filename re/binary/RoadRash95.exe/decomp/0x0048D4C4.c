
/* Library Function - Single Match
    public: class DName __thiscall DName::operator+(struct StringLiteral const &)const 
   
   Library: Visual Studio 2019 Release */

StringLiteral * __thiscall DName::operator+(DName *this,StringLiteral *param_1)

{
  StringLiteral *in_stack_00000008;
  
  *(undefined4 *)param_1 = *(undefined4 *)this;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
  operator+=((DName *)param_1,in_stack_00000008);
  return param_1;
}

