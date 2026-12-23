
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___unDNameEx
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4
___unDNameEx(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  void *local_14;
  
  if (param_4 == 0) {
    uVar1 = 0;
  }
  else {
    ___vcrt_lock(0);
    _DAT_005d56cc = param_4;
    DAT_005d56d0 = param_5;
    _DAT_005d56dc = 0;
    DAT_005d56d4 = 0;
    _DAT_005d56d8 = 0;
    thunk_FUN_0048d1d2(param_2,param_6,param_7);
    uVar1 = thunk_FUN_004942fd(param_1,param_3);
    thunk_FUN_0048d86e();
    FUN_00495102();
  }
  ExceptionList = local_14;
  return uVar1;
}

