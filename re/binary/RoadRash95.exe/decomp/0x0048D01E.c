
/* Library Function - Single Match
    public: __thiscall DName::DName(enum DNameStatus)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

DName * __thiscall DName::DName(DName *this,DNameStatus param_1)

{
  DNameStatusNode *pDVar1;
  DNameStatus DVar2;
  
  *(undefined4 *)(this + 4) = 0;
  if ((param_1 == 2) || (param_1 == 3)) {
    DVar2 = param_1;
  }
  else {
    DVar2 = 0;
  }
  *(undefined4 *)this = 0;
  this[4] = SUB41(DVar2,0);
  if (param_1 == 1) {
    pDVar1 = DNameStatusNode::make(1);
    *(DNameStatusNode **)this = pDVar1;
    if (pDVar1 == (DNameStatusNode *)0x0) {
      this[4] = (DName)0x3;
    }
  }
  return this;
}

