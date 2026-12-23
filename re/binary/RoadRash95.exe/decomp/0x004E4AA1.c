
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    _ungetc
   
   Library: Visual Studio 2019 Release */

int __cdecl _ungetc(int _Ch,FILE *_File)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_14;
  
  if (_File == (FILE *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    iVar2 = -1;
  }
  else {
    __lock_file(_File);
    iVar2 = thunk_FUN_004e4970(_Ch,_File);
    FUN_004e4b0c();
  }
  ExceptionList = local_14;
  return iVar2;
}

