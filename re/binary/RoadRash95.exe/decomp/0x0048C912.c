
/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall pcharNode::pcharNode<2>(char const *,int,struct StringLifeSelector<2>)
    public: __thiscall pcharNode::pcharNode<0>(char const *,int,struct StringLifeSelector<0>)
   
   Library: Visual Studio 2019 Release */

undefined4 * __thiscall pcharNode<>(undefined4 *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  
  *param_1 = pcharNode::vftable;
  pcVar1 = (char *)thunk_FUN_00491536(param_3);
  param_1[1] = pcVar1;
  param_1[2] = param_3;
  if (pcVar1 == (char *)0x0) {
    param_1[2] = 0;
  }
  else {
    und_memcpy(pcVar1,param_2,param_3);
  }
  return param_1;
}

