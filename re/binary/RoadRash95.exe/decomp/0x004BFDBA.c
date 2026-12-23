
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    struct _iobuf * __cdecl common_fsopen<char>(char const * const,char const * const,int)
   
   Library: Visual Studio 2019 Release */

_iobuf * __cdecl common_fsopen<char>(char *param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  _iobuf *p_Var2;
  int local_20;
  void *local_14;
  
  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) || (*param_2 == '\0')) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
  }
  else if (*param_1 == '\0') {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
  }
  else {
    __acrt_stdio_allocate_stream();
    if (local_20 != 0) {
      p_Var2 = (_iobuf *)thunk_FUN_004e3b71(param_1,param_2,param_3,local_20);
      FUN_004bfe5a();
      ExceptionList = local_14;
      return p_Var2;
    }
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x18;
  }
  ExceptionList = local_14;
  return (_iobuf *)0x0;
}

