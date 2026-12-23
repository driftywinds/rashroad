
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___scrt_initialize_onexit_tables
   
   Library: Visual Studio 2019 Release */

undefined4 ___scrt_initialize_onexit_tables(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_005d55f5 != '\0') {
    return 1;
  }
  if ((param_1 != 0) && (param_1 != 1)) {
    thunk_FUN_00489fcd(5);
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  iVar2 = ___scrt_is_ucrt_dll_in_use();
  if ((iVar2 == 0) || (param_1 != 0)) {
    DAT_005d55f8 = 0xffffffff;
    _DAT_005d55fc = 0xffffffff;
    _DAT_005d5600 = 0xffffffff;
    DAT_005d5604 = 0xffffffff;
    _DAT_005d5608 = 0xffffffff;
    _DAT_005d560c = 0xffffffff;
LAB_00489ca9:
    DAT_005d55f5 = '\x01';
    uVar3 = 1;
  }
  else {
    iVar2 = __initialize_onexit_table(&DAT_005d55f8);
    if (iVar2 == 0) {
      iVar2 = __initialize_onexit_table(&DAT_005d5604);
      if (iVar2 == 0) goto LAB_00489ca9;
    }
    uVar3 = 0;
  }
  return uVar3;
}

