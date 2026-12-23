
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Multiple Matches With Same Base Name
    int __cdecl common_dupenv_s<char>(char * * const,unsigned int * const,char const *
   const,int,char const * const,int)
    int __cdecl common_dupenv_s<wchar_t>(wchar_t * * const,unsigned int * const,wchar_t const *
   const,int,char const * const,int)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

undefined4
common_dupenv_s<>(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  void *local_14;
  
  ___acrt_lock(0xb);
  uVar1 = FUN_004d1997(param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_004d18f7();
  ExceptionList = local_14;
  return uVar1;
}

