
DName * __cdecl UnDecorator::getDataType(DName *param_1)

{
  char cVar1;
  DName *this;
  int *piVar2;
  DName *in_stack_00000008;
  DName aDStack_1c [8];
  char *pcStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  DName::DName((DName *)&iStack_c,in_stack_00000008);
  cVar1 = *DAT_005d56b0;
  if (cVar1 == '\0') {
    this = (DName *)DName::DName(aDStack_1c,1);
  }
  else {
    if (cVar1 == '?') {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      pcStack_14 = (char *)0x0;
      uStack_10 = 0;
      piVar2 = (int *)thunk_FUN_0048f936(aDStack_1c,&iStack_c,0,&pcStack_14,0);
      iStack_c = *piVar2;
      iStack_8 = piVar2[1];
      thunk_FUN_004922d1(param_1,&iStack_c);
      return param_1;
    }
    if (cVar1 != 'X') {
      thunk_FUN_004922d1(param_1,&iStack_c);
      return param_1;
    }
    DAT_005d56b0 = DAT_005d56b0 + 1;
    if (iStack_c == 0) {
      pcStack_14 = "void";
      uStack_10 = 4;
      DName::DName(param_1,(StringLiteral *)&pcStack_14);
      return param_1;
    }
    pcStack_14 = "void ";
    uStack_10 = 5;
    this = (DName *)DName::DName(aDStack_1c,(StringLiteral *)&pcStack_14);
  }
  DName::operator+(this,param_1);
  return param_1;
}

