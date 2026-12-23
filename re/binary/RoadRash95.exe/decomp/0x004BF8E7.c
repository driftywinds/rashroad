
/* Library Function - Single Match
    __strnicmp
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_005d6278 == 0) {
    if ((_Str1 == (char *)0x0) || (_Str2 == (char *)0x0)) {
      puVar1 = (undefined4 *)thunk_FUN_004dc155();
      *puVar1 = 0x16;
      thunk_FUN_004dbef6();
      iVar2 = 0x7fffffff;
    }
    else {
      if (_MaxCount < 0x80000000) {
        iVar2 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
        return iVar2;
      }
      puVar1 = (undefined4 *)thunk_FUN_004dc155();
      *puVar1 = 0x16;
      thunk_FUN_004dbef6();
      iVar2 = 0x7fffffff;
    }
  }
  else {
    iVar2 = thunk_FUN_004bf96f(_Str1,_Str2,_MaxCount,0);
  }
  return iVar2;
}

