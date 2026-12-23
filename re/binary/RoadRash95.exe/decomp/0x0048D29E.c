
/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall pairNode::pairNode(class DNameNode *,class DNameNode *)
    public: __thiscall pairNode::pairNode(class DNameNode const *,class DNameNode const *)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 * __thiscall pairNode(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[3] = 0xffffffff;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = pairNode::vftable;
  return param_1;
}

