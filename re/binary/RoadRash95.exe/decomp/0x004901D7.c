
/* Library Function - Single Match
    private: static class DName __cdecl UnDecorator::getDataType(class DName *)
   
   Library: Visual Studio 2019 Release */

DName * __cdecl UnDecorator::getDataType(DName *param_1)

{
  char cVar1;
  DName *this;
  int *piVar2;
  DName *in_stack_00000008;
  DName local_1c [8];
  char *local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  DName::DName((DName *)&local_c,in_stack_00000008);
  cVar1 = *DAT_005d56b0;
  if (cVar1 == '\0') {
    this = (DName *)DName::DName(local_1c,1);
  }
  else {
    if (cVar1 == '?') {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      local_14 = (char *)0x0;
      local_10 = 0;
      piVar2 = (int *)thunk_FUN_0048f936(local_1c,&local_c,0,&local_14,0);
      local_c = *piVar2;
      local_8 = piVar2[1];
      thunk_FUN_004922d1(param_1,&local_c);
      return param_1;
    }
    if (cVar1 != 'X') {
      thunk_FUN_004922d1(param_1,&local_c);
      return param_1;
    }
    DAT_005d56b0 = DAT_005d56b0 + 1;
    if (local_c == 0) {
      local_14 = "void";
      local_10 = 4;
      DName::DName(param_1,(StringLiteral *)&local_14);
      return param_1;
    }
    local_14 = "void ";
    local_10 = 5;
    this = (DName *)DName::DName(local_1c,(StringLiteral *)&local_14);
  }
  DName::operator+(this,param_1);
  return param_1;
}

