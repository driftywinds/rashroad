
/* Library Function - Single Match
    public: class DName & __thiscall DName::operator+=(class DName *)
   
   Library: Visual Studio 2019 Release */

DName * __thiscall DName::operator+=(DName *this,DName *param_1)

{
  DName DVar1;
  pDNameNode *this_00;
  pDNameNode *ppVar2;
  
  if (((char)this[4] < '\x02') && (param_1 != (DName *)0x0)) {
    ppVar2 = (pDNameNode *)0x0;
    if (*(int *)this == 0) {
      operator=(this,param_1);
    }
    else {
      DVar1 = param_1[4];
      if ((DVar1 == (DName)0x0) || (DVar1 == (DName)0x1)) {
        this_00 = (pDNameNode *)thunk_FUN_00491536(8);
        if (this_00 != (pDNameNode *)0x0) {
          ppVar2 = (pDNameNode *)pDNameNode::pDNameNode(this_00,param_1);
        }
        append<pDNameNode>(this,ppVar2);
      }
      else {
        operator+=(this,(int)(char)DVar1);
      }
    }
  }
  return this;
}

