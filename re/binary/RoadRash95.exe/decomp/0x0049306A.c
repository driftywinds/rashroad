
/* Library Function - Single Match
    private: static class DName __cdecl UnDecorator::getSignedDimension(void)
   
   Library: Visual Studio 2019 Release */

DName * __cdecl UnDecorator::getSignedDimension(void)

{
  DName *in_stack_00000004;
  undefined1 local_c [8];
  
  if (*DAT_005d56b0 == '\0') {
    DName::DName(in_stack_00000004,1);
  }
  else if (*DAT_005d56b0 == '?') {
    DAT_005d56b0 = DAT_005d56b0 + 1;
    thunk_FUN_004905cc(local_c,0);
    operator+((char)in_stack_00000004,(DName *)0x2d);
  }
  else {
    thunk_FUN_004905cc();
  }
  return in_stack_00000004;
}

