
/* Library Function - Single Match
    __wfopen_s
   
   Library: Visual Studio 2019 Release */

errno_t __cdecl __wfopen_s(FILE **_File,wchar_t *_Filename,wchar_t *_Mode)

{
  undefined4 *puVar1;
  _iobuf *p_Var2;
  errno_t *peVar3;
  errno_t eVar4;
  
  if (_File == (FILE **)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    eVar4 = 0x16;
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
  }
  else {
    p_Var2 = common_fsopen<wchar_t>(_Filename,_Mode,0x80);
    *_File = p_Var2;
    if (p_Var2 == (_iobuf *)0x0) {
      peVar3 = (errno_t *)thunk_FUN_004dc155();
      eVar4 = *peVar3;
    }
    else {
      eVar4 = 0;
    }
  }
  return eVar4;
}

