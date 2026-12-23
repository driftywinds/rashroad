
/* Library Function - Single Match
    private: static class DName __cdecl UnDecorator::getVdispMapType(class DName const &)
   
   Library: Visual Studio 2019 Release */

DName * __cdecl UnDecorator::getVdispMapType(DName *param_1)

{
  DName *pDVar1;
  undefined4 *in_stack_00000008;
  char *local_c;
  undefined4 local_8;
  
  local_c = "{for ";
  local_8 = 5;
  *(undefined4 *)param_1 = *in_stack_00000008;
  *(undefined4 *)(param_1 + 4) = in_stack_00000008[1];
  DName::operator+=(param_1,(StringLiteral *)&local_c);
  pDVar1 = (DName *)thunk_FUN_00492a8b(&local_c);
  DName::operator+=(param_1,pDVar1);
  DName::operator+=(param_1,'}');
  if (*DAT_005d56b0 == '@') {
    DAT_005d56b0 = DAT_005d56b0 + 1;
  }
  return param_1;
}

