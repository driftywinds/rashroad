
/* Library Function - Single Match
    private: static class DName __cdecl UnDecorator::getSymbolName(void)
   
   Library: Visual Studio */

undefined4 __cdecl UnDecorator::getSymbolName(void)

{
  undefined4 in_stack_00000004;
  
  if (*DAT_005d56b0 == '?') {
    if (DAT_005d56b0[1] == '$') {
      thunk_FUN_00493673();
    }
    else {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      thunk_FUN_004916ad();
    }
  }
  else {
    thunk_FUN_004949bd();
  }
  return in_stack_00000004;
}

