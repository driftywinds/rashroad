
/* Library Function - Single Match
    bool __cdecl store_and_initialize_ptd(struct __vcrt_ptd * const)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __cdecl store_and_initialize_ptd(__vcrt_ptd *param_1)

{
  int iVar1;
  
  iVar1 = ___vcrt_FlsSetValue(DAT_005a5950,param_1);
  return iVar1 != 0;
}

