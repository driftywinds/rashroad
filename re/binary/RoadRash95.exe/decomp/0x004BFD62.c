
/* Library Function - Single Match
    int __cdecl common_fopen_s<wchar_t>(struct _iobuf * * const,wchar_t const * const,wchar_t const
   * const)
   
   Library: Visual Studio 2019 Release */

int __cdecl common_fopen_s<wchar_t>(_iobuf **param_1,wchar_t *param_2,wchar_t *param_3)

{
  undefined4 *puVar1;
  _iobuf *p_Var2;
  int *piVar3;
  int iVar4;
  
  if (param_1 == (_iobuf **)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    iVar4 = 0x16;
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
  }
  else {
    p_Var2 = common_fsopen<wchar_t>(param_2,param_3,0x80);
    *param_1 = p_Var2;
    if (p_Var2 == (_iobuf *)0x0) {
      piVar3 = (int *)thunk_FUN_004dc155();
      iVar4 = *piVar3;
    }
    else {
      iVar4 = 0;
    }
  }
  return iVar4;
}

