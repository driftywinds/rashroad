
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    wchar_t * __cdecl common_getenv<wchar_t>(wchar_t const * const)
   
   Library: Visual Studio 2019 Release */

wchar_t * __cdecl common_getenv<wchar_t>(wchar_t *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  wchar_t *pwVar3;
  void *local_14;
  
  if ((param_1 == (wchar_t *)0x0) || (uVar2 = thunk_FUN_004dde21(param_1,0x7fff), 0x7ffe < uVar2)) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    ExceptionList = local_14;
    return (wchar_t *)0x0;
  }
  ___acrt_lock(0xb);
  pwVar3 = common_getenv_nolock<wchar_t>(param_1);
  FUN_004d1c4d();
  ExceptionList = local_14;
  return pwVar3;
}

