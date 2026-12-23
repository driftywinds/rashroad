
/* Library Function - Single Match
    private: void __thiscall DName::append<class DNameStatusNode>(class DNameStatusNode const *)
   
   Library: Visual Studio 2019 Release */

void __thiscall DName::append<DNameStatusNode>(DName *this,DNameStatusNode *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (DNameStatusNode *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_00491536(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)this;
      puVar2[3] = 0xffffffff;
      *puVar2 = pairNode::vftable;
      puVar2[1] = uVar1;
      puVar2[2] = param_1;
      *(undefined4 **)this = puVar2;
      return;
    }
    *(undefined4 *)this = 0;
  }
  this[4] = (DName)0x3;
  return;
}

