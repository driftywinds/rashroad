
/* Library Function - Single Match
    public: __thiscall DName::DName(class DName *)
   
   Library: Visual Studio 2019 Release */

DName * __thiscall DName::DName(DName *this,DName *param_1)

{
  DName DVar1;
  pDNameNode *this_00;
  int iVar2;
  
  iVar2 = 0;
  *(undefined4 *)(this + 4) = 0;
  if (param_1 == (DName *)0x0) {
    DVar1 = (DName)0x0;
  }
  else {
    this_00 = (pDNameNode *)thunk_FUN_00491536(8);
    if (this_00 != (pDNameNode *)0x0) {
      iVar2 = pDNameNode::pDNameNode(this_00,param_1);
    }
    DVar1 = (DName)((iVar2 != 0) - 1U & 3);
  }
  *(int *)this = iVar2;
  this[4] = DVar1;
  return this;
}

