
/* Library Function - Single Match
    private: static class DName __cdecl UnDecorator::getPtrRefDataType(class DName const &,int)
   
   Library: Visual Studio 2019 Release */

DName * __cdecl UnDecorator::getPtrRefDataType(DName *param_1,int param_2)

{
  char cVar1;
  DName *this;
  int in_stack_0000000c;
  DName local_1c [8];
  char *local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 local_8;
  
  cVar1 = *DAT_005d56b0;
  if (cVar1 == '\0') {
    operator+(param_1,1,param_2);
    return param_1;
  }
  if (in_stack_0000000c != 0) {
    if (cVar1 == 'X') {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      if (*(int *)param_2 == 0) {
        local_14 = "void";
        local_10 = 4;
        goto LAB_004925ee;
      }
      local_14 = "void ";
      local_10 = 5;
      goto LAB_0049260d;
    }
    if (((cVar1 == '_') && (DAT_005d56b0[1] == '_')) && (DAT_005d56b0[2] == 'Z')) {
      DAT_005d56b0 = DAT_005d56b0 + 3;
    }
  }
  if (*DAT_005d56b0 == '$') {
    if ((DAT_005d56b0[1] == '$') && (DAT_005d56b0[2] == 'T')) {
      DAT_005d56b0 = DAT_005d56b0 + 3;
      if (*(int *)param_2 == 0) {
        local_14 = "std::nullptr_t";
        local_10 = 0xe;
LAB_004925ee:
        DName::DName(param_1,(StringLiteral *)&local_14);
        return param_1;
      }
      local_14 = "std::nullptr_t ";
      local_10 = 0xf;
LAB_0049260d:
      operator+((StringLiteral *)param_1,(DName *)&local_14);
      return param_1;
    }
  }
  else if (*DAT_005d56b0 == 'Y') {
    DAT_005d56b0 = DAT_005d56b0 + 1;
    thunk_FUN_0048ed59(param_1,param_2);
    return param_1;
  }
  thunk_FUN_0048f05a(&local_c,param_2);
  if ((*(uint *)(param_2 + 4) & 0x4000) == 0) {
    if ((*(uint *)(param_2 + 4) & 0x2000) == 0) {
      local_14 = local_c;
      local_10 = local_8;
      goto LAB_004926ff;
    }
    local_14 = "cli::pin_ptr<";
    local_10 = 0xd;
  }
  else {
    local_14 = "cli::array<";
    local_10 = 0xb;
  }
  this = (DName *)DName::DName(local_1c,(StringLiteral *)&local_14);
  DName::operator+(this,(DName *)&local_14);
LAB_004926ff:
  *(char **)param_1 = local_14;
  *(undefined4 *)(param_1 + 4) = local_10;
  return param_1;
}

