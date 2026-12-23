
/* Library Function - Single Match
    public: class DName & __thiscall DName::operator+=(char)
   
   Library: Visual Studio 2019 Release */

DName * __thiscall DName::operator+=(DName *this,char param_1)

{
  charNode *pcVar1;
  
  if (((char)this[4] < '\x02') && (param_1 != '\0')) {
    if (*(int *)this == 0) {
      *(undefined4 *)this = 0;
      *(undefined4 *)(this + 4) = 0;
      doPchar(this,param_1);
    }
    else {
      pcVar1 = (charNode *)thunk_FUN_00491536(8);
      if (pcVar1 == (charNode *)0x0) {
        pcVar1 = (charNode *)0x0;
      }
      else {
        *(undefined ***)pcVar1 = charNode::vftable;
        pcVar1[4] = (charNode)param_1;
      }
      append<charNode>(this,pcVar1);
    }
  }
  return this;
}

