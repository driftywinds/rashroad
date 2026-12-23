
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    char * __cdecl common_getenv<char>(char const * const)
   
   Library: Visual Studio 2019 Release */

char * __cdecl common_getenv<char>(char *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  char *pcVar3;
  void *local_14;
  
  if ((param_1 == (char *)0x0) || (uVar2 = thunk_FUN_004ddb3f(param_1,0x7fff), 0x7ffe < uVar2)) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    ExceptionList = local_14;
    return (char *)0x0;
  }
  ___acrt_lock(0xb);
  pcVar3 = common_getenv_nolock<char>(param_1);
  FUN_004d1baf();
  ExceptionList = local_14;
  return pcVar3;
}

