
/* Library Function - Single Match
    private: static class DName __cdecl UnDecorator::getArgumentList(void)
   
   Library: Visual Studio 2019 Release */

DName * __cdecl UnDecorator::getArgumentList(void)

{
  bool bVar1;
  char *pcVar2;
  DName *pDVar3;
  DName *in_stack_00000004;
  undefined1 local_1c [8];
  DName local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  bVar1 = true;
  *(undefined4 *)in_stack_00000004 = 0;
  *(undefined4 *)(in_stack_00000004 + 4) = 0;
  while( true ) {
    if (*DAT_005d56b0 == '@') {
      return in_stack_00000004;
    }
    if (*DAT_005d56b0 == 'Z') {
      return in_stack_00000004;
    }
    if (bVar1) {
      bVar1 = false;
    }
    else {
      DName::operator+=(in_stack_00000004,',');
    }
    pcVar2 = DAT_005d56b0;
    if (*DAT_005d56b0 == '\0') break;
    if ((int)*DAT_005d56b0 - 0x30U < 10) {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      pDVar3 = (DName *)Replicator::operator[](DAT_005d56a4,(int)local_1c);
      DName::operator+=(in_stack_00000004,pDVar3);
    }
    else {
      local_c = 0;
      local_8 = 0;
      thunk_FUN_004922d1(local_14,&local_c);
      if ((1 < (int)DAT_005d56b0 - (int)pcVar2) && (*(int *)DAT_005d56a4 != 9)) {
        thunk_FUN_0048d7c7(local_14);
      }
      DName::operator+=(in_stack_00000004,local_14);
      if (DAT_005d56b0 == pcVar2) {
        *(undefined4 *)(in_stack_00000004 + 4) = 0;
        *(undefined4 *)in_stack_00000004 = 0;
        in_stack_00000004[4] = (DName)0x2;
      }
    }
    if (in_stack_00000004[4] != (DName)0x0) {
      return in_stack_00000004;
    }
  }
  if ('\x01' < (char)in_stack_00000004[4]) {
    return in_stack_00000004;
  }
  if (*(int *)in_stack_00000004 == 0) {
    DName::operator=(in_stack_00000004,1);
    return in_stack_00000004;
  }
  DName::append<DNameStatusNode>(in_stack_00000004,(DNameStatusNode *)&PTR_vftable_00581520);
  return in_stack_00000004;
}

