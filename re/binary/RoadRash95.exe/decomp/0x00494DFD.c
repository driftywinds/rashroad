
/* Library Function - Single Match
    public: static class DNameStatusNode const * __cdecl DNameStatusNode::make(enum DNameStatus)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

DNameStatusNode * __cdecl DNameStatusNode::make(DNameStatus param_1)

{
  if (param_1 < 4) {
    return (DNameStatusNode *)(&PTR_vftable_00581514 + param_1 * 3);
  }
  return (DNameStatusNode *)&PTR_vftable_00581538;
}

