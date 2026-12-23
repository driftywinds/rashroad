
DName * __cdecl UnDecorator::getSignedDimension(void)

{
  DName *in_stack_00000004;
  undefined1 auStack_c [8];
  
  if (*DAT_005d56b0 == '\0') {
    DName::DName(in_stack_00000004,1);
  }
  else if (*DAT_005d56b0 == '?') {
    DAT_005d56b0 = DAT_005d56b0 + 1;
    thunk_FUN_004905cc(auStack_c,0);
    operator+((char)in_stack_00000004,(DName *)0x2d);
  }
  else {
    thunk_FUN_004905cc();
  }
  return in_stack_00000004;
}

