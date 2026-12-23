
undefined4 __cdecl UnDecorator::getLexicalFrame(void)

{
  DName *this;
  undefined4 in_stack_00000004;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [8];
  
  thunk_FUN_004905cc(auStack_c,0);
  this = (DName *)operator+((char)auStack_14,(DName *)0x60);
  DName::operator+(this,(char)in_stack_00000004);
  return in_stack_00000004;
}

