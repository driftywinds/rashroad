
/* Library Function - Single Match
    __wcsnicoll_l
   
   Library: Visual Studio 2019 Release */

int __cdecl __wcsnicoll_l(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_14;
  int local_10;
  char local_8;
  
  if (_MaxCount == 0) {
    iVar1 = 0;
  }
  else if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    iVar1 = 0x7fffffff;
  }
  else {
    iVar1 = 0x7fffffff;
    if (_MaxCount < 0x80000000) {
      thunk_FUN_00497344(_Locale);
      if (*(int *)(local_10 + 0xa4) == 0) {
        iVar1 = thunk_FUN_004f6039(_Str1);
      }
      else {
        iVar3 = thunk_FUN_004f641b(*(int *)(local_10 + 0xa4),0x1001,_Str1,_MaxCount,_Str2,_MaxCount)
        ;
        if (iVar3 == 0) {
          puVar2 = (undefined4 *)thunk_FUN_004dc155();
          *puVar2 = 0x16;
        }
        else {
          iVar1 = iVar3 + -2;
        }
      }
      if (local_8 != '\0') {
        *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
      }
    }
    else {
      puVar2 = (undefined4 *)thunk_FUN_004dc155();
      *puVar2 = 0x16;
      thunk_FUN_004dbef6();
    }
  }
  return iVar1;
}

