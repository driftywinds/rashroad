
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _unDNameGenerateCHPE
   
   Library: Visual Studio 2019 Release */

char * __cdecl
unDNameGenerateCHPE(char *param_1,undefined4 param_2,int param_3,int param_4,code *param_5,
                   undefined4 param_6)

{
  code *pcVar1;
  char *pcVar2;
  UnDecorator local_5c [88];
  
  if (param_4 == 0) {
    return (char *)0x0;
  }
  _DAT_005d56cc = param_4;
  DAT_005d56d0 = param_5;
  _DAT_005d56dc = 0;
  DAT_005d56d4 = (undefined4 *)0x0;
  _DAT_005d56d8 = (undefined4 *)0x0;
  thunk_FUN_0048d1d2(param_2,0,param_6);
  pcVar2 = UnDecorator::getCHPEName(local_5c,param_1,param_3);
  if ((DAT_005d56d0 != (code *)0x0) &&
     (_DAT_005d56d8 = DAT_005d56d4, DAT_005d56d4 != (undefined4 *)0x0)) {
    do {
      pcVar1 = DAT_005d56d0;
      _DAT_005d56d8 = DAT_005d56d4;
      DAT_005d56d4 = (undefined4 *)*DAT_005d56d4;
      (*(code *)PTR_guard_check_icall_00620000)(_DAT_005d56d8);
      (*pcVar1)();
      _DAT_005d56d8 = DAT_005d56d4;
    } while (DAT_005d56d4 != (undefined4 *)0x0);
  }
  return pcVar2;
}

