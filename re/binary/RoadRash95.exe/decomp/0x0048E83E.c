
/* Library Function - Single Match
    private: void __thiscall DName::doPchar(char)
   
   Library: Visual Studio 2019 Release */

void __thiscall DName::doPchar(DName *this,char param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != '\0') {
    puVar1 = (undefined4 *)thunk_FUN_00491536(8);
    if (puVar1 == (undefined4 *)0x0) {
      *(undefined4 *)this = 0;
      this[4] = (DName)0x3;
    }
    else {
      *puVar1 = charNode::vftable;
      *(char *)(puVar1 + 1) = param_1;
      *(undefined4 **)this = puVar1;
    }
  }
  return;
}

