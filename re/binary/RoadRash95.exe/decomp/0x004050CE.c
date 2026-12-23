
DName * __cdecl UnDecorator::getVdispMapType(DName *param_1)

{
  DName *pDVar1;
  undefined4 *in_stack_00000008;
  char *pcStack_c;
  undefined4 uStack_8;
  
  pcStack_c = "{for ";
  uStack_8 = 5;
  *(undefined4 *)param_1 = *in_stack_00000008;
  *(undefined4 *)(param_1 + 4) = in_stack_00000008[1];
  DName::operator+=(param_1,(StringLiteral *)&pcStack_c);
  pDVar1 = (DName *)thunk_FUN_00492a8b(&pcStack_c);
  DName::operator+=(param_1,pDVar1);
  DName::operator+=(param_1,'}');
  if (*DAT_005d56b0 == '@') {
    DAT_005d56b0 = DAT_005d56b0 + 1;
  }
  return param_1;
}

