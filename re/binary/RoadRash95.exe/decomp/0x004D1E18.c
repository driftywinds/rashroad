
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Multiple Matches With Same Base Name
    int __cdecl common_getenv_s<char>(unsigned int * const,char * const,unsigned int,char const *
   const)
    int __cdecl common_getenv_s<wchar_t>(unsigned int * const,wchar_t * const,unsigned int,wchar_t
   const * const)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

undefined4
common_getenv_s<>(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *local_14;
  
  ___acrt_lock(0xb);
  uVar1 = FUN_004d1f58(param_1,param_2,param_3,param_4);
  FUN_004d1e6e();
  ExceptionList = local_14;
  return uVar1;
}

