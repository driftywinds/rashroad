
/* Library Function - Single Match
    __updatetlocinfoEx_nolock
   
   Library: Visual Studio 2019 Release */

undefined ** __updatetlocinfoEx_nolock(int *param_1,undefined **param_2)

{
  undefined **ppuVar1;
  
  if ((param_2 == (undefined **)0x0) || (param_1 == (int *)0x0)) {
    param_2 = (undefined **)0x0;
  }
  else {
    ppuVar1 = (undefined **)*param_1;
    if (ppuVar1 != param_2) {
      *param_1 = (int)param_2;
      thunk_FUN_004ee30e(param_2);
      if (((ppuVar1 != (undefined **)0x0) &&
          (thunk_FUN_004ee5e7(ppuVar1), ppuVar1[3] == (undefined *)0x0)) &&
         (ppuVar1 != &PTR_DAT_005a5b98)) {
        thunk_FUN_004ee3aa(ppuVar1);
      }
    }
  }
  return param_2;
}

