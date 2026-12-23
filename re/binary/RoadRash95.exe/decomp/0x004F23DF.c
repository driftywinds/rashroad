
/* Library Function - Single Match
    __waccess
   
   Library: Visual Studio 2019 Release */

int __cdecl __waccess(wchar_t *_Filename,int _AccessMode)

{
  errno_t eVar1;
  
  eVar1 = __waccess_s(_Filename,_AccessMode);
  return -(uint)(eVar1 != 0);
}

