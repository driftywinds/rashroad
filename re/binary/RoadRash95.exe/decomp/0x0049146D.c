
/* Library Function - Single Match
    private: static class DName __cdecl UnDecorator::getLexicalFrame(void)
   
   Library: Visual Studio 2019 Release */

undefined4 __cdecl UnDecorator::getLexicalFrame(void)

{
  DName *this;
  undefined4 in_stack_00000004;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  thunk_FUN_004905cc(local_c,0);
  this = (DName *)operator+((char)local_14,(DName *)0x60);
  DName::operator+(this,(char)in_stack_00000004);
  return in_stack_00000004;
}

