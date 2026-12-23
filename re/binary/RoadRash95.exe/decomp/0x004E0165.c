
/* Library Function - Single Match
    __fileno
   
   Library: Visual Studio 2019 Release */

int __cdecl __fileno(FILE *_File)

{
  undefined4 *puVar1;
  
  if (_File == (FILE *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    return -1;
  }
  return _File->_file;
}

