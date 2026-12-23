
/* Library Function - Multiple Matches With Different Base Names
    ___acrt_locale_free_numeric
    ___free_lconv_num
   
   Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release, Visual Studio 2017 Release,
   Visual Studio 2019 Release */

void FID_conflict____free_lconv_num(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_005a6308) {
      thunk_FUN_004dd020((undefined *)*param_1);
    }
    if ((undefined *)param_1[1] != PTR_DAT_005a630c) {
      thunk_FUN_004dd020((undefined *)param_1[1]);
    }
    if ((undefined *)param_1[2] != PTR_DAT_005a6310) {
      thunk_FUN_004dd020((undefined *)param_1[2]);
    }
    if ((undefined *)param_1[0xc] != PTR_DAT_005a6338) {
      thunk_FUN_004dd020((undefined *)param_1[0xc]);
    }
    if ((undefined *)param_1[0xd] != PTR_DAT_005a633c) {
      thunk_FUN_004dd020((undefined *)param_1[0xd]);
    }
  }
  return;
}

