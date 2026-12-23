
/* Library Function - Single Match
    public: __thiscall pDNameNode::pDNameNode(class DName *)
   
   Library: Visual Studio 2019 Release */

pDNameNode * __thiscall pDNameNode::pDNameNode(pDNameNode *this,DName *param_1)

{
  *(undefined ***)this = vftable;
  if ((param_1 != (DName *)0x0) && ((param_1[4] == (DName)0x2 || (param_1[4] == (DName)0x3)))) {
    param_1 = (DName *)0x0;
  }
  *(DName **)(this + 4) = param_1;
  return this;
}

