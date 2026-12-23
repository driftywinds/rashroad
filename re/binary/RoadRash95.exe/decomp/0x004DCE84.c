
/* Library Function - Single Match
    ___acrt_uninitialize_ptd
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 ___acrt_uninitialize_ptd(void)

{
  if (DAT_005a5b90 != -1) {
    thunk_FUN_004e59db(DAT_005a5b90);
    DAT_005a5b90 = -1;
  }
  return 1;
}

