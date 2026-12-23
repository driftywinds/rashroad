
DName * __cdecl operator+(char param_1,DName *param_2)

{
  undefined3 in_stack_00000005;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0;
  uStack_8 = 0;
  DName::doPchar((DName *)&uStack_c,(char)param_2);
  DName::operator+((DName *)&uStack_c,_param_1);
  return _param_1;
}

