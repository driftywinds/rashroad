
/* Library Function - Single Match
    public: class DName & __thiscall DName::operator=(class DName *)
   
   Library: Visual Studio 2019 Release */

DName * __thiscall DName::operator=(DName *this,DName *param_1)

{
  pDNameNode *this_00;
  int iVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  if (param_1 != (DName *)0x0) {
    this_00 = (pDNameNode *)thunk_FUN_00491536(8);
    if (this_00 == (pDNameNode *)0x0) {
      *(undefined4 *)this = 0;
    }
    else {
      iVar1 = pDNameNode::pDNameNode(this_00,param_1);
      *(int *)this = iVar1;
      if (iVar1 != 0) {
        return this;
      }
    }
  }
  this[4] = (DName)0x3;
  return this;
}

