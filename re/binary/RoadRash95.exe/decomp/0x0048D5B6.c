
/* Library Function - Single Match
    public: class DName & __thiscall DName::operator+=(struct StringLiteral const &)
   
   Library: Visual Studio 2019 Release */

DName * __thiscall DName::operator+=(DName *this,StringLiteral *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  pcharNode *ppVar3;
  
  if (((char)this[4] < '\x02') && (0 < *(int *)(param_1 + 4))) {
    if (*(int *)this == 0) {
      operator=(this,param_1);
    }
    else {
      ppVar3 = (pcharNode *)thunk_FUN_00491536(0xc);
      if (ppVar3 == (pcharNode *)0x0) {
        ppVar3 = (pcharNode *)0x0;
      }
      else {
        uVar1 = *(undefined4 *)(param_1 + 4);
        uVar2 = *(undefined4 *)param_1;
        *(undefined ***)ppVar3 = pcharNode::vftable;
        *(undefined4 *)(ppVar3 + 4) = uVar2;
        *(undefined4 *)(ppVar3 + 8) = uVar1;
      }
      append<pcharNode>(this,ppVar3);
    }
  }
  return this;
}

