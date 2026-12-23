
/* Library Function - Single Match
    __wcsnicmp
   
   Library: Visual Studio 2019 Release */

int __cdecl __wcsnicmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_005d6278 != 0) {
    iVar2 = thunk_FUN_004f6184(_Str1,_Str2,_MaxCount,0);
    return iVar2;
  }
  if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    return 0x7fffffff;
  }
  iVar2 = thunk_FUN_004f6039();
  return iVar2;
}

