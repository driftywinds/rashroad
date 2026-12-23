
DName * __cdecl UnDecorator::getExternalDataType(DName *param_1)

{
  undefined4 *puVar1;
  DName *this;
  undefined4 *puVar2;
  DName aDStack_1c [8];
  undefined1 auStack_14 [8];
  DName aDStack_c [8];
  
  puVar1 = (undefined4 *)thunk_FUN_00491536(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  getDataType(param_1);
  getDataIndirectType();
  this = (DName *)DName::operator+(aDStack_c,(char)auStack_14);
  puVar2 = (undefined4 *)DName::operator+(this,aDStack_1c);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  return param_1;
}

