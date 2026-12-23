
/* WARNING: Variable defined which should be unmapped: param_1 */
/* Library Function - Single Match
    public: class DName __thiscall Replicator::operator[](int)const 
   
   Library: Visual Studio 2015 Release */

int __thiscall Replicator::operator[](Replicator *this,int param_1)

{
  undefined4 *puVar1;
  uint in_stack_00000008;
  DNameStatus DVar2;
  
  if (in_stack_00000008 < 10) {
    if ((*(int *)this != -1) && ((int)in_stack_00000008 <= *(int *)this)) {
      puVar1 = *(undefined4 **)(this + in_stack_00000008 * 4 + 4);
      *(undefined4 *)param_1 = *puVar1;
      *(undefined4 *)(param_1 + 4) = puVar1[1];
      return param_1;
    }
    DVar2 = 2;
  }
  else {
    DVar2 = 3;
  }
  DName::DName((DName *)param_1,DVar2);
  return param_1;
}

